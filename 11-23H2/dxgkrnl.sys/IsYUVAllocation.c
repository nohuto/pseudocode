/*
 * XREFs of ?IsYUVAllocation@@YAHPEAXPEAVADAPTER_RENDER@@@Z
 * Callers:
 *     ?LogCheckMutiplaneOverlaySupport@@YAXJHIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXIPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@PEAVADAPTER_RENDER@@@Z
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 * Callees:
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 */

__int64 __fastcall IsYUVAllocation(void *a1, struct ADAPTER_RENDER *a2)
{
  unsigned int v2; // ebx
  struct _DXGKARG_DESCRIBEALLOCATION v4; // [rsp+20h] [rbp-38h] BYREF

  memset(&v4, 0, sizeof(v4));
  v4.hAllocation = a1;
  v2 = 0;
  if ( (int)ADAPTER_RENDER::DdiDescribeAllocation(a2, &v4, (__int64)a2) >= 0 )
  {
    return v4.Format >= 0xFFFFFF;
  }
  return v2;
}
