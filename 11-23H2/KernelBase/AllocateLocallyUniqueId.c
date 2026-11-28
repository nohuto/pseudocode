/*
 * XREFs of AllocateLocallyUniqueId @ 0x180088E40
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall AllocateLocallyUniqueId(PLUID Luid)
{
  int LocallyUniqueId; // eax

  LocallyUniqueId = NtAllocateLocallyUniqueId(Luid);
  if ( LocallyUniqueId >= 0 )
    return 1;
  BaseSetLastNTError(LocallyUniqueId);
  return 0;
}
