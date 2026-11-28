/*
 * XREFs of ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1804CCEB0
 * Callers:
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x1804CB8FC (-_CacheNameStrings@CTTFProps@@AEAAJGG@Z.c)
 *     ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x1804CBDE8 (-_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z.c)
 *     ?_ReadOS2Table@CTTFProps@@AEAAJXZ @ 0x1804CC4C4 (-_ReadOS2Table@CTTFProps@@AEAAJXZ.c)
 * Callees:
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z @ 0x1804CCE50 (-_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z.c)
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
    v6 = (const void *)CTTFProps::_TTFGetSfntFragment(this, a2 + a3, a4);
    v7 = 0;
    if ( v6 )
      memcpy_0(a5, v6, a4);
    else
      return (unsigned int)-2147467259;
  }
  return v7;
}
