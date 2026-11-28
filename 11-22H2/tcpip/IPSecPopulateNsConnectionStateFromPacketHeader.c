/*
 * XREFs of IPSecPopulateNsConnectionStateFromPacketHeader @ 0x1C01A7B80
 * Callers:
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C0262874 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0262A18 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C0262D5C (IPSecNsProcessOutboundSecurePacketIcmpError.c)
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
