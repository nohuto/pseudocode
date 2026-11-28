/*
 * XREFs of ?Remove@TransientContextList@PackageDependency@ARI@@QEAAPEAVTransientContext@23@PEBG@Z @ 0x18014FC5C
 * Callers:
 *     DeletePackageDependency @ 0x180150250 (DeletePackageDependency.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 */

struct ARI::PackageDependency::TransientContext *__fastcall ARI::PackageDependency::TransientContextList::Remove(
        ARI::PackageDependency::TransientContextList *this,
        const unsigned __int16 *a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rsi
  unsigned __int64 v5; // rbx
  unsigned __int64 v7; // r8
  __int64 *v8; // rcx

  v2 = (_QWORD *)qword_18037A350;
  v3 = 0LL;
  v5 = 0LL;
  if ( !*(_QWORD *)(qword_18037A350 + 16) )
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
    memmove_0(v8, v8 + 1, 8 * (v7 - v5) - 8);
    --v2[2];
  }
  return (struct ARI::PackageDependency::TransientContext *)v3;
}
