/*
 * XREFs of SmAcquireReleaseCharges
 * Callers:
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStStart@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PARAMETERS@@@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     SmFpAllocate
 *     SmFpCleanup
 *     SmFpFree
 *     SmFpPreAllocate
 *     SmKmAllocateMdlForLock
 *     SmKmFreeMdlForLock
 * Callees:
 *     MmChargeResources
 *     MmReleaseResourceCharge
 */

__int64 __fastcall SmAcquireReleaseCharges(__int64 a1, unsigned __int64 a2, char a3, __int64 a4)
{
  __int64 *v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned int v6; // ebx
  unsigned int v7; // r10d

  v4 = *(__int64 **)(a1 + 1936);
  v5 = a2 >> 12;
  v6 = 1;
  v7 = a3 & 1 | 2;
  if ( (a3 & 2) == 0 )
  {
    v7 = a3 & 1;
  }
  if ( (_DWORD)a4 )
  {
    MmReleaseResourceCharge(v4, v5, v7, 0LL);
  }
  else
  {
    return (unsigned int)MmChargeResources((void **)v4, v5, v7, a4);
  }
  return v6;
}
