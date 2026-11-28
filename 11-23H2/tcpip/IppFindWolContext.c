/*
 * XREFs of IppFindWolContext @ 0x1C00A1EB8
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C0071CC4 (IppEvaluateSortInformation.c)
 *     IppRemoveWolForAddress @ 0x1C00A1DF4 (IppRemoveWolForAddress.c)
 *     IppFillSortingElement @ 0x1C00B467C (IppFillSortingElement.c)
 *     IppPreProcessSetInterfaceProperty @ 0x1C017FBB0 (IppPreProcessSetInterfaceProperty.c)
 *     IppAddWolForAddress @ 0x1C018BAD4 (IppAddWolForAddress.c)
 *     IppUpdateWolForAddress @ 0x1C018D464 (IppUpdateWolForAddress.c)
 * Callees:
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 */

__int64 *__fastcall IppFindWolContext(__int64 a1)
{
  __int64 *v1; // r8
  __int64 *v3; // rsi
  __int64 *v4; // rbx
  size_t v5; // r15
  unsigned int v7; // ebp
  unsigned __int8 v8; // di
  const void *v9; // r12

  v1 = *(__int64 **)(a1 + 8);
  v3 = v1 + 115;
  v4 = (__int64 *)v1[115];
  v5 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v1 + 40) + 16LL) + 6LL);
  while ( 1 )
  {
    if ( v4 == v3 )
      return 0LL;
    v7 = *((_DWORD *)v4 + 17);
    v8 = 0;
    if ( v7 )
      break;
LABEL_8:
    v4 = (__int64 *)*v4;
  }
  v9 = **(const void ***)(a1 + 16);
  while ( memcmp((char *)&v4[2 * v8 + 4] + 4, v9, v5) )
  {
    if ( ++v8 >= v7 )
      goto LABEL_8;
  }
  return v4;
}
