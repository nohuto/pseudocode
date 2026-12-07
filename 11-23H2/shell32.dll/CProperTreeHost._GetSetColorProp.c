/*
 * XREFs of ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z
 * Callers:
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_abfbc1e647b513f0e1e51710bd9f6f2b_::operator()
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProperTreeHost::_GetSetColorProp(
        CProperTreeHost *this,
        const struct DirectUI::PropertyInfo *a2,
        struct IVisualProperties *a3,
        int *a4)
{
  int *v6; // r9
  int v7; // eax
  int v8[2]; // [rsp+20h] [rbp-29h] BYREF
  int v9; // [rsp+2Ch] [rbp-1Dh]
  _QWORD v10[4]; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v11[2]; // [rsp+50h] [rbp+7h] BYREF
  const char *v12; // [rsp+58h] [rbp+Fh]
  const char *v13; // [rsp+60h] [rbp+17h]
  __int16 v14; // [rsp+68h] [rbp+1Fh]
  char v15; // [rsp+70h] [rbp+27h] BYREF
  int v16; // [rsp+74h] [rbp+2Bh] BYREF
  unsigned int v17; // [rsp+78h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+5Fh]

  v17 = (unsigned int)a4;
  v16 = 0;
  v15 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v10[0] = this;
  v10[1] = &v17;
  v10[2] = &v16;
  v10[3] = &v15;
  *(_QWORD *)v11 = retaddr;
  v12 = "shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp";
  v13 = "DarkTheme_NavPane";
  v14 = 531;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    1u,
    0x65u,
    v6);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8);
  v7 = lambda_abfbc1e647b513f0e1e51710bd9f6f2b_::operator()((__int64)v10);
  if ( v7 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v7,
      (__int64)v8,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v11);
  }
  if ( *(_QWORD *)v8 )
  {
    *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
  }
  if ( v15 )
  {
    ((void (__fastcall *)(struct IVisualProperties *, _QWORD, _QWORD))a3->lpVtbl->SetColor)(a3, v17, v16 & 0xFFFFFF);
  }
}
