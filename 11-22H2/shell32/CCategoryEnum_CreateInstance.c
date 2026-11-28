/*
 * XREFs of CCategoryEnum_CreateInstance @ 0x180351D40
 * Callers:
 *     SHCreateCategoryEnum @ 0x180351DD0 (SHCreateCategoryEnum.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ??0CCategoryEnum@@QEAA@XZ @ 0x18034FE50 (--0CCategoryEnum@@QEAA@XZ.c)
 *     ?Release@CCategoryEnum@@UEAAKXZ @ 0x180350C50 (-Release@CCategoryEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CCategoryEnum_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CCategoryEnum *v6; // rax
  CCategoryEnum *v7; // rax
  CCategoryEnum *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCategoryEnum *)operator new(0xE8uLL);
  if ( v6 )
  {
    v7 = CCategoryEnum::CCategoryEnum(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1806E00B0, a2, a3);
      CCategoryEnum::Release(v8);
    }
  }
  return v5;
}
