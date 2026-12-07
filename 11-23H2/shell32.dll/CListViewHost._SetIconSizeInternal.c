/*
 * XREFs of ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ
 *     _lambda_3f28785c5515cb62641d2049db25b45e_::operator()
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
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4563LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3);
  }
  updated = CListViewHost::UpdateIconSpacing((HWND *)this);
  if ( updated < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4564LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
  }
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v13 = this;
    *(_QWORD *)v8 = retaddr;
    v9 = "shell\\shell32\\listviewhost.cpp";
    v10 = "_SetIconSizeInternal";
    v11 = 4568;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6);
    v5 = lambda_3f28785c5515cb62641d2049db25b45e_::operator()(&v13);
    if ( v5 < 0 )
    {
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v5,
        (__int64)v6,
        (struct wil::ThreadErrorContext *)0x31C5E6,
        (__int64)v8);
    }
    if ( *(_QWORD *)v6 )
    {
      *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
    }
  }
}
