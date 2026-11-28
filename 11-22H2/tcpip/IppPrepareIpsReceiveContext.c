/*
 * XREFs of IppPrepareIpsReceiveContext @ 0x1C00E0880
 * Callers:
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C00E0452 (IppIndicatePacketsToIpsServiceChain.c)
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x1C01955F0 (IppIndicateArpPacketsToIpsServiceChain.c)
 * Callees:
 *     <none>
 */

char __fastcall IppPrepareIpsReceiveContext(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // r11
  unsigned __int16 v4; // ax
  __int64 v5; // rdx
  _QWORD *v6; // r9
  char result; // al

  v2 = *(_WORD *)(a1 + 34);
  while ( 1 )
  {
    v4 = *(_WORD *)(a1 + 32) + 1;
    *(_WORD *)(a1 + 32) = v4;
    if ( v4 > v2 )
      break;
    v5 = *(_QWORD *)(a1 + 24) + 56LL * v4;
    v6 = (_QWORD *)(v5 + 8);
    if ( *(_QWORD *)(v5 + 8) && (*(_BYTE *)(v5 + 52) & 4) == 0 && !*(_DWORD *)(v5 + 48) )
    {
      result = 1;
      *(_OWORD *)a2 = *(_OWORD *)v5;
      *(_QWORD *)(a2 + 16) = *(_QWORD *)(v5 + 16);
      *v6 = 0LL;
      *(_QWORD *)(v5 + 16) = v6;
      return result;
    }
  }
  *(_WORD *)(a1 + 32) = -1;
  *(_WORD *)(a1 + 34) = *(_WORD *)(a1 + 36);
  return 0;
}
