/*
 * XREFs of IppSetSubInterfaceLinkStatusUnderLock @ 0x1C009448C
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1C00942D0 (IpFlcUpdateSubInterface.c)
 *     IppSetDhcpOperationalStatus @ 0x1C017FE0C (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     IppInterfaceBwPersistParameters @ 0x1C0089608 (IppInterfaceBwPersistParameters.c)
 *     McTemplateK0qsq_EtwWriteTransfer @ 0x1C009107C (McTemplateK0qsq_EtwWriteTransfer.c)
 *     IppReconnectSubInterface @ 0x1C0094154 (IppReconnectSubInterface.c)
 *     IppStartRouterDiscovery @ 0x1C0095BD0 (IppStartRouterDiscovery.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C0144694 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppDisconnectInterface @ 0x1C017F1BC (IppDisconnectInterface.c)
 */

char __fastcall IppSetSubInterfaceLinkStatusUnderLock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  char v5; // r14
  bool v6; // si
  int v7; // ebp
  int v9; // eax
  bool v10; // zf
  char v11; // cl

  v4 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v6 = 0;
  v7 = a2;
  if ( (*(_BYTE *)(v4 + 408) & 1) == 0 )
  {
    v9 = *(_DWORD *)(a1 + 88);
    if ( (_DWORD)a2 == 1 )
    {
      if ( v9 != 1 )
      {
        v6 = *(_BYTE *)(a1 + 104) == 0;
        v10 = *(_DWORD *)(*(_QWORD *)(v4 + 48) + 24LL) == 0;
        *(_DWORD *)(a1 + 88) = 1;
        v5 = v10;
        if ( ++*(_DWORD *)(v4 + 40) == 1
          && dword_1C021B774
          && (!TcpipTraceFiltersExist || (*(_BYTE *)(v4 + 412) & 2) != 0)
          && (byte_1C0222703 & 0x40) != 0 )
        {
          McTemplateK0qsq_EtwWriteTransfer(
            (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEDIA_CONNECT_V1,
            a3,
            *(_DWORD *)(v4 + 8),
            *(const char **)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 8LL),
            **(_DWORD **)v4);
        }
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v4 + 20LL), 1u);
        *(_OWORD *)(v4 + 960) = 0LL;
        *(_OWORD *)(v4 + 976) = 0LL;
        *(_OWORD *)(v4 + 992) = 0LL;
      }
      if ( !*(_BYTE *)(a1 + 104) )
      {
        IppReconnectSubInterface(a1, v5);
        if ( (byte_1C022270B & 4) != 0 )
          McTemplateK0qqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&IP_INTERFACE_INTERNET_CONNECTIVITY_STATUS,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            *(_DWORD *)(v4 + 8),
            **(_DWORD **)v4,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 28LL),
            *(_DWORD *)(v4 + 420),
            -1);
        *(_DWORD *)(v4 + 420) = -1;
        *(_BYTE *)(v4 + 411) &= ~0x80u;
      }
      *(_BYTE *)(a1 + 104) = 0;
      v11 = *(_BYTE *)(v4 + 412);
      *(_BYTE *)(v4 + 412) = v11 & 0xFB;
      if ( (v11 & 8) != 0 && ((unsigned __int8)~(*(_BYTE *)(v4 + 408) >> 1) & (*(_BYTE *)(v4 + 409) >> 3) & 1) != 0 )
      {
        *(_BYTE *)(v4 + 412) = v11 & 0xF3;
        IppStartRouterDiscovery(v4);
        return 1;
      }
      return v6;
    }
    if ( v9 == 1 )
    {
      if ( (_DWORD)a2 == 5 )
      {
        if ( (_DWORD)a3 == 4 )
        {
          *(_BYTE *)(a1 + 104) = 1;
          return v6;
        }
        LOBYTE(a3) = a3 & 0xB;
        if ( (_BYTE)a3 == 8
          && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4)
          && (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 36LL) & 0x1000) != 0 )
        {
          *(_BYTE *)(a1 + 104) = 1;
          *(_BYTE *)(v4 + 412) |= 4u;
          return v6;
        }
      }
      *(_DWORD *)(a1 + 88) = v7;
      --*(_DWORD *)(v4 + 40);
      *(_BYTE *)(v4 + 409) &= ~4u;
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v4 + 20LL), 1u);
      if ( !*(_DWORD *)(v4 + 40) )
      {
        if ( dword_1C021B774
          && (!TcpipTraceFiltersExist || (*(_BYTE *)(v4 + 412) & 2) != 0)
          && (byte_1C0222703 & 0x40) != 0 )
        {
          McTemplateK0qsq_EtwWriteTransfer(
            (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEDIA_DISCONNECT_V1,
            a3,
            *(_DWORD *)(v4 + 8),
            *(const char **)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 8LL),
            **(_DWORD **)v4);
        }
        IppDisconnectInterface(v4);
        IppInterfaceBwPersistParameters(v4);
        v6 = (*(_BYTE *)(v4 + 412) & 0x10) != 0;
      }
      *(_BYTE *)(a1 + 104) = 0;
      *(_BYTE *)(v4 + 412) &= ~4u;
    }
    return v6;
  }
  return 0;
}
