/*
 * XREFs of ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800D6238
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800D5E38 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800053B0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800A754C (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A8204 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800A8544 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_3f28785c5515cb62641d2049db25b45e_::operator() @ 0x18012A754 (_lambda_3f28785c5515cb62641d2049db25b45e_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180274FE0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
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
      (void *)0x11D3,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3);
  updated = CListViewHost::UpdateIconSpacing(this);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x11D4,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v14 = this;
    *(_QWORD *)v9 = retaddr;
    v10 = "shell\\shell32\\listviewhost.cpp";
    v11 = "_SetIconSizeInternal";
    v12 = 4568;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7, v5);
    v6 = lambda_3f28785c5515cb62641d2049db25b45e_::operator()(&v14);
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
