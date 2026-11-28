/*
 * XREFs of IPSecPopulateNsConnectionStateFromPacketHeader @ 0x1C019A8F0
 * Callers:
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C0258258 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C02583EC (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C025872C (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecPopulateNsConnectionStateFromPacketHeader(unsigned __int16 *a1, int a2, int a3, __int64 a4)
{
  int v5; // r8d
  unsigned __int16 *v6; // rdx
  unsigned __int16 v7; // ax
  __int64 result; // rax
  unsigned __int16 *v9; // r8
  unsigned __int16 *v10; // rax
  unsigned __int16 v11; // r8

  *(_BYTE *)(a4 + 64) = a3;
  v5 = a3 - 1;
  if ( v5 )
  {
    if ( v5 == 5 )
    {
      v9 = a1 + 1;
      if ( a2 )
      {
        *(_WORD *)(a4 + 66) = *a1;
        v10 = a1 + 1;
        v11 = *a1;
      }
      else
      {
        *(_WORD *)(a4 + 66) = *v9;
        v10 = a1;
        v11 = *v9;
      }
      *(_WORD *)(a4 + 68) = v11;
      result = *v10;
    }
    else
    {
      v6 = a1 + 1;
      if ( a2 )
      {
        *(_WORD *)(a4 + 66) = *a1;
        v7 = *a1;
      }
      else
      {
        *(_WORD *)(a4 + 66) = *v6;
        v7 = *v6;
        v6 = a1;
      }
      *(_WORD *)(a4 + 68) = v7;
      result = *v6;
    }
    *(_WORD *)(a4 + 70) = result;
  }
  else
  {
    *(_WORD *)(a4 + 66) = a1[2];
    result = a1[2];
    *(_WORD *)(a4 + 68) = result;
  }
  return result;
}
