/*
 * XREFs of ?SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z @ 0x180277AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800810C8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     _lambda_90eeaad31fafc22b92f6e98792a36acd_::operator() @ 0x1802713C8 (_lambda_90eeaad31fafc22b92f6e98792a36acd_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180274F34 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180275054 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@detail.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::SuppressMenu(
        CInputDialExperienceManager *this,
        __int64 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  int v9; // ebx
  int v11[2]; // [rsp+48h] [rbp-9h] BYREF
  int v12; // [rsp+54h] [rbp+3h]
  __int64 *v13[4]; // [rsp+58h] [rbp+7h] BYREF
  unsigned int v14[2]; // [rsp+78h] [rbp+27h] BYREF
  const char *v15; // [rsp+80h] [rbp+2Fh]
  __int64 v16; // [rsp+88h] [rbp+37h]
  __int16 v17; // [rsp+90h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  __int64 v19; // [rsp+C0h] [rbp+6Fh] BYREF
  unsigned __int8 v20; // [rsp+C8h] [rbp+77h] BYREF
  __int64 v21; // [rsp+D0h] [rbp+7Fh] BYREF

  v21 = a4;
  v20 = a3;
  v19 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x1C3u,
    "SuppressMenu: menuWindow=0x%08x, isMenuSuppressed=%d, inputSink=0x%08x",
    a2,
    a3,
    a4);
  v13[0] = &v19;
  v13[1] = (__int64 *)&v20;
  v13[2] = (__int64 *)this;
  v13[3] = &v21;
  *(_QWORD *)v14 = retaddr;
  v15 = "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  v16 = 0LL;
  v17 = 453;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::GetImpl'::`2'::impl,
    1u,
    v5,
    v6);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11, v7);
  v8 = lambda_90eeaad31fafc22b92f6e98792a36acd_::operator()(v13);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v8,
      (__int64)v11,
      (struct wil::ThreadErrorContext *)0x7AD39B,
      (__int64)v14);
  if ( *(_QWORD *)v11 )
    *(_DWORD *)(*(_QWORD *)v11 + 16LL) = v12;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1DB,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
