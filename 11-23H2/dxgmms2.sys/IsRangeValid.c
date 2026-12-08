/*
 * XREFs of ?IsRangeValid@@YAE_K00@Z
 * Callers:
 *     ?VidMmUpdateGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAU_D3DKMT_UPDATEGPUVIRTUALADDRESS@@PEAUVIDMM_COMPANION_CONTEXT@@IPEAPEAU_VIDMM_MULTI_ALLOC@@PEAU_VIDSCH_SYNC_OBJECT@@PEAPEAU_KSEMAPHORE@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall IsRangeValid(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( a2 <= a1 )
  {
    WdLogSingleEntry1(1LL, 26679LL);
LABEL_3:
    DxgkLogInternalTriageEvent(v3, 0x40000LL, v4);
    return 0;
  }
  if ( a2 > a3 )
  {
    WdLogSingleEntry1(1LL, 26684LL);
    goto LABEL_3;
  }
  return 1;
}
