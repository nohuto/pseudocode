/*
 * XREFs of IppTranslateTransmitToReceiveOOBs
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IppCreateLoopbackSplitList
 *     IppDispatchSendPacketHelper
 * Callees:
 *     Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledDeviceUsage
 *     IppInspectFillIpv4PacketChecksum
 *     NET_BUFFER_LIST_IS_TCP_LSO_SET
 *     NET_BUFFER_LIST_IS_TCP_RSC_SET
 */

char __fastcall IppTranslateTransmitToReceiveOOBs(int *a1, __int64 a2)
{
  __int64 v4; // rax
  int v5; // r8d
  int v6; // edx
  int *v7; // rax
  const NET_BUFFER_LIST *v8; // rcx
  _QWORD *i; // rbx
  __int64 v11; // [rsp+38h] [rbp+10h]

  v11 = *(_QWORD *)(a2 + 144);
  v4 = *(_QWORD *)(a2 + 320);
  if ( (v11 & 4) != 0 )
  {
    v5 = v11 & 0xFFFFFEF0 | 0x108;
  }
  else
  {
    if ( (v11 & 8) == 0 )
    {
      goto LABEL_6;
    }
    v5 = v11 & 0xFFFFFEE4 | 0x110;
  }
  LODWORD(v11) = v5;
  *(_QWORD *)(a2 + 144) = v11;
LABEL_6:
  if ( v4 )
  {
    v6 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
    *(_WORD *)(a2 + 282) = v4;
    *(_QWORD *)(a2 + 320) = 0LL;
    *(_WORD *)(a2 + 280) = ((unsigned __int16)v4 - (((unsigned int)v4 >> 20) & 0x3FF) + v6 - 9) / (unsigned __int16)v4;
  }
  LODWORD(v7) = Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledDeviceUsage();
  if ( (_DWORD)v7 )
  {
    LOBYTE(v7) = NET_BUFFER_LIST_IS_TCP_RSC_SET((const NET_BUFFER_LIST *)a2);
    if ( !(_BYTE)v7 )
    {
      LOBYTE(v7) = NET_BUFFER_LIST_IS_TCP_LSO_SET(v8);
      if ( !(_BYTE)v7 )
      {
        v7 = &Ipv4Global;
        if ( a1 == &Ipv4Global )
        {
          LOBYTE(v7) = KfdAreAllIpv4InLayersEmpty();
          if ( !(_BYTE)v7 )
          {
            for ( i = *(_QWORD **)(a2 + 8); i; i = (_QWORD *)*i )
            {
              LOBYTE(v7) = IppInspectFillIpv4PacketChecksum((__int64)i);
            }
          }
        }
      }
    }
  }
  return (char)v7;
}
