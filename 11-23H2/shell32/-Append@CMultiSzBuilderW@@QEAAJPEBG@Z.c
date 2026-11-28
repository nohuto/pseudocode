/*
 * XREFs of ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x180493DDC
 * Callers:
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x1801D858C (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 *     ?_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z @ 0x1804954AC (-_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z.c)
 *     ?RemapDestNamesA@@YAJPEBGPEBDPEAPEAG@Z @ 0x18055B84C (-RemapDestNamesA@@YAJPEBGPEBDPEAPEAG@Z.c)
 *     ?RemapDestNamesW@@YAJPEBG0PEAPEAG@Z @ 0x18055B974 (-RemapDestNamesW@@YAJPEBG0PEAPEAG@Z.c)
 *     ?s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18069AD68 (-s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180088030 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 */

__int64 __fastcall CMultiSzBuilderW::Append(CMultiSzBuilderW *this, const unsigned __int16 *a2)
{
  __int64 v2; // rbp
  int v5; // ebx
  unsigned int v6; // esi
  void *v8[7]; // [rsp+30h] [rbp-38h] BYREF

  v2 = -1LL;
  v5 = -2147024809;
  do
    ++v2;
  while ( a2[v2] );
  if ( (int)v2 <= 0 )
    return (unsigned int)v5;
  v6 = (v2 + *((_DWORD *)this + 2) + 513) & 0xFFFFFE00;
  if ( v6 <= *((_DWORD *)this + 3) )
  {
    v5 = 0;
LABEL_14:
    memcpy_0((void *)(*(_QWORD *)this + 2LL * *((unsigned int *)this + 2)), a2, 2LL * ((int)v2 + 1));
    *((_DWORD *)this + 2) += v2 + 1;
    *(_WORD *)(*(_QWORD *)this + 2LL * *((unsigned int *)this + 2)) = 0;
    return (unsigned int)v5;
  }
  if ( v6 >= 0x7FFFFDFF )
  {
    v5 = -2147024882;
LABEL_11:
    if ( v5 >= 0 )
      goto LABEL_14;
    return (unsigned int)v5;
  }
  v8[0] = 0LL;
  if ( !is_mul_ok(v6, 2uLL) )
    return (unsigned int)-2147024362;
  v5 = CTCoAllocPolicy::Realloc(v8, (v6 * (unsigned __int128)2uLL) >> 64, *(void **)this, 2LL * v6, v8);
  if ( v5 >= 0 )
  {
    *(void **)this = v8[0];
    *((_DWORD *)this + 3) = v6;
    goto LABEL_11;
  }
  return (unsigned int)v5;
}
