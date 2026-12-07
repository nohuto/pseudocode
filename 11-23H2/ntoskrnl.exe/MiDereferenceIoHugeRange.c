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

char __fastcall MiDereferenceIoHugeRange(unsigned __int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rbx
  __int64 *v5; // rdi
  __int64 v6; // rbp
  int v7; // r8d
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v3) = MiIsPageInIoHugeRangeTransition(a1, a2);
  if ( v3 )
  {
    v4 = (a1 >> 18) & 0x3FFFFF;
    v5 = (__int64 *)(qword_140C67EB0 + 8LL * (unsigned int)v4);
    v9 = *v5;
    v6 = MiHugePfnPartition(&v9);
    MiLockHugePfnInternal((__int64)v5, 0);
    v7 = (((unsigned __int64)*v5 >> 15) & 0x1FF) - 1;
    v9 = *v5 ^ ((unsigned int)*v5 ^ (v7 << 15)) & 0xFF8000;
    *v5 = v9;
    if ( !v7 )
    {
      MiInsertHugeRangeInList(v6, v4, 36);
    }
    LOBYTE(v3) = qword_140C67EB8;
    _InterlockedAnd(
      (volatile signed __int32 *)(qword_140C67EB8 + 4 * (((((__int64)v5 - qword_140C67EB0) >> 3) & 0x3FFFFFuLL) >> 5)),
      ~(1 << ((((__int64)v5 - qword_140C67EB0) >> 3) & 0x1F)));
  }
  return v3;
}
