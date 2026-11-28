/*
 * XREFs of ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800815EC
 * Callers:
 *     ShellExecuteExW @ 0x180081430 (ShellExecuteExW.c)
 * Callees:
 *     ??1CShellExecute@@AEAA@XZ @ 0x180080FBC (--1CShellExecute@@AEAA@XZ.c)
 *     ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z @ 0x1800811C0 (-_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z.c)
 *     ??0CShellExecute@@QEAA@PEAUIUnknown@@P6AKPEBDG1@Z@Z @ 0x180081814 (--0CShellExecute@@QEAA@PEAUIUnknown@@P6AKPEBDG1@Z@Z.c)
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800844C8 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A27F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     IsQueryWin32SubsystemHostPresent @ 0x1800F4F6C (IsQueryWin32SubsystemHostPresent.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsSafeForHostResolution@@YA_NPEBGK@Z @ 0x1802740F8 (-IsSafeForHostResolution@@YA_NPEBGK@Z.c)
 *     ?ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1802751D0 (-ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV-$unique_any_t@V-$unique_storage@U-.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180657350 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ShellExecuteNormal(struct _SHELLEXECUTEINFOW *a1)
{
  unsigned int v2; // r15d
  ULONG fMask; // r13d
  struct IUnknown *hInstApp; // r12
  const WCHAR *lpFile; // r14
  void *v6; // rdi
  PWSTR v7; // rbx
  HSTRING v8; // rbx
  int Win32SubsystemHost; // r14d
  IUnknown *v10; // rcx
  CShellExecute *v11; // rax
  CShellExecute *v12; // r14
  _QWORD *v13; // rbx
  bool v15; // al
  __int64 v16; // rcx
  int v17; // eax
  char v18[8]; // [rsp+20h] [rbp-50h] BYREF
  const WCHAR *v19; // [rsp+28h] [rbp-48h]
  const WCHAR *lpClass; // [rsp+30h] [rbp-40h]
  CShellExecute *v21; // [rsp+38h] [rbp-38h]
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF
  DWORD pcchOut; // [rsp+48h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-20h] BYREF
  PWSTR pszOut; // [rsp+58h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-10h]

  v2 = 0;
  fMask = a1->fMask;
  if ( (fMask & 0x8000000) != 0 )
    hInstApp = (struct IUnknown *)a1->hInstApp;
  else
    hInstApp = 0LL;
  lpFile = a1->lpFile;
  v19 = lpFile;
  lpClass = a1->lpClass;
  v6 = 0LL;
  pv = 0LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszOut,
    0LL,
    2084LL);
  v7 = pszOut;
  if ( pszOut )
  {
    pcchOut = 2084;
    if ( UrlApplySchemeW(lpFile, pszOut, &pcchOut, 2u) )
    {
      CoTaskMemFree(v7);
    }
    else
    {
      v6 = v7;
      pszOut = 0LL;
      pv = v7;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pszOut);
      a1->lpFile = v7;
    }
  }
  v18[0] = 1;
  v8 = 0LL;
  string = 0LL;
  if ( (unsigned __int8)IsQueryWin32SubsystemHostPresent() )
    Win32SubsystemHost = QueryWin32SubsystemHost();
  else
    Win32SubsystemHost = 0;
  if ( (a1->fMask & 0x8000000) != 0 )
    v10 = (IUnknown *)a1->hInstApp;
  else
    v10 = 0LL;
  if ( Win32SubsystemHost != 1 )
  {
    ppvOut = 0LL;
    if ( !v10 )
      goto LABEL_12;
    if ( IUnknown_QueryService(v10, &guidService, &winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>, &ppvOut) < 0 )
    {
      if ( ppvOut )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&ppvOut);
      goto LABEL_12;
    }
    if ( ppvOut )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&ppvOut);
  }
  v15 = IsSafeForHostResolution(a1->lpFile, a1->fMask);
  if ( Win32SubsystemHost != 1 )
  {
    if ( !v15 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v16);
    goto LABEL_12;
  }
  if ( !v15 )
  {
LABEL_12:
    v11 = (CShellExecute *)operator new(0x240uLL, (const struct std::nothrow_t *)&std::nothrow);
    v21 = v11;
    if ( v11 )
      v12 = CShellExecute::CShellExecute(v11, hInstApp, 0LL);
    else
      v12 = 0LL;
    if ( v12 )
    {
      if ( v8 )
        *((_BYTE *)v12 + 206) = 1;
      CShellExecute::ExecuteNormal(v12, a1);
      v13 = (_QWORD *)((char *)v12 + 216);
      if ( v12 != (CShellExecute *)-216LL )
      {
        if ( *v13 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 16LL))(*v13);
        *v13 = 0LL;
      }
      if ( !*((_DWORD *)v12 + 40) && (a1->fMask & 0x40) != 0 )
      {
        a1->hProcess = (HANDLE)*((_QWORD *)v12 + 21);
        *((_QWORD *)v12 + 21) = 0LL;
      }
      v2 = CShellExecute::_FinalMapError(v12, &a1->hInstApp);
      if ( *((_BYTE *)v12 + 205) )
        v2 = 1223;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 16, 0xFFFFFFFF) == 1 )
      {
        CShellExecute::~CShellExecute(v12);
        operator delete(v12, 0x240uLL);
      }
      v6 = pv;
      v8 = string;
    }
    else
    {
      a1->hInstApp = (HINSTANCE)8;
      v2 = 14;
    }
    goto LABEL_29;
  }
  v17 = ResolveHostShellExecute(a1, v18, &string);
  if ( v17 < 0 )
    v2 = (unsigned __int16)v17;
  v8 = string;
  if ( v18[0] )
  {
    if ( string )
    {
      a1->fMask |= 1u;
      a1->lpClass = WindowsGetStringRawBuffer(v8, 0LL);
    }
    goto LABEL_12;
  }
  if ( a1->hInstApp <= HINSTANCE_ERROR )
    v2 = (unsigned int)a1->hInstApp;
LABEL_29:
  a1->lpFile = v19;
  a1->lpClass = lpClass;
  a1->fMask = fMask;
  if ( v8 )
    WindowsDeleteString(v8);
  if ( v6 )
    CoTaskMemFree(v6);
  return v2;
}
