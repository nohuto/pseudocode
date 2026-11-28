/*
 * XREFs of ?Hide@EdgeUiHint@@UEAAX_N@Z @ 0x18021EA90
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z @ 0x180036974 (-DestroyHint@EdgeUiHint@@AEAAX_N@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180036CD0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall EdgeUiHint::Hide(EdgeUiHint *this, char a2, char a3, __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v7 = *((_QWORD *)this + 7);
  if ( v7 )
  {
    LOBYTE(v6) = a2;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 40LL))(v7, v6);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x117,
        (int)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
        (const char *)(unsigned int)v8);
  }
  else
  {
    EdgeUiHint::DestroyHint((EdgeUiHint *)((char *)this - 24), a2);
  }
}
