/*
 * XREFs of ??_I@YAXPEAX_K1P6AX0@Z@Z
 * Callers:
 *     ??1CCpuClipAntialiasSink@@UEAA@XZ
 *     ??1CD3DDevice@@MEAA@XZ
 *     ??1CDrawListBatchManager@@IEAA@XZ
 *     ??1CDummyRemotingSwapChain@@MEAA@XZ
 *     ??1CExpressionManager@@EEAA@XZ
 *     ??1CInteractionTracker@@UEAA@XZ
 *     ??1CManipulation@@UEAA@XZ
 *     ??1CPartitionVerticalBlankScheduler@@UEAA@XZ
 *     ??1CPrimitiveGroupDrawListGenerator@@EEAA@XZ
 *     ??1CSurfaceShaderComposer@@QEAA@XZ
 *     ??1CTableTransferEffect@@UEAA@XZ
 *     ??1EffectStage@@QEAA@XZ
 *     ??_GCProjectedShadowRenderingEffect@@EEAAPEAXI@Z
 *     ?CreateRenderingResources@CDrawListBatchManager@@IEAAJXZ
 *     ?ExecuteShaders@CGraphRenderingContext@CExternalEffectGraph@@QEBAJII@Z
 *     ?InsertWARP@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@_N@Z
 *     ?RealizeBitmaps@CPrimitiveGroupDrawListGenerator@@AEAAJXZ
 *     ?ReleaseResources@CHolographicInteropTexture@@QEAAXXZ
 *     _dynamic_atexit_destructor_for__CCustomKernelEffect::s_rgspCache__
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall `vector destructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 v5; // rbx
  char *v7; // rdi

  if ( a3 )
  {
    v5 = a3;
    v7 = &a1[a3 * a2];
    do
    {
      v7 -= a2;
      a4(v7);
      --v5;
    }
    while ( v5 );
  }
}
