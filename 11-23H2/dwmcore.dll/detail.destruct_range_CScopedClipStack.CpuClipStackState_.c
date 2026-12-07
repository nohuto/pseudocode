/*
 * XREFs of ??$destruct_range@UCpuClipStackState@CScopedClipStack@@@detail@@YAXPEAUCpuClipStackState@CScopedClipStack@@0@Z
 * Callers:
 *     ?clear_region@?$vector_facade@UCpuClipStackState@CScopedClipStack@@V?$buffer_impl@UCpuClipStackState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 *     ?reserve_region@?$vector_facade@UCpuClipStackState@CScopedClipStack@@V?$buffer_impl@UCpuClipStackState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUCpuClipStackState@CScopedClipStack@@_K0@Z
 * Callees:
 *     ?Release@CShapePtr@@QEAAXXZ
 */

void __fastcall detail::destruct_range<CScopedClipStack::CpuClipStackState>(CShapePtr *this, CShapePtr *a2)
{
  CShapePtr *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      CShapePtr::Release(v3);
      v3 = (CShapePtr *)((char *)v3 + 40);
    }
    while ( v3 != a2 );
  }
}
