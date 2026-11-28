/*
 * XREFs of DSA_Clone @ 0x180077BF0
 * Callers:
 *     ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x1800784E0 (-GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z.c)
 * Callees:
 *     DSA_Preallocate @ 0x180077C70 (DSA_Preallocate.c)
 *     DSA_Create @ 0x180077D60 (DSA_Create.c)
 *     DSA_Destroy @ 0x1800844E0 (DSA_Destroy.c)
 *     memcpy_0 @ 0x1800AADBF (memcpy_0.c)
 */

HDSA __stdcall DSA_Clone(HDSA hdsa)
{
  void **v2; // rbx
  __int64 v3; // rax
  unsigned __int64 v4; // rsi

  v2 = (void **)DSA_Create(*((_DWORD *)hdsa + 5), *((_DWORD *)hdsa + 6));
  if ( v2 )
  {
    v3 = *(unsigned int *)hdsa;
    v4 = v3 * *((unsigned int *)hdsa + 5);
    if ( v4 <= 0xFFFFFFFF && (unsigned int)DSA_Preallocate(v2, (unsigned int)v3) )
    {
      memcpy_0(v2[1], *((const void **)hdsa + 1), (unsigned int)v4);
      *(_DWORD *)v2 = *(_DWORD *)hdsa;
    }
    else
    {
      DSA_Destroy((HDSA)v2);
      return 0LL;
    }
  }
  return (HDSA)v2;
}
