/*
 * XREFs of PciArbiter_PackResource
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciArbiter_PackResource(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // al
  __int16 v5; // r11
  _WORD *v6; // r10
  _WORD *v7; // rcx
  __int16 v9; // cx

  v3 = *(_BYTE *)(a1 + 1);
  if ( v3 == 3 )
  {
    v6 = (_WORD *)(a1 + 4);
    v9 = *(_WORD *)(a1 + 4);
    if ( (v9 & 0x40) != 0 && (v9 & 4) == 0 )
    {
      goto LABEL_11;
    }
  }
  else if ( v3 != 7 )
  {
    v5 = *(_WORD *)(a1 + 4);
    v6 = (_WORD *)(a1 + 4);
LABEL_4:
    v7 = v6;
    if ( v3 != 1 || (v5 & 0x80u) == 0 )
    {
      goto LABEL_6;
    }
    goto LABEL_11;
  }
  v5 = *(_WORD *)(a1 + 4);
  v6 = (_WORD *)(a1 + 4);
  if ( (v5 & 0x44) != 0x44 )
  {
    goto LABEL_4;
  }
LABEL_11:
  v7 = v6;
  if ( !*(_DWORD *)(a1 + 8) )
  {
    v3 = 0;
  }
LABEL_6:
  *(_BYTE *)a3 = v3;
  *(_WORD *)(a3 + 2) = *v7;
  *(_BYTE *)(a3 + 1) = *(_BYTE *)(a1 + 2);
  *(_QWORD *)(a3 + 4) = a2;
  *(_DWORD *)(a3 + 12) = *(_DWORD *)(a1 + 8);
  return 0LL;
}
