/*
 * XREFs of IppCreateAndInsertMfeUnderLock @ 0x1C019A0AC
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1C0199C5C (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfeForPacket @ 0x1C019A354 (IppCreateMfeForPacket.c)
 * Callees:
 *     IppCreateMfe @ 0x1C019A21C (IppCreateMfe.c)
 *     IppInsertMfeUnderLock @ 0x1C019AD98 (IppInsertMfeUnderLock.c)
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
