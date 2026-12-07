/*
 * XREFs of MiCaptureDirtyBitToPfn
 * Callers:
 *     MiBuildForkPte
 *     MiCanBatchSystemCacheUnmapPages
 *     MiCompleteSecureProcessFault
 *     MiDeleteBatch
 *     MiDeletePteList
 *     MiDeleteValidSystemPage
 *     MiLockDriverPageRange
 *     MiLockPageAndSetDirty
 *     MiLockPagedAddress
 *     MiMakeFaultPfnActive
 *     MiMakeOutswappedPageResident
 *     MiMakePteClean
 *     MiOutSwapWorkingSetPte
 *     MiReplaceImportEntry
 *     MiResolveProtoCombine
 *     MiResolveTransitionFault
 *     MiScanPagefileSpace
 *     MiSetSystemCodeProtection
 *     MiStealPage
 *     MiTrimSystemImagePages
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiWalkEntireImage
 *     MiWsleFree
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmDbgMarkPfnModifiedWorker
 *     MmProtectPool
 *     MmSetAddressRangeModifiedEx
 *     MmUnmapViewInSystemCache
 *     MmUpdateUserShadowStackValue
 * Callees:
 *     MiCapturePageFileInfoInline
 */

__int64 __fastcall MiCaptureDirtyBitToPfn(__int64 a1)
{
  unsigned __int8 v1; // dl
  __int64 result; // rax
  unsigned __int64 *v4; // rcx

  v1 = *(_BYTE *)(a1 + 34);
  result = 0LL;
  if ( (v1 & 0x10) == 0 )
  {
    v4 = (unsigned __int64 *)(a1 + 16);
    if ( (((*v4 & 0x400) == 0) & (unsigned __int8)~(v1 >> 3)) != 0 )
    {
      result = MiCapturePageFileInfoInline(v4, 1, 0);
    }
    *(_BYTE *)(a1 + 34) |= 0x10u;
  }
  return result;
}
