/*
 * XREFs of NtfsLookupNameLengthViaLcb @ 0x1C005F0E0
 * Callers:
 *     NtfsConstructFilePath @ 0x1C0058EAC (NtfsConstructFilePath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLookupNameLengthViaLcb(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // r8d
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // r9
  char v6; // r10
  unsigned int v7; // ecx
  __int64 v8; // r11
  __int64 v9; // r9

  v2 = 0;
  *a2 = 0;
  v3 = *(_QWORD *)(a1 + 48);
  if ( v3 == a1 + 48 )
  {
    v4 = *(unsigned int *)(a1 + 8);
    if ( (unsigned int)v4 <= 0xA )
    {
      v2 = *((unsigned __int16 *)&NtfsSystemFiles + 8 * v4);
LABEL_10:
      *a2 = 1;
    }
  }
  else
  {
    v5 = v3 - 56;
    v6 = 1;
    if ( v5 == *(_QWORD *)(*(_QWORD *)(a1 + 96) + 240LL) )
    {
LABEL_9:
      v2 += 2;
      goto LABEL_10;
    }
    while ( 1 )
    {
      v7 = v2 + 2;
      if ( v6 )
        v7 = v2;
      v8 = *(_QWORD *)(*(_QWORD *)(v5 + 24) + 176LL);
      v2 = v7 + *(unsigned __int16 *)(v5 + 72);
      v9 = *(_QWORD *)(v8 + 48);
      if ( v9 == v8 + 48 )
        break;
      v5 = v9 - 56;
      v6 = 0;
      if ( v5 == *(_QWORD *)(*(_QWORD *)(v8 + 96) + 240LL) )
        goto LABEL_9;
    }
  }
  return v2;
}
