/*
 * XREFs of PsTlsAlloc
 * Callers:
 *     PspTlsInitialize
 * Callees:
 *     PspTlsAlloc
 */

__int64 __fastcall PsTlsAlloc(__int64 a1, int a2, _DWORD *a3)
{
  if ( (a2 & 0xBFFFFFFF) != 0 )
  {
    return 3221225485LL;
  }
  else
  {
    return PspTlsAlloc(a1, (unsigned int)(PspTlsPreAllocatedSlotCount + 2), a2, a3);
  }
}
