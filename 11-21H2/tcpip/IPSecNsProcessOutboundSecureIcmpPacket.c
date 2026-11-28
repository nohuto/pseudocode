/*
 * XREFs of IPSecNsProcessOutboundSecureIcmpPacket @ 0x1C025860C
 * Callers:
 *     IPSecNsProcessOutboundSecurePacketList @ 0x1C02588F8 (IPSecNsProcessOutboundSecurePacketList.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x1C02586C8 (IPSecNsProcessOutboundSecurePacketCommon.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C025872C (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 */

__int64 __fastcall IPSecNsProcessOutboundSecureIcmpPacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _BYTE *a5,
        __int64 a6,
        int a7)
{
  __int64 v7; // rbx
  unsigned int v8; // r10d
  __int64 v9; // rax
  unsigned int v10; // r10d
  unsigned int v11; // r10d

  v7 = 0LL;
  v8 = (unsigned __int8)*a5;
  if ( v8 > 0xC )
  {
    v10 = v8 - 13;
    if ( !v10 )
      return v7;
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 != 4 )
        return v7;
    }
    goto LABEL_13;
  }
  if ( v8 < 0xB )
  {
    if ( !*a5 )
    {
LABEL_13:
      if ( a6 )
        IPSecNsProcessOutboundSecurePacketCommon(1, a4, (_DWORD)a5, a6, a7);
      return v7;
    }
    if ( v8 <= 2 )
      return v7;
    if ( v8 > 4 )
    {
      if ( v8 != 9 )
        return v7;
      goto LABEL_13;
    }
  }
  v9 = IPSecNsProcessOutboundSecurePacketIcmpError(a1, a2, a3);
  v7 = v9;
  if ( v9 )
    WfpReportErrorIPSec(v9, "IPSecNsProcessOutboundSecureIcmpPacket");
  return v7;
}
