/*
 * XREFs of IPSecPopulateNsConnectionStateFromPacketHeader
 * Callers:
 *     IPSecNsProcessInboundSecurePacketCommon
 *     IPSecNsProcessInboundSecurePacketIcmpError
 *     IPSecNsProcessOutboundSecurePacketIcmpError
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecPopulateNsConnectionStateFromPacketHeader(_WORD *a1, int a2, int a3, __int64 a4)
{
  _WORD *v5; // rdx
  __int16 v6; // ax
  __int64 result; // rax

  *(_BYTE *)(a4 + 64) = a3;
  if ( a3 == 1 )
  {
    *(_WORD *)(a4 + 66) = a1[2];
    result = (unsigned __int16)a1[2];
    *(_WORD *)(a4 + 68) = result;
  }
  else
  {
    v5 = a1 + 1;
    if ( a2 )
    {
      *(_WORD *)(a4 + 66) = *a1;
      v6 = *a1;
    }
    else
    {
      *(_WORD *)(a4 + 66) = *v5;
      v6 = *v5;
      v5 = a1;
    }
    *(_WORD *)(a4 + 68) = v6;
    result = (unsigned __int16)*v5;
    *(_WORD *)(a4 + 70) = result;
  }
  return result;
}
