/*
 * XREFs of IPSecFireExternalDiagEvent @ 0x1C01A7678
 * Callers:
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1C015EE28 (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1C015EF28 (WfpV6FireIpsecDiagEventFromNbl.c)
 *     IPSecUpdateSchedulerInfo @ 0x1C01AB9DC (IPSecUpdateSchedulerInfo.c)
 * Callees:
 *     memset @ 0x1C00D4400 (memset.c)
 *     IPSecFireDiagEvent @ 0x1C01A7548 (IPSecFireDiagEvent.c)
 */

__int64 __fastcall IPSecFireExternalDiagEvent(
        unsigned int a1,
        char a2,
        _DWORD *a3,
        __int16 a4,
        _DWORD *a5,
        __int16 a6,
        __int64 a7,
        char a8,
        int a9)
{
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _DWORD v16[16]; // [rsp+40h] [rbp-48h] BYREF

  memset(v16, 0, sizeof(v16));
  if ( a2 )
  {
    v16[1] = *a3;
    v16[0] = 4;
    v16[2] = *a5;
  }
  else
  {
    v13 = *(_OWORD *)a3;
    v16[0] = 6;
    v14 = *(_OWORD *)a5;
    *(_OWORD *)&v16[1] = v13;
    *(_OWORD *)&v16[5] = v14;
  }
  HIWORD(v16[13]) = a6;
  LOBYTE(v16[14]) = a8;
  LOWORD(v16[13]) = a4;
  return IPSecFireDiagEvent(v16, 0LL, 0LL, a1, 0, a9, 0LL);
}
