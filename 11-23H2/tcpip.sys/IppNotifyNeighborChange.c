/*
 * XREFs of IppNotifyNeighborChange
 * Callers:
 *     IppDeleteNeighbor
 *     IppDeleteNeighborsUnderNSLock
 *     IppInsertNeighbor
 *     IppNeighborSetTimeout
 *     IppUpdateNeighbor
 *     IppUpdateNeighborAddress
 *     IppUpdateNeighborReachability
 *     TcpNotifyTcbDelay
 * Callees:
 *     IppDereferenceNsiClientContext
 *     IppTraceNeighborChangeNotificationEvent
 *     McTemplateK0z_EtwWriteTransfer
 */

void __fastcall IppNotifyNeighborChange(__int64 a1, int a2, __int64 a3, char a4)
{
  __int64 v8; // rbp
  __int64 v9; // rbx
  signed __int32 v10; // eax
  _QWORD *Pool2; // rax
  __int64 v12; // r8

  v8 = **(_QWORD **)(a1 + 8);
  v9 = *(_QWORD *)(v8 + 40);
  if ( (*(_BYTE *)(v8 + 64) & 0x40) != 0 && (*(_BYTE *)(a1 + 69) & 8) != 0 )
  {
    while ( 1 )
    {
      v10 = *(_DWORD *)(v9 + 19536);
      if ( (v10 & 1) != 0 )
      {
        break;
      }
      if ( v10 == _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 19536), v10 + 2, v10) )
      {
        if ( *(_BYTE *)(*(_QWORD *)(v9 + 19528) + 47LL) )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'gnpI');
          if ( Pool2 )
          {
            Pool2[2] = a1;
            Pool2[1] = IppNotifyNeighborChangeAtPassive;
            *((_DWORD *)Pool2 + 6) = a2;
            *((_DWORD *)Pool2 + 7) = 1;
            if ( a3 )
            {
              *((_OWORD *)Pool2 + 2) = *(_OWORD *)a3;
              Pool2[6] = *(_QWORD *)(a3 + 16);
            }
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
            NetioInsertWorkQueue(v8 + 80, (__int64)Pool2);
            IppTraceNeighborChangeNotificationEvent(a1, a4);
          }
          else
          {
            IppDereferenceNsiClientContext(v9);
            if ( unk_1C0222703 < 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v12,
                L"neighbor change notify workitem (IPNG)");
            }
          }
        }
        else
        {
          IppDereferenceNsiClientContext(v9);
        }
        return;
      }
    }
  }
}
