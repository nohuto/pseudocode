/*
 * XREFs of IPSecFillOffloadAddSaV2 @ 0x1C0271BA0
 * Callers:
 *     IPSecPlumbSa @ 0x1C026DA30 (IPSecPlumbSa.c)
 * Callees:
 *     IPSecFillSecAssocAndKeyV2 @ 0x1C0271C84 (IPSecFillSecAssocAndKeyV2.c)
 */

__int64 __fastcall IPSecFillOffloadAddSaV2(__int64 a1, int a2, __int64 a3)
{
  bool v3; // zf
  int v4; // r10d
  __int64 v5; // r9
  __int128 v6; // xmm1
  int v7; // eax

  *(_DWORD *)a3 = 11141504;
  v3 = *(_DWORD *)(a1 + 120) == 4;
  v4 = *(_DWORD *)(a1 + 184);
  *(_DWORD *)(a3 + 4) = v4;
  v5 = 1072LL;
  if ( !v3 )
    v5 = 1084LL;
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
    *(_DWORD *)(a3 + 8) |= 1u;
  if ( *(_DWORD *)(a1 + 120) == 4 )
  {
    *(_DWORD *)(a3 + 12) = _byteswap_ulong(*(_DWORD *)(a1 + 1068));
    *(_DWORD *)(a3 + 16) = _byteswap_ulong(*(_DWORD *)(v5 + a1));
  }
  else
  {
    *(_OWORD *)(a3 + 12) = *(_OWORD *)(a1 + 1068);
    v6 = *(_OWORD *)(v5 + a1);
    *(_DWORD *)(a3 + 8) |= 0x10u;
    *(_OWORD *)(a3 + 28) = v6;
  }
  if ( *(_DWORD *)(a1 + 120) == 4 )
  {
    if ( *(_WORD *)(a1 + 1078) || (v7 = 0, *(_WORD *)(a1 + 1076)) )
      v7 = 1;
    if ( v7 )
      *(_DWORD *)(a3 + 56) = 1;
  }
  *(_QWORD *)(a3 + 48) = 0LL;
  *(_DWORD *)(a3 + 156) = a2 - 176;
  *(_DWORD *)(a3 + 160) = 176;
  return IPSecFillSecAssocAndKeyV2(a1, 0, (unsigned __int16)v4, (int)a3 + 60, a3 + 176);
}
