/*
 * XREFs of ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800AB680
 * Callers:
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800A8754 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800A9070 (-Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x1800AB7F0 (-Release@CShellExecute@@UEAAKXZ.c)
 *     ??0CShellExecute@@QEAA@PEAUIUnknown@@P6AKPEBDG1@Z@Z @ 0x1800AB838 (--0CShellExecute@@QEAA@PEAUIUnknown@@P6AKPEBDG1@Z@Z.c)
 *     ?ApplyUrlSchemeIfNeeded@@YA_NPEBGPEAPEAG@Z @ 0x1800AB974 (-ApplyUrlSchemeIfNeeded@@YA_NPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     IsQueryWin32SubsystemHostPresent @ 0x18010F4C0 (IsQueryWin32SubsystemHostPresent.c)
 *     ?IsSafeForHostResolution@@YA_NPEBGK@Z @ 0x180213668 (-IsSafeForHostResolution@@YA_NPEBGK@Z.c)
 *     ?ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180214C00 (-ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV-$unique_any_t@V-$unique_storage@U-.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1805A9288 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ShellExecuteNormal(struct _SHELLEXECUTEINFOW *a1)
{
  unsigned int v2; // r14d
  ULONG fMask; // r12d
  struct IUnknown *hInstApp; // r15
  const WCHAR *lpFile; // r13
  HSTRING v6; // rbx
  int Win32SubsystemHost; // esi
  ULONG v8; // edx
  IUnknown *v9; // rcx
  void *v10; // rax
  CShellExecute *v11; // rsi
  bool v13; // al
  __int64 v14; // rcx
  int v15; // eax
  char v16[8]; // [rsp+20h] [rbp-30h] BYREF
  const WCHAR *lpClass; // [rsp+28h] [rbp-28h]
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 *v20; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  fMask = a1->fMask;
  if ( (fMask & 0x8000000) != 0 )
    hInstApp = (struct IUnknown *)a1->hInstApp;
  else
    hInstApp = 0LL;
  lpFile = a1->lpFile;
  lpClass = a1->lpClass;
  v20 = 0LL;
  if ( ApplyUrlSchemeIfNeeded(lpFile, &v20) )
    a1->lpFile = v20;
  v16[0] = 1;
  v6 = 0LL;
  string = 0LL;
  if ( (unsigned __int8)IsQueryWin32SubsystemHostPresent() )
    Win32SubsystemHost = QueryWin32SubsystemHost();
  else
    Win32SubsystemHost = 0;
  v8 = a1->fMask;
  if ( (v8 & 0x8000000) != 0 )
    v9 = (IUnknown *)a1->hInstApp;
  else
    v9 = 0LL;
  if ( Win32SubsystemHost != 1 )
  {
    ppvOut = 0LL;
    if ( !v9 )
      goto LABEL_11;
    if ( IUnknown_QueryService(v9, &guidService, &winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>, &ppvOut) < 0 )
    {
      if ( ppvOut )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&ppvOut);
      goto LABEL_11;
    }
    if ( ppvOut )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&ppvOut);
    v8 = a1->fMask;
  }
  v13 = IsSafeForHostResolution(a1->lpFile, v8);
  if ( Win32SubsystemHost != 1 )
  {
    if ( !v13 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v14);
    goto LABEL_11;
  }
  if ( !v13 )
  {
LABEL_11:
    v10 = operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
    ppvOut = v10;
    if ( v10 )
      v11 = CShellExecute::CShellExecute((CShellExecute *)v10, hInstApp, 0LL);
    else
      v11 = 0LL;
    if ( v11 )
    {
      if ( v6 )
        *((_BYTE *)v11 + 214) = 1;
      CShellExecute::ExecuteNormal((IUnknown *)v11, a1);
      v2 = CShellExecute::Finalize(v11, a1);
      CShellExecute::Release(v11);
    }
    else
    {
      a1->hInstApp = (HINSTANCE)8;
      v2 = 14;
    }
    goto LABEL_17;
  }
  v15 = ResolveHostShellExecute(a1, v16, &string);
  if ( v15 < 0 )
    v2 = (unsigned __int16)v15;
  v6 = string;
  if ( v16[0] )
  {
    if ( string )
    {
      a1->fMask |= 1u;
      a1->lpClass = WindowsGetStringRawBuffer(v6, 0LL);
    }
    goto LABEL_11;
  }
  if ( a1->hInstApp <= HINSTANCE_ERROR )
    v2 = (unsigned int)a1->hInstApp;
LABEL_17:
  a1->lpFile = lpFile;
  a1->lpClass = lpClass;
  a1->fMask = fMask;
  if ( v6 )
    WindowsDeleteString(v6);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v20);
  return v2;
}
