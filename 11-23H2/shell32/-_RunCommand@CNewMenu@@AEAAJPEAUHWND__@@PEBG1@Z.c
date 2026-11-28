/*
 * XREFs of ?_RunCommand@CNewMenu@@AEAAJPEAUHWND__@@PEBG1@Z @ 0x1805EA530
 * Callers:
 *     ?_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805EA920 (-_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_I.c)
 * Callees:
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?_ProcessArgs@CNewMenu@@AEAAPEAGPEBGZZ @ 0x1805EA4B4 (-_ProcessArgs@CNewMenu@@AEAAPEAGPEBGZZ.c)
 */

__int64 __fastcall CNewMenu::_RunCommand(
        POINT *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned int v8; // edi
  const WCHAR *ArgsW; // rax
  const unsigned __int16 *v10; // rbx
  PWSTR v11; // rax
  const unsigned __int16 *v12; // r9
  const unsigned __int16 *v13; // r8
  WCHAR *v14; // rbx
  HMONITOR v15; // rax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR v19[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v8 = -2147024882;
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  SHExpandEnvironmentStringsW(a4, pszPath, 260LL);
  StringCchCopyW((char *)v19, 260LL, (char *)pszPath);
  PathRemoveArgsW(pszPath);
  ArgsW = PathGetArgsW(v19);
  v10 = ArgsW;
  if ( ArgsW )
  {
    v11 = StrStrW(ArgsW, L"%2");
    if ( !v11 || v11[2] == 33 )
    {
      v12 = a2;
      v13 = a3;
    }
    else
    {
      v12 = a3;
      v13 = a2;
    }
    v14 = CNewMenu::_ProcessArgs((CNewMenu *)this, v10, v13, v12);
    if ( v14 )
    {
      v15 = MonitorFromPoint(this[10], 2u);
      if ( v15 )
      {
        pExecInfo.fMask |= 0x200000u;
        pExecInfo.hIcon = v15;
      }
      pExecInfo.hwnd = (HWND)a2;
      pExecInfo.lpFile = pszPath;
      pExecInfo.lpParameters = v14;
      pExecInfo.nShow = 1;
      pExecInfo.cbSize = 112;
      v8 = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
      LocalFree(v14);
    }
  }
  return v8;
}
