/*
 * XREFs of ?GetDirectLaunchService@details@DirectLaunch@@YA?AUIDirectLaunchService@2Shell@Internal@Windows@winrt@@XZ
 * Callers:
 *     ?TryGetHandlerWindowFromService@details@DirectLaunch@@YAPEAUHWND__@@V?$basic_zstring_view@G@wil@@@Z
 * Callees:
 *     ??$CoCreateInstance@VShellServiceHost@@UIServiceProvider@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIServiceProvider@@Uerr_exception_policy@wil@@@0@K@Z
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
winrt *__fastcall DirectLaunch::details::GetDirectLaunchService(winrt *a1, struct IUnknown *a2)
{
  __int64 (__fastcall *v3)(void *, void **); // rbx
  void **v4; // rax
  int v5; // eax
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, void *, void *, void **); // rdi
  struct IUnknown *v8; // rdx
  void **v9; // rax
  int v10; // eax
  int v12; // [rsp+20h] [rbp-38h]
  LPVOID v13; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)a1 = 0LL;
  v3 = (__int64 (__fastcall *)(void *, void **))DirectLaunch::g_directLaunchServiceRetrievalFn;
  if ( DirectLaunch::g_directLaunchServiceRetrievalFn )
  {
    v4 = winrt::put_abi(a1, a2);
    v5 = v3(&winrt::impl::guid_v<winrt::Windows::Internal::Shell::DirectLaunch::IDirectLaunchService>, v4);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        168LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\DirectLaunch\\inc\\DirectLaunchCommon.h",
        (const char *)(unsigned int)v5,
        v12);
    }
  }
  else
  {
    wil::CoCreateInstance<ShellServiceHost,IServiceProvider,wil::err_exception_policy>(&v13);
    v6 = v13;
    v7 = *(__int64 (__fastcall **)(LPVOID, void *, void *, void **))(*(_QWORD *)v13 + 24LL);
    v9 = winrt::put_abi(a1, v8);
    v10 = v7(
            v6,
            &unk_1807385D8,
            &winrt::impl::guid_v<winrt::Windows::Internal::Shell::DirectLaunch::IDirectLaunchService>,
            v9);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        176LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\DirectLaunch\\inc\\DirectLaunchCommon.h",
        (const char *)(unsigned int)v10,
        v12);
    }
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v13);
  }
  return a1;
}
