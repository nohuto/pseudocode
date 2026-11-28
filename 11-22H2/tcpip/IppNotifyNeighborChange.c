/*
 * XREFs of IppNotifyNeighborChange @ 0x1C0017B3C
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C000523C (TcpNotifyTcbDelay.c)
 *     IppInsertNeighbor @ 0x1C0017088 (IppInsertNeighbor.c)
 *     IppUpdateNeighborAddress @ 0x1C0017330 (IppUpdateNeighborAddress.c)
 *     IppUpdateNeighbor @ 0x1C001C9AC (IppUpdateNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C0078238 (IppNeighborSetTimeout.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C008956C (IppDeleteNeighborsUnderNSLock.c)
 *     IppDeleteNeighbor @ 0x1C01807A0 (IppDeleteNeighbor.c)
 *     IppUpdateNeighborReachability @ 0x1C0181D60 (IppUpdateNeighborReachability.c)
 * Callees:
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C0017C94 (IppTraceNeighborChangeNotificationEvent.c)
 *     IppDereferenceNsiClientContext @ 0x1C00ABC34 (IppDereferenceNsiClientContext.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

char __fastcall IppNotifyNeighborChange(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rax
  __int64 v9; // rbp
  __int64 v10; // rbx
  __int64 Pool2; // rax
  __int64 v12; // r8

  v4 = *(_QWORD *)(a1 + 8);
  v9 = *(_QWORD *)v4;
  v10 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  if ( (*(_BYTE *)(*(_QWORD *)v4 + 64LL) & 0x40) != 0 && (*(_BYTE *)(a1 + 69) & 8) != 0 )
  {
    while ( 1 )
    {
      LODWORD(v4) = *(_DWORD *)(v10 + 19536);
      if ( (v4 & 1) != 0 )
        break;
      if ( (_DWORD)v4 == _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 19536), v4 + 2, v4) )
      {
        if ( *(_BYTE *)(*(_QWORD *)(v10 + 19528) + 47LL) )
        {
          Pool2 = ExAllocatePool2(64LL, 56LL, 1735290953LL);
          if ( Pool2 )
          {
            *(_QWORD *)(Pool2 + 16) = a1;
            *(_QWORD *)(Pool2 + 8) = IppNotifyNeighborChangeAtPassive;
            *(_DWORD *)(Pool2 + 24) = a2;
            *(_DWORD *)(Pool2 + 28) = 1;
            if ( a3 )
            {
              *(_OWORD *)(Pool2 + 32) = *(_OWORD *)a3;
              *(_QWORD *)(Pool2 + 48) = *(_QWORD *)(a3 + 16);
            }
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
            NetioInsertWorkQueue(v9 + 80, Pool2);
            LOBYTE(v4) = IppTraceNeighborChangeNotificationEvent(a1, a4);
          }
          else
          {
            IppDereferenceNsiClientContext(v10);
            LOBYTE(v4) = byte_1C0221743;
            if ( byte_1C0221743 < 0 )
              LOBYTE(v4) = McTemplateK0z_EtwWriteTransfer(
                             &MICROSOFT_TCPIP_PROVIDER_Context,
                             &TCPIP_MEMORY_FAILURES,
                             v12,
                             L"neighbor change notify workitem (IPNG)");
          }
        }
        else
        {
          LOBYTE(v4) = IppDereferenceNsiClientContext(v10);
        }
        return v4;
      }
    }
  }
  return v4;
}
