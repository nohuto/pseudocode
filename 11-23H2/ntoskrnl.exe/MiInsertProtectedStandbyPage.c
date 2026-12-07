/*
 * XREFs of MiInsertProtectedStandbyPage
 * Callers:
 *     MiDeletePteRun
 *     MiHardFaultPageRelease
 *     MiPfnShareCountIsZero
 *     MiWalkEntireImage
 * Callees:
 *     memset
 *     MiAddPageToInsertList
 *     MiInsertPagesInList
 *     MiIsPageEligibleForProtectedStandby
 *     MiPfnReferenceCountIsZero
 */

void __fastcall MiInsertProtectedStandbyPage(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  _OWORD v5[7]; // [rsp+20h] [rbp-78h] BYREF

  memset(v5, 0, 0x68uLL);
  if ( MiIsPageEligibleForProtectedStandby(a1, a2) )
  {
    DWORD2(v5[0]) = 0;
    v5[1] = _mm_load_si128((const __m128i *)&_xmm);
    LODWORD(v5[6]) = 3;
    *((_QWORD *)&v5[5] + 1) = a1;
    MiAddPageToInsertList((__int64)v5, 0LL, 0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4), v4);
    MiInsertPagesInList((__int64)v5, 0);
  }
  else
  {
    MiPfnReferenceCountIsZero(a2, 0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4));
  }
}
