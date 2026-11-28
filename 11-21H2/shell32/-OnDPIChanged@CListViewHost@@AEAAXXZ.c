/*
 * XREFs of ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x1804AC714
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180060B90 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800608F8 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180062D34 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D95E8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     _lambda_cb518409d089312ce48e965c90262480_::operator() @ 0x18012011C (_lambda_cb518409d089312ce48e965c90262480_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802149C0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::OnDPIChanged(CListViewHost *this)
{
  int v2; // eax
  int v3; // eax
  int v4[2]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v6[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v7; // [rsp+38h] [rbp-20h]
  const char *v8; // [rsp+40h] [rbp-18h]
  __int16 v9; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HWND *v11; // [rsp+60h] [rbp+8h] BYREF

  v2 = CListViewHost::ResizeImageListsPerWorkArea(this);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x168B,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v2);
  v11 = (HWND *)this;
  *(_QWORD *)v6 = retaddr;
  v7 = "shell\\shell32\\listviewhost.cpp";
  v8 = "OnDPIChanged";
  v9 = 5773;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    1u,
    0,
    1LL);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v4);
  v3 = lambda_cb518409d089312ce48e965c90262480_::operator()(&v11);
  if ( v3 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v3,
      (__int64)v4,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (__int64)v6);
  if ( *(_QWORD *)v4 )
    *(_DWORD *)(*(_QWORD *)v4 + 16LL) = v5;
  CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)((char *)this + 136), 1);
}
