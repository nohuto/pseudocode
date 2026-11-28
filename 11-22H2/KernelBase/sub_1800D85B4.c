/*
 * XREFs of sub_1800D85B4 @ 0x1800D85B4
 * Callers:
 *     sub_1800D8540 @ 0x1800D8540 (sub_1800D8540.c)
 *     sub_1800D8CA8 @ 0x1800D8CA8 (sub_1800D8CA8.c)
 *     sub_1800DFD0C @ 0x1800DFD0C (sub_1800DFD0C.c)
 *     sub_1800DFF3C @ 0x1800DFF3C (sub_1800DFF3C.c)
 *     sub_1800E45FC @ 0x1800E45FC (sub_1800E45FC.c)
 * Callees:
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_1800D8668 @ 0x1800D8668 (sub_1800D8668.c)
 */

void __fastcall sub_1800D85B4(__int64 a1)
{
  _RTL_SRWLOCK *v2; // rdi
  _RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)a1 )
  {
    v2 = *(_RTL_SRWLOCK **)(a1 + 32);
    if ( RtlTryAcquireSRWLockExclusive(v2) )
    {
      v3 = v2;
      if ( v2 )
        sub_1800D8668(&v2[2], a1);
    }
    else
    {
      v3 = 0LL;
    }
    sub_180068324(&v3);
  }
  if ( *(_QWORD *)a1 )
    RegCloseKey(*(HKEY *)a1);
}
