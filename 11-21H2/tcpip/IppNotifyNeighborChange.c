/*
 * XREFs of IppNotifyNeighborChange @ 0x1C0003250
 * Callers:
 *     IppUpdateNeighborReachability @ 0x1C0002B2C (IppUpdateNeighborReachability.c)
 *     IppInsertNeighbor @ 0x1C0002FAC (IppInsertNeighbor.c)
 *     IppUpdateNeighborAddress @ 0x1C00031B4 (IppUpdateNeighborAddress.c)
 *     TcpNotifyTcbDelay @ 0x1C001E1AC (TcpNotifyTcbDelay.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C009185C (IppDeleteNeighborsUnderNSLock.c)
 *     IppDeleteNeighbor @ 0x1C0172DE0 (IppDeleteNeighbor.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     IppDereferenceNsiClientContext @ 0x1C00963CC (IppDereferenceNsiClientContext.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer @ 0x1C0173FC0 (McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer.c)
 */

char __fastcall IppNotifyNeighborChange(__int64 a1, int a2, __int64 a3, char a4)
{
  __int64 v4; // rax
  __int64 v9; // rbp
  __int64 v10; // rbx
  __int64 Pool2; // rax
  __int64 v12; // r8
  _DWORD *v13; // rbx
  ADDRESS_FAMILY v14; // si
  UCHAR v15; // al
  _DWORD *v16; // rdx
  int v17; // ecx
  int v18; // r8d
  __int64 v19; // r10
  _BYTE v21[128]; // [rsp+70h] [rbp-B8h] BYREF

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
            LOBYTE(v4) = (unsigned __int8)memset(v21, 0, sizeof(v21));
            if ( (byte_1C021908B & 0x20) != 0 )
            {
              v13 = *(_DWORD **)(a1 + 8);
              v14 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v13 + 40LL) + 28LL);
              LOBYTE(v4) = ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
                             v14,
                             (unsigned int)v21,
                             (int)a1 + 136,
                             scopeid_unspecified.0,
                             0);
              if ( (byte_1C021908B & 0x20) != 0 )
              {
                v15 = SOCKADDR_SIZE(v14);
                LOBYTE(v4) = McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer(
                               v17,
                               (_DWORD)v16,
                               v18,
                               v15,
                               (__int64)v21,
                               v18,
                               v19,
                               v13[2],
                               *v16,
                               *(_DWORD *)(a1 + 64),
                               a4);
              }
            }
          }
          else
          {
            IppDereferenceNsiClientContext(v10);
            LOBYTE(v4) = byte_1C0219083;
            if ( byte_1C0219083 < 0 )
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
