/*
 * XREFs of ?GetGpuMmuCaps@ADAPTER_RENDER@@QEBAPEBUDXGADAPTER_GPUMMUCAPS@@I@Z
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAU_DXGK_QUERYSEGMENTOUT4@@KI@Z
 *     ?InitializeSegmentGroupState@VIDMM_GLOBAL@@QEAAXIPEAUVIDMM_SEGMENT_GROUP_STATE@@_K@Z
 *     ?InitSegments@VIDMM_GLOBAL@@QEAAJIPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUDXGK_SEGMENTDESCRIPTOR_INTERNAL@@@Z
 *     ?MemoryTransferUsingGpuVaWorker@VIDMM_GLOBAL@@IEAAXKPEAU_VIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@1PEAU_MDL@@2131U_DXGK_TRANSFERFLAGS@@1@Z
 *     ?MustFlushTlbOnValidTransition@VIDMM_GLOBAL@@QEAA_NI@Z
 * Callees:
 *     <none>
 */

const struct DXGADAPTER_GPUMMUCAPS *__fastcall ADAPTER_RENDER::GetGpuMmuCaps(ADAPTER_RENDER *this, unsigned int a2)
{
  __int64 v2; // r8
  const struct DXGADAPTER_GPUMMUCAPS *result; // rax

  v2 = *((_QWORD *)this + 158);
  result = 0LL;
  if ( v2 )
  {
    return (const struct DXGADAPTER_GPUMMUCAPS *)(v2 + 144LL * a2);
  }
  return result;
}
