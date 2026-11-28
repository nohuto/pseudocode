/*
 * XREFs of IPSecFillOffloadAddSaV1 @ 0x1C0270438
 * Callers:
 *     IPSecPlumbSa @ 0x1C026C9E0 (IPSecPlumbSa.c)
 * Callees:
 *     IPSecFillSecAssocAndKeyV1 @ 0x1C02705B0 (IPSecFillSecAssocAndKeyV1.c)
 */

void __fastcall IPSecFillOffloadAddSaV1(__int64 a1, unsigned __int32 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rdi
  __int64 v5; // rsi
  unsigned __int16 v6; // r10
  char v7; // bl
  int v8; // eax
  __int64 v9; // rax
  int v10; // eax

  v3 = 1072LL;
  v4 = 0LL;
  v5 = 0LL;
  if ( *(_DWORD *)(a1 + 120) != 4 )
    v3 = 1084LL;
  v6 = *(_WORD *)(a1 + 184);
  if ( *(_DWORD *)(a1 + 120) != 4 )
    goto LABEL_10;
  v7 = 1;
  if ( *(_WORD *)(a1 + 1078) || (v8 = 0, *(_WORD *)(a1 + 1076)) )
    v8 = 1;
  if ( v8 )
  {
    if ( a2 < 0xC8 )
      return;
    v5 = a3;
    *(_DWORD *)a3 = _byteswap_ulong(*(_DWORD *)(a1 + 1068));
    *(_DWORD *)(a3 + 8) = _byteswap_ulong(*(_DWORD *)(v3 + a1));
    *(_DWORD *)(a3 + 4) = -1;
    *(_DWORD *)(a3 + 12) = -1;
    *(_WORD *)(a3 + 180) = -27631;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_DWORD *)(a3 + 176) = 1;
    *(_QWORD *)(a3 + 184) = 0LL;
    *(_WORD *)(a3 + 32) |= 2 - ((*(_DWORD *)(a1 + 504) & 2) != 0);
    v9 = 196LL;
  }
  else
  {
LABEL_10:
    if ( a2 < 0xB8 )
      return;
    v4 = a3;
    a2 = _byteswap_ulong(*(_DWORD *)(a1 + 1068));
    if ( (*(_DWORD *)(a1 + 504) & 0x100) != 0 )
    {
      *(_DWORD *)(a3 + 24) = a2;
      *(_DWORD *)(a3 + 28) = _byteswap_ulong(*(_DWORD *)(v3 + a1));
    }
    else
    {
      *(_DWORD *)a3 = a2;
      *(_DWORD *)(a3 + 8) = _byteswap_ulong(*(_DWORD *)(v3 + a1));
    }
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_DWORD *)(a3 + 4) = -1;
    v7 = 0;
    *(_DWORD *)(a3 + 12) = -1;
    *(_WORD *)(a3 + 32) |= 2 - ((*(_DWORD *)(a1 + 504) & 2) != 0);
    v9 = 180LL;
  }
  *(_WORD *)(a3 + 34) = v6;
  v10 = IPSecFillSecAssocAndKeyV1(a1, a2, v6, (int)a3 + 36, a3 + v9);
  if ( v7 )
    *(_DWORD *)(v5 + 192) = v10;
  else
    *(_DWORD *)(v4 + 176) = v10;
}
