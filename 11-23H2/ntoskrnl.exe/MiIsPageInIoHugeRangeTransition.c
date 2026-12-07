/*
 * XREFs of MiIsPageInIoHugeRangeTransition
 * Callers:
 *     MiDeleteStaleCacheMaps
 *     MiDereferenceIoHugeRange
 *     MiDereferenceIoPages
 *     MiReferenceIoPages
 * Callees:
 *     MiIsPageInHugePfn
 */

char __fastcall MiIsPageInIoHugeRangeTransition(unsigned __int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned __int64 v3; // r8

  LOBYTE(v2) = MiIsPageInHugePfn(a1, a2, a1);
  if ( v2 )
  {
    LOBYTE(v2) = (*(_BYTE *)(qword_140C67EB0 + 8 * ((v3 >> 18) & 0x3FFFFF)) & 7) == 5;
  }
  return v2;
}
