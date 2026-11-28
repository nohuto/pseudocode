/*
 * XREFs of IppCreateAndInsertMfeUnderLock @ 0x1C019AE0C
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1C019A9BC (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfeForPacket @ 0x1C019B0B4 (IppCreateMfeForPacket.c)
 * Callees:
 *     IppCreateMfe @ 0x1C019AF7C (IppCreateMfe.c)
 *     IppInsertMfeUnderLock @ 0x1C019BAF8 (IppInsertMfeUnderLock.c)
 */

__int64 IppCreateAndInsertMfeUnderLock()
{
  __int64 Mfe; // rax
  __int64 v1; // rbx

  Mfe = IppCreateMfe();
  v1 = Mfe;
  if ( Mfe )
  {
    IppInsertMfeUnderLock(Mfe);
    _InterlockedIncrement((volatile signed __int32 *)(v1 + 16));
  }
  return v1;
}
