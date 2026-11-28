/*
 * XREFs of sub_1C002C1B4 @ 0x1C002C1B4
 * Callers:
 *     sub_1C002AD4C @ 0x1C002AD4C (sub_1C002AD4C.c)
 *     sub_1C002BA1C @ 0x1C002BA1C (sub_1C002BA1C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C002C1B4(_DWORD *a1, _DWORD *a2)
{
  unsigned int v2; // r9d
  _DWORD *v3; // r8
  unsigned int v4; // r10d
  unsigned int v5; // r11d

  v2 = 0;
  if ( (unsigned __int16)a2[6] >= 0x243u )
    return v2;
  if ( !a1 )
    return 1;
  v3 = a2 + 2;
  v4 = (unsigned __int16)a1[7];
  v5 = (unsigned __int16)a2[7];
  if ( v4 < v5 )
  {
    if ( (*v3 & 0xF) != 2 )
      goto LABEL_7;
    return 1;
  }
  if ( v4 > v5 )
    goto LABEL_8;
LABEL_7:
  if ( (*(_BYTE *)v3 & 0xF) == 3 )
    return 1;
LABEL_8:
  if ( a1 == a2 )
    return 1;
  return v2;
}
