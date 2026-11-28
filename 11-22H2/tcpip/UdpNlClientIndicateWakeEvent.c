/*
 * XREFs of UdpNlClientIndicateWakeEvent @ 0x1C01590D0
 * Callers:
 *     <none>
 * Callees:
 *     InetWakeIsValidWakePort @ 0x1C01D3378 (InetWakeIsValidWakePort.c)
 */

void __fastcall UdpNlClientIndicateWakeEvent(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  if ( a2 == 1 && *(_BYTE *)(a5 + 56) != 1 && *(_DWORD *)(a5 + 48) == 17 )
  {
    if ( (unsigned __int8)InetWakeIsValidWakePort(*(unsigned __int16 *)(a5 + 54), UdpWakePortPool) )
      *(_BYTE *)(a5 + 56) = 1;
  }
}
