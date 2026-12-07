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

char __fastcall IppTranslateTransmitToReceiveOOBs(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int *v3; // rdi
  __int64 v4; // rax
  int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // edx
  unsigned int v8; // eax
  int *v9; // rax
  const NET_BUFFER_LIST *v10; // rcx
  _QWORD *i; // rbx
  __int64 v13; // [rsp+38h] [rbp+10h]

  v2 = a2;
  v13 = *(_QWORD *)(a2 + 144);
  v3 = (int *)a1;
  v4 = *(_QWORD *)(a2 + 320);
  if ( (v13 & 4) != 0 )
  {
    v5 = v13 & 0xFFFFFEF0 | 0x108;
  }
  else
  {
    if ( (v13 & 8) == 0 )
    {
      goto LABEL_6;
    }
    v5 = v13 & 0xFFFFFEE4 | 0x110;
  }
  LODWORD(v13) = v5;
  a1 = v13;
  *(_QWORD *)(a2 + 144) = v13;
LABEL_6:
  if ( v4 )
  {
    v6 = (unsigned __int16)v4;
    v7 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
    *(_WORD *)(v2 + 282) = v4;
    a1 = (unsigned __int16)v4 - (((unsigned int)v4 >> 20) & 0x3FF);
    v8 = a1 + v7 - 9;
    a2 = v7;
    LODWORD(a2) = v8 % v6;
    *(_QWORD *)(v2 + 320) = 0LL;
    *(_WORD *)(v2 + 280) = v8 / v6;
  }
  LODWORD(v9) = Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledDeviceUsage(a1, a2);
  if ( (_DWORD)v9 )
  {
    LOBYTE(v9) = NET_BUFFER_LIST_IS_TCP_RSC_SET((const NET_BUFFER_LIST *)v2);
    if ( !(_BYTE)v9 )
    {
      LOBYTE(v9) = NET_BUFFER_LIST_IS_TCP_LSO_SET(v10);
      if ( !(_BYTE)v9 )
      {
        v9 = &Ipv4Global;
        if ( v3 == &Ipv4Global )
        {
          LOBYTE(v9) = KfdAreAllIpv4InLayersEmpty();
          if ( !(_BYTE)v9 )
          {
            for ( i = *(_QWORD **)(v2 + 8); i; i = (_QWORD *)*i )
            {
              LOBYTE(v9) = IppInspectFillIpv4PacketChecksum((__int64)i);
            }
          }
        }
      }
    }
  }
  return (char)v9;
}
