/*
 * XREFs of ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x18048DAA8
 * Callers:
 *     ?OnEvent@CCIDGroupControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048D6D0 (-OnEvent@CCIDGroupControl@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z @ 0x18048DC00 (-SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800667E8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800D9574 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800D95A4 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCIDGroupControl::SetLabelColor(CCIDGroupControl *this)
{
  __int64 v1; // rdx
  struct wil::details::IFunctorHost *v2; // r8
  CCIDGroupControl *v3; // [rsp+20h] [rbp-19h] BYREF
  DiagnosticsInfo v4; // [rsp+28h] [rbp-11h] BYREF
  const char *v5; // [rsp+30h] [rbp-9h]
  const char *v6; // [rsp+38h] [rbp-1h]
  __int16 v7; // [rsp+40h] [rbp+7h]
  _QWORD v8[2]; // [rsp+48h] [rbp+Fh] BYREF
  _BYTE v9[8]; // [rsp+58h] [rbp+1Fh] BYREF
  __int64 v10; // [rsp+60h] [rbp+27h]
  int v11; // [rsp+6Ch] [rbp+33h]
  DiagnosticsInfo retaddr; // [rsp+98h] [rbp+5Fh]

  v3 = this;
  v4 = retaddr;
  v5 = "shell\\shell32\\appcontrolhost.cpp";
  v6 = "SetCFDLabelColor";
  v7 = 352;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    1u,
    0x78u);
  v8[0] = &off_1806478D8;
  v8[1] = &v3;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v9, v1, &v4);
  wil::details::RunFunctor((wil::details *)v8, (struct wil::details::IFunctor *)v9, v2);
  if ( v10 )
    *(_DWORD *)(v10 + 16) = v11;
}
