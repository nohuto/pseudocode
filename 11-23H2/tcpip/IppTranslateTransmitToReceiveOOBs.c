/*
 * XREFs of IppTranslateTransmitToReceiveOOBs @ 0x1C00AD3C8
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C003F5A0 (IppDispatchSendPacketHelper.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C004850C (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppCreateLoopbackSplitList @ 0x1C00A29B0 (IppCreateLoopbackSplitList.c)
 * Callees:
 *     NET_BUFFER_LIST_IS_TCP_RSC_SET @ 0x1C00D3DF0 (NET_BUFFER_LIST_IS_TCP_RSC_SET.c)
 *     Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledDeviceUsage @ 0x1C00D3EAC (Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledDeviceUsage.c)
 *     NET_BUFFER_LIST_IS_TCP_LSO_SET @ 0x1C00D3F00 (NET_BUFFER_LIST_IS_TCP_LSO_SET.c)
 *     IppInspectFillIpv4PacketChecksum @ 0x1C01AE570 (IppInspectFillIpv4PacketChecksum.c)
 */

int *__fastcall IppTranslateTransmitToReceiveOOBs(int *a1, unsigned __int64 a2)
{
  _QWORD *v2; // rbx
  int *v3; // rdi
  __int64 v4; // rax
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // edx
  unsigned int v8; // eax
  int *result; // rax
  _QWORD *i; // rbx
  int *v11; // [rsp+38h] [rbp+10h]

  v2 = (_QWORD *)a2;
  v11 = *(int **)(a2 + 144);
  v3 = a1;
  v4 = *(_QWORD *)(a2 + 320);
  if ( ((unsigned __int8)v11 & 4) != 0 )
  {
    v5 = (unsigned int)v11 & 0xFFFFFEF0 | 0x108;
  }
  else
  {
    if ( ((unsigned __int8)v11 & 8) == 0 )
      goto LABEL_6;
    v5 = (unsigned int)v11 & 0xFFFFFEE4 | 0x110;
  }
  LODWORD(v11) = v5;
  a1 = v11;
  *(_QWORD *)(a2 + 144) = v11;
LABEL_6:
  if ( v4 )
  {
    v6 = (unsigned __int16)v4;
    v7 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
    *((_WORD *)v2 + 141) = v4;
    a1 = (int *)((unsigned __int16)v4 - (((unsigned int)v4 >> 20) & 0x3FF));
    v8 = (_DWORD)a1 + v7 - 9;
    a2 = v7;
    LODWORD(a2) = v8 % v6;
    v2[40] = 0LL;
    *((_WORD *)v2 + 140) = v8 / v6;
  }
  result = (int *)Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledDeviceUsage(a1, a2);
  if ( (_DWORD)result )
  {
    result = (int *)NET_BUFFER_LIST_IS_TCP_RSC_SET(v2);
    if ( !(_BYTE)result )
    {
      result = (int *)NET_BUFFER_LIST_IS_TCP_LSO_SET();
      if ( !(_BYTE)result )
      {
        result = &Ipv4Global;
        if ( v3 == &Ipv4Global )
        {
          result = (int *)KfdAreAllIpv4InLayersEmpty();
          if ( !(_BYTE)result )
          {
            for ( i = (_QWORD *)v2[1]; i; i = (_QWORD *)*i )
              result = (int *)IppInspectFillIpv4PacketChecksum(i);
          }
        }
      }
    }
  }
  return result;
}
