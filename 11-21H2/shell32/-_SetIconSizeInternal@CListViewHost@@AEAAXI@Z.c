/*
 * XREFs of ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800DFA94
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800DF5B8 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005F23C (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800608F8 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800613C0 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D95E8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     _lambda_9fd801937abfc666ad8d7ef6bb2dea84_::operator() @ 0x18011FE9C (_lambda_9fd801937abfc666ad8d7ef6bb2dea84_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802149C0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_SetIconSizeInternal(CListViewHost *this, int a2)
{
  int v3; // eax
  int updated; // eax
  int v5; // eax
  int v6[2]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v8[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v9; // [rsp+38h] [rbp-20h]
  const char *v10; // [rsp+40h] [rbp-18h]
  __int16 v11; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CListViewHost *v13; // [rsp+60h] [rbp+8h] BYREF

  *((_DWORD *)this + 222) = a2;
  v3 = CListViewHost::ResizeImageListsPerWorkArea(this);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFF8,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3);
  updated = CListViewHost::UpdateIconSpacing((HWND *)this);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFF9,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v13 = this;
    *(_QWORD *)v8 = retaddr;
    v9 = "shell\\shell32\\listviewhost.cpp";
    v10 = "_SetIconSizeInternal";
    v11 = 4093;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6);
    v5 = lambda_9fd801937abfc666ad8d7ef6bb2dea84_::operator()(&v13);
    if ( v5 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v5,
        (int)v6,
        (struct wil::ThreadErrorContext *)0x31C5E6,
        (unsigned int)v8,
        *(const struct DiagnosticsInfo **)v6);
    if ( *(_QWORD *)v6 )
      *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  }
}
