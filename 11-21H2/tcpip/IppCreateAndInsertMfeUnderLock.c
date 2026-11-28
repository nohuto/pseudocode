/*
 * XREFs of IppCreateAndInsertMfeUnderLock @ 0x1C018CD3C
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1C018C8EC (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfeForPacket @ 0x1C018CFE4 (IppCreateMfeForPacket.c)
 * Callees:
 *     IppCreateMfe @ 0x1C018CEAC (IppCreateMfe.c)
 *     IppInsertMfeUnderLock @ 0x1C018DA1C (IppInsertMfeUnderLock.c)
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
