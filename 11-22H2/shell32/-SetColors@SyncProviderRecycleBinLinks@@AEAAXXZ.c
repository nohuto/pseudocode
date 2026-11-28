/*
 * XREFs of ?SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ @ 0x180538E4C
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x18004F9BC (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?OnEvent@SyncProviderRecycleBinLinks@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801D0580 (-OnEvent@SyncProviderRecycleBinLinks@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180039CFC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180042990 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180275030 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_a03b92e4fb919f59dd226c79772b848b_::operator() @ 0x180538BE0 (_lambda_a03b92e4fb919f59dd226c79772b848b_--operator().c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SyncProviderRecycleBinLinks::SetColors(SyncProviderRecycleBinLinks *this)
{
  bool v1; // dl
  int v2; // eax
  int v3[2]; // [rsp+20h] [rbp-38h] BYREF
  int v4; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v5[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v6; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  DirectUI::Element *v8; // [rsp+60h] [rbp+8h] BYREF

  v8 = this;
  v5[0] = retaddr;
  v5[1] = "shell\\shell32\\syncproviderrecyclebin.cpp";
  v5[2] = "SyncProviderRecycleBinLinksInit";
  v6 = 199;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    1u,
    0x7Bu);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v3, v1);
  v2 = lambda_a03b92e4fb919f59dd226c79772b848b_::operator()(&v8);
  if ( v2 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v2,
      (__int64)v3,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v5);
  if ( *(_QWORD *)v3 )
    *(_DWORD *)(*(_QWORD *)v3 + 16LL) = v4;
}
