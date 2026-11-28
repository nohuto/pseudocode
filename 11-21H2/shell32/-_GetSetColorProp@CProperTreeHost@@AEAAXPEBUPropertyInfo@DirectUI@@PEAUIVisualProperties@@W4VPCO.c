/*
 * XREFs of ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x1800AD4F8
 * Callers:
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x1800AD430 (-_SetColors@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800667E8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D95E8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _lambda_7b07d5d539588b97197886d2b02b917a_::operator() @ 0x18011E860 (_lambda_7b07d5d539588b97197886d2b02b917a_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802149C0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProperTreeHost::_GetSetColorProp(
        CProperTreeHost *this,
        const struct DirectUI::PropertyInfo *a2,
        struct IVisualProperties *a3,
        enum VPCOLORFLAGS a4)
{
  int v6; // eax
  int v7[2]; // [rsp+20h] [rbp-29h] BYREF
  int v8; // [rsp+2Ch] [rbp-1Dh]
  _QWORD v9[4]; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v10[2]; // [rsp+50h] [rbp+7h] BYREF
  const char *v11; // [rsp+58h] [rbp+Fh]
  const char *v12; // [rsp+60h] [rbp+17h]
  __int16 v13; // [rsp+68h] [rbp+1Fh]
  char v14; // [rsp+70h] [rbp+27h] BYREF
  int v15; // [rsp+74h] [rbp+2Bh] BYREF
  enum VPCOLORFLAGS v16; // [rsp+78h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+5Fh]

  v16 = a4;
  v15 = 0;
  v14 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    1u,
    0);
  v9[0] = this;
  v9[1] = &v16;
  v9[2] = &v15;
  v9[3] = &v14;
  *(_QWORD *)v10 = retaddr;
  v11 = "shell\\shell32\\propertreehost.cpp";
  v12 = "DarkTheme_NavPane";
  v13 = 519;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    1u,
    0x65u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7);
  v6 = lambda_7b07d5d539588b97197886d2b02b917a_::operator()(v9);
  if ( v6 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v6,
      (int)v7,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (unsigned int)v10,
      *(const struct DiagnosticsInfo **)v7);
  if ( *(_QWORD *)v7 )
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  if ( v14 )
    ((void (__fastcall *)(struct IVisualProperties *, _QWORD, _QWORD))a3->lpVtbl->SetColor)(
      a3,
      (unsigned int)v16,
      v15 & 0xFFFFFF);
}
