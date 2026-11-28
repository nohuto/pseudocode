/*
 * XREFs of sub_1800D8700 @ 0x1800D8700
 * Callers:
 *     sub_1800D5EB4 @ 0x1800D5EB4 (sub_1800D5EB4.c)
 *     sub_1800D605C @ 0x1800D605C (sub_1800D605C.c)
 *     sub_1800D6114 @ 0x1800D6114 (sub_1800D6114.c)
 *     sub_1800D63A0 @ 0x1800D63A0 (sub_1800D63A0.c)
 *     sub_1800DF218 @ 0x1800DF218 (sub_1800DF218.c)
 *     sub_1800E3BDC @ 0x1800E3BDC (sub_1800E3BDC.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800D8700(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // al
  unsigned __int16 v3; // ax
  unsigned int v4; // eax
  bool result; // al

  result = 1;
  if ( *(_DWORD *)a1 >= *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a1 > *(_DWORD *)a2 )
      return 0;
    v2 = *(_BYTE *)(a2 + 4);
    if ( *(_BYTE *)(a1 + 4) >= v2 )
    {
      if ( *(_BYTE *)(a1 + 4) > v2 )
        return 0;
      v3 = *(_WORD *)(a2 + 6);
      if ( *(_WORD *)(a1 + 6) >= v3 )
      {
        if ( *(_WORD *)(a1 + 6) > v3 )
          return 0;
        v4 = *(_DWORD *)(a2 + 8);
        if ( *(_DWORD *)(a1 + 8) >= v4 && (*(_DWORD *)(a1 + 8) > v4 || *(_DWORD *)(a1 + 12) >= *(_DWORD *)(a2 + 12)) )
          return 0;
      }
    }
  }
  return result;
}
