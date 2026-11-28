/*
 * XREFs of PciBridgeStart @ 0x1C005DDEC
 * Callers:
 *     PciBus_Start @ 0x1C0053D50 (PciBus_Start.c)
 * Callees:
 *     memset @ 0x1C0010D00 (memset.c)
 *     ExpressBridgeStart @ 0x1C0053B30 (ExpressBridgeStart.c)
 *     PciBridgeProcessStartResources @ 0x1C005DEBC (PciBridgeProcessStartResources.c)
 */

__int64 __fastcall PciBridgeStart(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  __int64 result; // rax
  int v8; // edx
  unsigned __int64 v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rcx

  v4 = a1 + 776;
  memset((void *)(a1 + 776), 0, 0x78uLL);
  if ( !a2 || (result = PciBridgeProcessStartResources(a1, a2 + 20, *(unsigned int *)(a2 + 16), v4), (int)result >= 0) )
  {
    v8 = *(_DWORD *)(a1 + 920);
    v9 = *(_QWORD *)(a1 + 696) - *(_QWORD *)(a1 + 816);
    if ( !v9 )
    {
      v9 = *(_QWORD *)(a1 + 704) - *(_QWORD *)(a1 + 824);
      if ( !v9 )
        v9 = *(unsigned int *)(a1 + 712) - (unsigned __int64)*(unsigned int *)(a1 + 832);
    }
    if ( v9 )
      v10 = v8 & 0xFFFFFFFB;
    else
      v10 = v8 | 4;
    v11 = *(_QWORD *)(a1 + 936);
    *(_DWORD *)(a1 + 920) = v10;
    if ( !v11 )
      return 0LL;
    result = ExpressBridgeStart(v11, a2, a3);
    if ( (int)result >= 0 )
      return 0LL;
  }
  return result;
}
