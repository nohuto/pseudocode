/*
 * XREFs of IpmiLibReadOneByte
 * Callers:
 *     IpmiLibpKcsHandleError
 *     IpmiLibpKcsReceiveResponseFromBmc
 *     IpmiLibpKcsSendRequestToBMC
 *     IpmiLibpKcsSpinRegister
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall IpmiLibReadOneByte(__int64 a1, unsigned __int8 a2)
{
  if ( unk_140C2CC18 )
  {
    return __inbyte(xmmword_140C2CC60 + a2 * BYTE8(WheaIpmiContext));
  }
  else
  {
    return *(_BYTE *)(xmmword_140C2CC60 + BYTE8(WheaIpmiContext) * (unsigned int)a2);
  }
}
