/*
 * XREFs of IppCreateAndInsertMfeUnderLock
 * Callers:
 *     IppCommitSetAllMfeParameters
 *     IppCreateMfeForPacket
 * Callees:
 *     IppCreateMfe
 *     IppInsertMfeUnderLock
 */

SCOPE_ID *__fastcall IppCreateAndInsertMfeUnderLock(__int64 a1, const void *a2, const void *a3)
{
  SCOPE_ID *Mfe; // rax
  SCOPE_ID *v4; // rbx

  Mfe = IppCreateMfe(a1, a2, a3);
  v4 = Mfe;
  if ( Mfe )
  {
    IppInsertMfeUnderLock((__int64)Mfe);
    _InterlockedIncrement((volatile signed __int32 *)&v4[4]);
  }
  return v4;
}
