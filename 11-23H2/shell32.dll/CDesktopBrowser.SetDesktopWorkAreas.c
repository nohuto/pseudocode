/*
 * XREFs of ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z
 * Callers:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_f26b5387708c22293c623b44b9b2a4e2_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::SetDesktopWorkAreas(CDesktopBrowser *this, HWND a2, struct tagRECT *a3)
{
  int v4; // eax
  int v5; // ebx
  int v6[2]; // [rsp+20h] [rbp-50h] BYREF
  int v7; // [rsp+2Ch] [rbp-44h]
  _QWORD v8[3]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v9[2]; // [rsp+48h] [rbp-28h] BYREF
  const char *v10; // [rsp+50h] [rbp-20h]
  const char *v11; // [rsp+58h] [rbp-18h]
  __int16 v12; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  HWND v14; // [rsp+88h] [rbp+18h] BYREF
  struct tagRECT *v15; // [rsp+90h] [rbp+20h] BYREF

  v15 = a3;
  v14 = a2;
  if ( !*((_QWORD *)this + 20) )
  {
    return 2147500037LL;
  }
  v8[0] = this;
  v8[1] = &v14;
  v8[2] = &v15;
  *(_QWORD *)v9 = retaddr;
  v10 = "shell\\shell32\\unicpp\\desktop.cpp";
  v11 = "SetDesktopWorkAreas";
  v12 = 2615;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    1u,
    2u,
    (int *)1);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6);
  v4 = lambda_f26b5387708c22293c623b44b9b2a4e2_::operator()((unsigned __int16 *)v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v6,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (__int64)v9);
  }
  if ( *(_QWORD *)v6 )
  {
    *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2656LL,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v5);
  }
  return (unsigned int)v5;
}
