/*
 * XREFs of sub_18015731C @ 0x18015731C
 * Callers:
 *     DeletePackageDependency @ 0x180157910 (DeletePackageDependency.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

__int64 __fastcall sub_18015731C(__int64 a1, const WCHAR *a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rsi
  unsigned __int64 v5; // rbx
  unsigned __int64 v7; // r8
  __int64 *v8; // rcx

  v2 = (_QWORD *)qword_180385390;
  v3 = 0LL;
  v5 = 0LL;
  if ( !*(_QWORD *)(qword_180385390 + 16) )
    return 0LL;
  while ( CompareStringOrdinal(a2, -1, **(LPCWCH **)(*v2 + 8 * v5), -1, 1) != 2 )
  {
    if ( ++v5 >= v2[2] )
      return 0LL;
  }
  if ( v5 == 0x40000000 )
    return 0LL;
  v7 = v2[2];
  if ( v5 < v7 )
  {
    v8 = (__int64 *)(*v2 + 8 * v5);
    v3 = *v8;
    memmove(v8, v8 + 1, 8 * (v7 - v5) - 8);
    --v2[2];
  }
  return v3;
}
