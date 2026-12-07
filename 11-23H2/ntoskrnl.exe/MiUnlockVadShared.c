/*
 * XREFs of MiUnlockVadShared
 * Callers:
 *     MiHotPatchProcess
 *     MiObtainReferencedVadEx
 *     MiReferenceCfgVad
 *     MiUnlockAndDereferenceVadShared
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmIsFileMapped
 *     MmQueryVirtualMemory
 *     NtAreMappedFilesTheSame
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

signed __int32 __fastcall MiUnlockVadShared(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  signed __int32 result; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx

  *(_BYTE *)(a1 + 1385) &= ~0x40u;
  v2 = a2 + 40;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 40), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(a2 + 40));
  }
  result = KeAbPostRelease(v2);
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF && *(_QWORD *)(a1 + 152) != a1 + 152 )
  {
    return KiCheckForKernelApcDelivery(v6, v5);
  }
  return result;
}
