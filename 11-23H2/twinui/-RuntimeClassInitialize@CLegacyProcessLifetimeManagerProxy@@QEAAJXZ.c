/*
 * XREFs of ?RuntimeClassInitialize@CLegacyProcessLifetimeManagerProxy@@QEAAJXZ @ 0x180017F6C
 * Callers:
 *     ??$MakeAndInitialize@VCLegacyProcessLifetimeManagerProxy@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180017D30 (--$MakeAndInitialize@VCLegacyProcessLifetimeManagerProxy@@UIUnknown@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180037DE0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014D018 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLegacyProcessLifetimeManagerProxy::RuntimeClassInitialize(CLegacyProcessLifetimeManagerProxy *this)
{
  HRESULT v2; // eax
  LPVOID v3; // rbx
  __int64 (__fastcall *v4)(LPVOID, SID *, GUID *, char *); // rdi
  int v5; // eax
  int v6; // eax
  int ppv; // [rsp+20h] [rbp-48h]
  LPVOID v9; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+38h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h]
  __int64 v12; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v9);
  v2 = CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v9);
  if ( v2 < 0 )
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x1B,
      (unsigned int)"shell\\twinui\\legacyplmproxy\\legacyplmproxy.cpp",
      (const char *)(unsigned int)v2,
      ppv);
  v3 = v9;
  v4 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)v9 + 24LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)this + 144);
  v5 = v4(v3, &SID_ProcessLifetimeManagerControl, &GUID_00000000_0000_0000_c000_000000000046, (char *)this + 144);
  if ( v5 < 0 )
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x1C,
      (unsigned int)"shell\\twinui\\legacyplmproxy\\legacyplmproxy.cpp",
      (const char *)(unsigned int)v5,
      ppv);
  v10 = *(_OWORD *)&SID_ProcessLifetimeManagerControl.Revision;
  v11 = *((_QWORD *)this + 18);
  v12 = 0LL;
  v6 = CImmersiveShellComponent::RegisterServiceInformation(
         (CLegacyProcessLifetimeManagerProxy *)((char *)this + 40),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)&v10,
         1u);
  if ( v6 < 0 )
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x1F,
      (unsigned int)"shell\\twinui\\legacyplmproxy\\legacyplmproxy.cpp",
      (const char *)(unsigned int)v6,
      ppv);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v9);
  return 0LL;
}
