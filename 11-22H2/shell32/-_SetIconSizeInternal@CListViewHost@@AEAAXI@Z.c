/*
 * XREFs of ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x180092668
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x180092F4C (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180042990 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800917BC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800B1DF4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800B35E8 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_d7f3ad9b5bcbffc39226aaeda39c8faf_::operator() @ 0x18012A06C (_lambda_d7f3ad9b5bcbffc39226aaeda39c8faf_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180275030 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_SetIconSizeInternal(CListViewHost *this, int a2)
{
  int v3; // eax
  int updated; // eax
  bool v5; // dl
  int v6; // eax
  int v7[2]; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v9[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v10; // [rsp+38h] [rbp-20h]
  const char *v11; // [rsp+40h] [rbp-18h]
  __int16 v12; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CListViewHost *v14; // [rsp+60h] [rbp+8h] BYREF

  *((_DWORD *)this + 222) = a2;
  v3 = CListViewHost::ResizeImageListsPerWorkArea(this);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1208,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3,
      v7[0]);
  updated = CListViewHost::UpdateIconSpacing(this);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1209,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated,
      v7[0]);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v14 = this;
    *(_QWORD *)v9 = retaddr;
    v10 = "shell\\shell32\\listviewhost.cpp";
    v11 = "_SetIconSizeInternal";
    v12 = 4621;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7, v5);
    v6 = lambda_d7f3ad9b5bcbffc39226aaeda39c8faf_::operator()(&v14);
    if ( v6 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v6,
        (int)v7,
        (struct wil::ThreadErrorContext *)0x31C5E6,
        (unsigned int)v9,
        *(const struct DiagnosticsInfo **)v7);
    if ( *(_QWORD *)v7 )
      *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  }
}
