/*
 * XREFs of MiIsPageInHugePfn
 * Callers:
 *     MiDeleteStaleCacheMaps
 *     MiGetPageInHugePageBadStatus
 *     MiIoSpaceGetBounds
 *     MiIsPageInIoHugeRangeTransition
 *     MiMarkHugePfnBad
 *     MiMarkHugePfnGood
 *     MiUnlinkBadPages
 *     MiUpdateBadPfnIdentity
 *     MiValidateAndLockAweMapCountPage
 *     MmGetCacheAttributeEx
 *     MmMarkPhysicalMemoryAsBad
 * Callees:
 *     <none>
 */

bool __fastcall MiIsPageInHugePfn(unsigned __int64 a1)
{
  bool result; // al

  result = 0;
  if ( stru_140C67EA0.Buffer )
  {
    return _bittest64((const signed __int64 *)stru_140C67EA0.Buffer, (a1 >> 18) & 0x3FFFFF) != 0;
  }
  return result;
}
