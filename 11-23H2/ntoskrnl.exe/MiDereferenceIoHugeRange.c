/*
 * XREFs of MiDereferenceIoHugeRange
 * Callers:
 *     MiDeleteStaleCacheMaps
 * Callees:
 *     MiHugePfnPartition
 *     MiInsertHugeRangeInList
 *     MiIsPageInIoHugeRangeTransition
 *     MiLockHugePfnInternal
 */

char __fastcall MiDereferenceIoHugeRange(unsigned __int64 a1)
{
  int v2; // eax
  __int64 v3; // rbx
  __int64 *v4; // rdi
  __int64 v5; // rbp
  int v6; // r8d
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v2) = MiIsPageInIoHugeRangeTransition(a1);
  if ( v2 )
  {
    v3 = (a1 >> 18) & 0x3FFFFF;
    v4 = (__int64 *)(qword_140C67EB0 + 8LL * (unsigned int)v3);
    v8 = *v4;
    v5 = MiHugePfnPartition(&v8);
    MiLockHugePfnInternal((__int64)v4, 0);
    v6 = (((unsigned __int64)*v4 >> 15) & 0x1FF) - 1;
    v8 = *v4 ^ ((unsigned int)*v4 ^ (v6 << 15)) & 0xFF8000;
    *v4 = v8;
    if ( !v6 )
    {
      MiInsertHugeRangeInList(v5, v3, 36);
    }
    LOBYTE(v2) = qword_140C67EB8;
    _InterlockedAnd(
      (volatile signed __int32 *)(qword_140C67EB8 + 4 * (((((__int64)v4 - qword_140C67EB0) >> 3) & 0x3FFFFFuLL) >> 5)),
      ~(1 << ((((__int64)v4 - qword_140C67EB0) >> 3) & 0x1F)));
  }
  return v2;
}
