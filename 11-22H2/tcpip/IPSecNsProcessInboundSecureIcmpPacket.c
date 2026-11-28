/*
 * XREFs of IPSecNsProcessInboundSecureIcmpPacket @ 0x1C0262668
 * Callers:
 *     IPSecNsProcessInboundSecurePacket @ 0x1C0262710 (IPSecNsProcessInboundSecurePacket.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C0262874 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0262A18 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecureIcmpPacket(__int64 a1, __int64 a2, unsigned __int8 *a3, _QWORD *a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rbx
  unsigned int v6; // r10d
  unsigned int v7; // r10d
  unsigned int v8; // r10d
  unsigned int v9; // r10d
  unsigned int v10; // r10d

  v4 = *a3;
  v5 = 0LL;
  *a4 = 0LL;
  if ( v4 > 0xB )
  {
    v9 = v4 - 12;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 && v10 != 4 )
        return v5;
      goto LABEL_12;
    }
  }
  else if ( v4 != 11 )
  {
    if ( !v4 )
      return v5;
    v6 = v4 - 3;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 4;
        if ( v8 && v8 != 2 )
          return v5;
LABEL_12:
        v5 = IPSecNsProcessInboundSecurePacketCommon(a1, 1, a2, (_DWORD)a3, (__int64)a4);
        if ( !v5 )
          return v5;
        goto LABEL_15;
      }
    }
  }
  v5 = IPSecNsProcessInboundSecurePacketIcmpError(a1, a2, a4);
LABEL_15:
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPSecNsProcessInboundSecureIcmpPacket", 1362LL);
  return v5;
}
