/*
 * XREFs of ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x180101198
 * Callers:
 *     ?_ReadOS2Table@CTTFProps@@AEAAJXZ @ 0x180100BE8 (-_ReadOS2Table@CTTFProps@@AEAAJXZ.c)
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x180100F00 (-_CacheNameStrings@CTTFProps@@AEAAJGG@Z.c)
 *     ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x180101290 (-_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z.c)
 * Callees:
 *     ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z @ 0x18010147C (-_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 */

__int64 __fastcall CTTFProps::_TTFGetTableData(CTTFProps *this, unsigned int a2, int a3, unsigned int a4, void *a5)
{
  const void *v6; // rax
  unsigned int v7; // ebx

  if ( a2 + a3 < a2 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v6 = CTTFProps::_TTFGetSfntFragment(this, a2 + a3, a4);
    v7 = 0;
    if ( v6 )
      memcpy_0(a5, v6, a4);
    else
      return (unsigned int)-2147467259;
  }
  return v7;
}
