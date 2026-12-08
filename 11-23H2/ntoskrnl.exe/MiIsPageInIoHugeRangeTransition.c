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

char __fastcall MiIsPageInIoHugeRangeTransition(unsigned __int64 a1)
{
  int v1; // eax
  unsigned __int64 v2; // r8

  LOBYTE(v1) = MiIsPageInHugePfn(a1);
  if ( v1 )
  {
    LOBYTE(v1) = (*(_BYTE *)(qword_140C67EB0 + 8 * ((v2 >> 18) & 0x3FFFFF)) & 7) == 5;
  }
  return v1;
}
