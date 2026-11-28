/*
 * XREFs of PciArbiter_PackResource @ 0x1C005ADD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciArbiter_PackResource(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r9
  __int16 v4; // r10
  char v5; // al

  v3 = *(_BYTE *)(a1 + 1);
  v4 = *(_WORD *)(a1 + 4);
  if ( v3 == 3 )
  {
    if ( (v4 & 0x44) == 0x40 )
      goto LABEL_8;
  }
  else if ( v3 != 7 )
  {
    goto LABEL_3;
  }
  if ( (v4 & 0x44) == 0x44 )
    goto LABEL_8;
LABEL_3:
  if ( v3 == 1 && (v4 & 0x80u) != 0 )
  {
LABEL_8:
    v5 = 0;
    if ( !*(_DWORD *)(a1 + 8) )
      goto LABEL_6;
  }
  v5 = *(_BYTE *)(a1 + 1);
LABEL_6:
  *(_BYTE *)a3 = v5;
  *(_WORD *)(a3 + 2) = *(_WORD *)(a1 + 4);
  *(_BYTE *)(a3 + 1) = *(_BYTE *)(a1 + 2);
  *(_QWORD *)(a3 + 4) = a2;
  *(_DWORD *)(a3 + 12) = *(_DWORD *)(a1 + 8);
  return 0LL;
}
