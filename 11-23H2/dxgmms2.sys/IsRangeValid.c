/*
 * XREFs of ?IsRangeValid@@YAE_K00@Z
 * Callers:
 *     ?VidMmUpdateGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAU_D3DKMT_UPDATEGPUVIRTUALADDRESS@@PEAUVIDMM_COMPANION_CONTEXT@@IPEAPEAU_VIDMM_MULTI_ALLOC@@PEAU_VIDSCH_SYNC_OBJECT@@PEAPEAU_KSEMAPHORE@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall IsRangeValid(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
  const wchar_t *v6; // r9

  if ( a2 <= a1 )
  {
    v3 = 26679LL;
    WdLogSingleEntry1(1LL, 26679LL);
    v6 = L"EndAddressInBytes <= StartAddressInBytes";
LABEL_3:
    DxgkLogInternalTriageEvent(v4, 0x40000LL, v5, (__int64)v6, v3, 0LL, 0LL, 0LL);
    return 0;
  }
  if ( a2 > a3 )
  {
    v3 = 26684LL;
    WdLogSingleEntry1(1LL, 26684LL);
    v6 = L"EndAddressInBytes > MaxAllowedAddress";
    goto LABEL_3;
  }
  return 1;
}
