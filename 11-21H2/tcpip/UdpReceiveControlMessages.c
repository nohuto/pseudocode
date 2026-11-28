/*
 * XREFs of UdpReceiveControlMessages @ 0x1C00B3B88
 * Callers:
 *     UdpNlClientReceiveControlMessage @ 0x1C00B3B40 (UdpNlClientReceiveControlMessage.c)
 * Callees:
 *     UdpCreateMessageIndication @ 0x1C001B810 (UdpCreateMessageIndication.c)
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     InetSetSockAddr @ 0x1C0043FFC (InetSetSockAddr.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetMapIcmpTypeCodeToStatusAf @ 0x1C00B3D7C (InetMapIcmpTypeCodeToStatusAf.c)
 *     InetInspectReceiveControlMessage @ 0x1C00B3DD0 (InetInspectReceiveControlMessage.c)
 *     InetLookupPortEndpoint @ 0x1C00B41B0 (InetLookupPortEndpoint.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     UdpDeleteMessageIndication @ 0x1C0146928 (UdpDeleteMessageIndication.c)
 */

void __fastcall UdpReceiveControlMessages(__int64 a1, __int64 a2)
{
  int LockArray_high; // r12d
  __int64 i; // rsi
  __int64 v5; // rax
  struct _NET_BUFFER *v6; // r15
  __int16 *DataBuffer; // r14
  _QWORD *CompartmentContext; // rax
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rcx
  const IN_ADDR *v15; // r9
  __int64 v16; // rcx
  unsigned int v17; // r9d
  __int64 v18; // r8
  __int16 v19; // bx
  _SLIST_ENTRY *MessageIndication; // rax
  __int16 v21; // cx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // [rsp+50h] [rbp-29h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+58h] [rbp-21h]
  _DWORD v27[2]; // [rsp+60h] [rbp-19h] BYREF
  __int128 *v28; // [rsp+68h] [rbp-11h]
  __int128 v29; // [rsp+70h] [rbp-9h] BYREF
  __int64 v30; // [rsp+80h] [rbp+7h]
  int v31; // [rsp+88h] [rbp+Fh]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  for ( i = a2; i; i = *(_QWORD *)i )
  {
    v5 = *(_QWORD *)(i + 8);
    v6 = *(struct _NET_BUFFER **)(v5 + 8);
    if ( v6->DataLength >= 8 )
    {
      DataBuffer = (__int16 *)NdisGetDataBuffer(v6, 8u, 0LL, 1u, 0);
      if ( *(_DWORD *)(v6->Link.Region + 40) - v6->CurrentMdlOffset >= 8 )
      {
        CompartmentContext = (_QWORD *)InetGetCompartmentContext(
                                         (KSPIN_LOCK *)UdpCompartmentSet,
                                         ***(_DWORD ***)(*(_QWORD *)(i + 32) + 8LL));
        v9 = InetLookupPortEndpoint(
               *CompartmentContext,
               (unsigned __int16)*DataBuffer,
               a1,
               *(_QWORD *)(i + 32),
               1,
               LockArray_high);
        if ( v9 )
        {
          v10 = v9 - 112;
          if ( (unsigned int)InetInspectReceiveControlMessage(
                               v10,
                               *(_QWORD *)(v10 + 64),
                               *(unsigned __int16 *)(a1 + 24),
                               17,
                               *DataBuffer,
                               DataBuffer[1],
                               i) )
          {
            v11 = *(unsigned __int8 *)(i + 153);
            v12 = *(unsigned __int8 *)(i + 152);
            v27[1] = 0;
            v29 = 0LL;
            v30 = 0LL;
            v31 = 0;
            v13 = InetMapIcmpTypeCodeToStatusAf(a1, v12, v11);
            v14 = *(_QWORD *)(v10 + 32);
            v15 = *(const IN_ADDR **)(i + 160);
            v27[0] = v13;
            InetSetSockAddr(*(_WORD *)(v14 + 24), v14 != a1, (__int64)&v29, v15, *(_DWORD *)(i + 168), DataBuffer[1]);
            v16 = *(_QWORD *)(v10 + 192);
            v28 = &v29;
            (**(void (__fastcall ***)(__int64, _DWORD *))(v10 + 184))(v16, v27);
            RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v10);
            if ( (*(_DWORD *)(v10 + 20) & 0x40000) != 0 )
            {
              v25 = 0LL;
              LODWORD(ListEntry) = 0;
              NetioAdvanceNetBuffer(v6, 8u);
              *(_DWORD *)(i + 48) += 8;
              if ( *(_QWORD *)(v10 + 32) == a1 )
              {
                v17 = *(_DWORD *)(v10 + 232);
                v18 = *(_QWORD *)(v10 + 224);
              }
              else if ( a1 == *(_QWORD *)(v10 + 248) )
              {
                v17 = *(_DWORD *)(v10 + 256);
                v18 = *(_QWORD *)(v10 + 240);
              }
              else
              {
                v17 = 0;
                v18 = 0LL;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
              v19 = *DataBuffer;
              *DataBuffer = DataBuffer[1];
              DataBuffer[1] = v19;
              MessageIndication = (_SLIST_ENTRY *)UdpCreateMessageIndication(
                                                    a1,
                                                    v10,
                                                    v18,
                                                    v17,
                                                    0,
                                                    i,
                                                    DataBuffer,
                                                    v6->DataLength,
                                                    0);
              v21 = *DataBuffer;
              *DataBuffer = v19;
              DataBuffer[1] = v21;
              ListEntry = MessageIndication;
              if ( MessageIndication )
              {
                v23 = *(_QWORD *)(v10 + 184);
                v24 = *(_QWORD *)(v10 + 192);
                LODWORD(v25) = 8;
                (*(void (__fastcall **)(__int64, __int64 *))(v23 + 8))(v24, &v25);
                if ( ListEntry )
                  UdpDeleteMessageIndication(ListEntry);
                NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(i + 8) + 8LL), 8u, 0);
                *(_DWORD *)(i + 48) -= 8;
              }
              else
              {
                NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(i + 8) + 8LL), 8u, 0);
                v22 = *(_QWORD *)(i + 8);
                *(_DWORD *)(i + 48) -= 8;
                *(_DWORD *)(v22 + 140) = -1073741801;
              }
            }
            else
            {
              _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
            }
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 16), 0xFFFFFFFF) == 1 )
          {
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v10 + 200);
            }
            else
            {
              *(_QWORD *)(v10 + 200) = 0LL;
              UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v10 + 200));
            }
          }
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = -1073741249;
        }
        continue;
      }
      v5 = *(_QWORD *)(i + 8);
    }
    *(_DWORD *)(v5 + 140) = -1073741250;
  }
}
