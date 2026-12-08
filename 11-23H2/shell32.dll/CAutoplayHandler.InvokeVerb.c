/*
 * XREFs of ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?InitializeAutoPlayForegroundControl@@YAXXZ
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Release@CAutoplayHandler@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CAutoPlaySite_CreateInstance
 *     SHGetUIObjectOf
 *     SHParseDisplayName
 *     WPP_SF_D
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAutoplayHandler::InvokeVerb(CAutoplayHandler *this, WCHAR *pszName, __int64 a3)
{
  int v3; // ebp
  const WCHAR *v4; // rsi
  int ShellRegKey; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  unsigned __int16 v12; // dx
  signed int LastError; // eax
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-40h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-38h] BYREF
  struct IDataObject *v17; // [rsp+48h] [rbp-30h] BYREF

  v3 = a3;
  v4 = pszName;
  ShellRegKey = CAutoplayHandler::_GetShellRegKey((LPCWSTR *)this, pszName, a3, &hKey);
  if ( ShellRegKey >= 0 )
  {
    ShellRegKey = SHParseDisplayName(v4, 0LL, &ppidl, 0, 0LL);
    if ( ShellRegKey < 0 )
    {
LABEL_26:
      RegCloseKey(hKey);
      return (unsigned int)ShellRegKey;
    }
    v17 = 0LL;
    ShellRegKey = SHGetUIObjectOf(ppidl, v7, &GUID_0000010e_0000_0000_c000_000000000046, &v17);
    if ( ShellRegKey < 0 )
    {
      goto LABEL_25;
    }
    ShellRegKey = CoCreateInstance(
                    &CLSID_ShellFileDefExt,
                    0LL,
                    3u,
                    &GUID_000214e4_0000_0000_c000_000000000046,
                    (LPVOID *)this + 23);
    if ( ShellRegKey < 0 )
    {
      goto LABEL_25;
    }
    ShellRegKey = IShellExtInit_Initialize(*((struct IUnknown **)this + 23), 0LL, v17, hKey);
    if ( ShellRegKey < 0 )
    {
      goto LABEL_25;
    }
    if ( v3 == 2 || (v3 & 0x4030) != 0 )
    {
      v4 = 0LL;
    }
    ShellRegKey = CAutoPlaySite_CreateInstance(v4, v8, (void **)this + 24);
    if ( ShellRegKey < 0 )
    {
LABEL_25:
      CoTaskMemFree(ppidl);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
      goto LABEL_26;
    }
    if ( !g_pAutoPlayForegroundControl )
    {
      InitializeAutoPlayForegroundControl();
    }
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoPlayForegroundControl);
    if ( g_pAutoPlayForegroundControl )
    {
      v9 = *(_QWORD *)g_pAutoPlayForegroundControl;
      if ( *((_DWORD *)this + 52) )
      {
        v10 = (*(__int64 (**)(void))(v9 + 24))();
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          v12 = 14;
LABEL_20:
          WPP_SF_D(v11->Logger, v12, (__int64)&WPP_5cfb007e7f5b31fb6b150d56335d977a_Traceguids, v10);
        }
      }
      else
      {
        v10 = (*(__int64 (**)(void))(v9 + 32))();
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          v12 = 15;
          goto LABEL_20;
        }
      }
    }
    LeaveCriticalSection(&g_csAutoPlayForegroundControl);
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
    if ( !SHCreateThread(CAutoplayHandler::InvokeVerbThreadProc, this, 0x2Au, 0LL) )
    {
      LastError = GetLastError();
      ShellRegKey = LastError;
      if ( LastError > 0 )
      {
        ShellRegKey = (unsigned __int16)LastError | 0x80070000;
      }
      CAutoplayHandler::Release(this);
    }
    goto LABEL_25;
  }
  return (unsigned int)ShellRegKey;
}
