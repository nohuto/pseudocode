/*
 * XREFs of ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z
 * Callers:
 *     ShellExecuteExW
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0CShellExecute@@QEAA@PEAUIUnknown@@P6AKPEBDG1@Z@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CShellExecute@@AEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z
 *     ?IsSafeForHostResolution@@YA_NPEBGK@Z
 *     ?ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsQueryWin32SubsystemHostPresent
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ShellExecuteNormal(struct _SHELLEXECUTEINFOW *a1, __int64 a2, __int64 a3, const char *a4)
{
  unsigned int v5; // r15d
  ULONG fMask; // r13d
  struct IUnknown *hInstApp; // r12
  const WCHAR *lpFile; // r14
  void *v9; // rdi
  PWSTR v10; // rbx
  HSTRING v11; // rbx
  int Win32SubsystemHost; // r14d
  IUnknown *v13; // rcx
  CShellExecute *v14; // rax
  CShellExecute *v15; // r14
  _QWORD *v16; // rbx
  char v18; // al
  int v19; // eax
  char v20[8]; // [rsp+20h] [rbp-50h] BYREF
  const WCHAR *v21; // [rsp+28h] [rbp-48h]
  const WCHAR *lpClass; // [rsp+30h] [rbp-40h]
  CShellExecute *v23; // [rsp+38h] [rbp-38h]
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF
  DWORD pcchOut; // [rsp+48h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-20h] BYREF
  PWSTR pszOut; // [rsp+58h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-10h]

  v5 = 0;
  fMask = a1->fMask;
  if ( (fMask & 0x8000000) != 0 )
  {
    hInstApp = (struct IUnknown *)a1->hInstApp;
  }
  else
  {
    hInstApp = 0LL;
  }
  lpFile = a1->lpFile;
  v21 = lpFile;
  lpClass = a1->lpClass;
  v9 = 0LL;
  pv = 0LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszOut,
    0LL,
    0x824uLL,
    a4);
  v10 = pszOut;
  if ( pszOut )
  {
    pcchOut = 2084;
    if ( UrlApplySchemeW(lpFile, pszOut, &pcchOut, 2u) )
    {
      CoTaskMemFree(v10);
    }
    else
    {
      v9 = v10;
      pszOut = 0LL;
      pv = v10;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszOut);
      a1->lpFile = v10;
    }
  }
  v20[0] = 1;
  v11 = 0LL;
  string = 0LL;
  if ( IsQueryWin32SubsystemHostPresent() )
  {
    Win32SubsystemHost = QueryWin32SubsystemHost();
  }
  else
  {
    Win32SubsystemHost = 0;
  }
  if ( (a1->fMask & 0x8000000) != 0 )
  {
    v13 = (IUnknown *)a1->hInstApp;
  }
  else
  {
    v13 = 0LL;
  }
  if ( Win32SubsystemHost != 1 )
  {
    ppvOut = 0LL;
    if ( !v13 )
    {
      goto LABEL_12;
    }
    if ( IUnknown_QueryService(v13, &guidService, &winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>, &ppvOut) < 0 )
    {
      if ( ppvOut )
      {
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&ppvOut);
      }
      goto LABEL_12;
    }
    if ( ppvOut )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&ppvOut);
    }
  }
  v18 = IsSafeForHostResolution((WCHAR *)a1->lpFile, a1->fMask);
  if ( Win32SubsystemHost != 1 )
  {
    if ( !v18 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    goto LABEL_12;
  }
  if ( !v18 )
  {
LABEL_12:
    v14 = (CShellExecute *)operator new(0x240uLL, (const struct std::nothrow_t *)&std::nothrow);
    v23 = v14;
    if ( v14 )
    {
      v15 = CShellExecute::CShellExecute(v14, hInstApp, 0LL);
    }
    else
    {
      v15 = 0LL;
    }
    if ( v15 )
    {
      if ( v11 )
      {
        *((_BYTE *)v15 + 206) = 1;
      }
      CShellExecute::ExecuteNormal((IUnknown *)v15, a1);
      v16 = (_QWORD *)((char *)v15 + 216);
      if ( v15 != (CShellExecute *)-216LL )
      {
        if ( *v16 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 16LL))(*v16);
        }
        *v16 = 0LL;
      }
      if ( !*((_DWORD *)v15 + 40) && (a1->fMask & 0x40) != 0 )
      {
        a1->hProcess = (HANDLE)*((_QWORD *)v15 + 21);
        *((_QWORD *)v15 + 21) = 0LL;
      }
      v5 = CShellExecute::_FinalMapError(v15, &a1->hInstApp);
      if ( *((_BYTE *)v15 + 205) )
      {
        v5 = 1223;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 16, 0xFFFFFFFF) == 1 )
      {
        CShellExecute::~CShellExecute(v15);
        operator delete(v15);
      }
      v9 = pv;
      v11 = string;
    }
    else
    {
      a1->hInstApp = (HINSTANCE)8;
      v5 = 14;
    }
    goto LABEL_29;
  }
  v19 = ResolveHostShellExecute((__int64)a1, v20, &string);
  if ( v19 < 0 )
  {
    v5 = (unsigned __int16)v19;
  }
  v11 = string;
  if ( v20[0] )
  {
    if ( string )
    {
      a1->fMask |= 1u;
      a1->lpClass = WindowsGetStringRawBuffer(v11, 0LL);
    }
    goto LABEL_12;
  }
  if ( a1->hInstApp <= HINSTANCE_ERROR )
  {
    v5 = (unsigned int)a1->hInstApp;
  }
LABEL_29:
  a1->lpFile = v21;
  a1->lpClass = lpClass;
  a1->fMask = fMask;
  if ( v11 )
  {
    WindowsDeleteString(v11);
  }
  if ( v9 )
  {
    CoTaskMemFree(v9);
  }
  return v5;
}
