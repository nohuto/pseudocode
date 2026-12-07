/*
 * XREFs of RaspAddCacheEntry
 * Callers:
 *     BgpRasPrintGlyph
 *     RaspGetXExtent
 * Callees:
 *     RaspDestroyCachedBitmap
 */

void __fastcall RaspAddCacheEntry(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rax
  int v3; // edx
  int v4; // eax
  __int64 **v5; // rax
  __int64 **v6; // rdx

  v2 = *a1;
  if ( *(__int64 **)(*a1 + 8) != a1 )
  {
    goto LABEL_9;
  }
  *a2 = v2;
  a2[1] = a1;
  *(_QWORD *)(v2 + 8) = a2;
  *a1 = (__int64)a2;
  v3 = *((_DWORD *)a1 + 12);
  if ( !v3 )
  {
    return;
  }
  v4 = *((_DWORD *)a1 + 13);
  if ( v4 != v3 )
  {
    *((_DWORD *)a1 + 13) = v4 + 1;
    return;
  }
  v5 = (__int64 **)a1[1];
  if ( *v5 != a1 || (v6 = (__int64 **)v5[1], *v6 != (__int64 *)v5) )
  {
LABEL_9:
    __fastfail(3u);
  }
  a1[1] = (__int64)v6;
  *v6 = a1;
  RaspDestroyCachedBitmap((__int64)v5);
}
