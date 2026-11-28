/*
 * XREFs of ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18007D7F0
 * Callers:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x18007D6A8 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180042990 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AB704 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_f26b5387708c22293c623b44b9b2a4e2_::operator() @ 0x18014715C (_lambda_f26b5387708c22293c623b44b9b2a4e2_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180275030 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::SetDesktopWorkAreas(CDesktopBrowser *this, HWND a2, struct tagRECT *a3)
{
  bool v4; // dl
  int v5; // eax
  int v6; // ebx
  int v7[2]; // [rsp+20h] [rbp-50h] BYREF
  int v8; // [rsp+2Ch] [rbp-44h]
  _QWORD v9[3]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v10[2]; // [rsp+48h] [rbp-28h] BYREF
  const char *v11; // [rsp+50h] [rbp-20h]
  const char *v12; // [rsp+58h] [rbp-18h]
  __int16 v13; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  HWND v15; // [rsp+88h] [rbp+18h] BYREF
  struct tagRECT *v16; // [rsp+90h] [rbp+20h] BYREF

  v16 = a3;
  v15 = a2;
  if ( !*((_QWORD *)this + 20) )
    return 2147500037LL;
  v9[0] = this;
  v9[1] = &v15;
  v9[2] = &v16;
  *(_QWORD *)v10 = retaddr;
  v11 = "shell\\shell32\\unicpp\\desktop.cpp";
  v12 = "SetDesktopWorkAreas";
  v13 = 2615;
  LOBYTE(a3) = 2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    a2,
    a3);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7, v4);
  v5 = lambda_f26b5387708c22293c623b44b9b2a4e2_::operator()(v9);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (int)v7,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (unsigned int)v10,
      *(const struct DiagnosticsInfo **)v7);
  if ( *(_QWORD *)v7 )
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA60,
      (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v6,
      v7[0]);
  return (unsigned int)v6;
}
