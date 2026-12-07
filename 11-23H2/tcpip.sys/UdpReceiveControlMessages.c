/*
 * XREFs of UdpReceiveControlMessages
 * Callers:
 *     UdpNlClientReceiveControlMessage
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IN6_IS_ADDR_LOOPBACK
 *     IN6ADDR_SETV4MAPPED
 *     INETADDR_SETSOCKADDR
 *     InetGetCompartmentUnderLock
 *     InetInspectReceiveControlMessage
 *     InetMapIcmpTypeCodeToStatusAf
 *     LookupEndpointFromPerProcEndpointTable
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     ReferenceEndpointInAssignmentIfMatched
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpCreateMessageIndication
 *     UdpDeleteMessageIndication
 */

void __fastcall UdpReceiveControlMessages(__int64 a1, __int64 a2)
{
  int LockArray_high; // eax
  __int64 v3; // rsi
  __int64 v4; // r15
  __int64 v5; // rax
  _NET_BUFFER *v6; // rbx
  _WORD *DataBuffer; // rax
  MDL *CurrentMdl; // rcx
  _WORD *v9; // r14
  __int64 v10; // rax
  PVOID v11; // rbx
  int v12; // edi
  volatile signed __int32 *CompartmentUnderLock; // rdi
  __int64 *v14; // rax
  __int64 v15; // r13
  __int64 v16; // r12
  unsigned __int64 v17; // rbx
  __int64 v18; // r14
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 v22; // r14
  __int64 v23; // rax
  unsigned __int64 v24; // rdi
  __int16 *v25; // r14
  __int64 v26; // rdi
  int v27; // r8d
  int v28; // edx
  int v29; // eax
  __int64 v30; // rdx
  ULONG v31; // r8d
  const IN_ADDR *v32; // rcx
  ADDRESS_FAMILY v33; // r10
  IN6_ADDR v34; // xmm1
  __int64 v35; // r10
  IN6_ADDR *p_sin6_addr; // rcx
  int v37; // eax
  unsigned __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rcx
  char v44; // r11
  _NET_BUFFER *v45; // r13
  int v46; // r9d
  _BYTE *v47; // r8
  __int16 v48; // bx
  char *MessageIndication; // rax
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rax
  __int64 v54; // rcx
  KIRQL v55[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v56; // [rsp+54h] [rbp-ACh] BYREF
  int i; // [rsp+58h] [rbp-A8h]
  unsigned int v58; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v59; // [rsp+60h] [rbp-A0h]
  __int64 v60; // [rsp+68h] [rbp-98h]
  __int64 v61; // [rsp+70h] [rbp-90h] BYREF
  PVOID Entry; // [rsp+78h] [rbp-88h]
  __int64 v63; // [rsp+80h] [rbp-80h]
  __int16 *v64; // [rsp+88h] [rbp-78h]
  _NET_BUFFER *v65; // [rsp+90h] [rbp-70h]
  __int128 v66; // [rsp+98h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v68; // [rsp+C0h] [rbp-40h] BYREF
  SOCKADDR_IN6_LH a; // [rsp+D8h] [rbp-28h] BYREF
  IN6_ADDR v70; // [rsp+F8h] [rbp-8h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v60 = a2;
  v3 = a2;
  v59 = a1;
  v4 = a1;
  for ( i = LockArray_high; v3; v60 = v3 )
  {
    v5 = *(_QWORD *)(v3 + 8);
    v6 = *(_NET_BUFFER **)(v5 + 8);
    v65 = v6;
    if ( v6->DataLength >= 8 )
    {
      DataBuffer = NdisGetDataBuffer(v6, 8u, 0LL, 1u, 0);
      CurrentMdl = v6->CurrentMdl;
      v9 = DataBuffer;
      v64 = DataBuffer;
      if ( CurrentMdl->ByteCount - v6->CurrentMdlOffset >= 8 )
      {
        v10 = *(_QWORD *)(v3 + 32);
        v11 = UdpCompartmentSet;
        v55[0] = 0;
        v58 = 0;
        v12 = ***(_DWORD ***)(v10 + 8);
        if ( v12 == 1 )
        {
          CompartmentUnderLock = (volatile signed __int32 *)*((_QWORD *)UdpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v58, v55);
          CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v11, v12, 0);
          RtlReleaseScalableReadLock((__int64)v11, v58, v55[0]);
        }
        v14 = (__int64 *)*((_QWORD *)CompartmentUnderLock + 4);
        v15 = *(_QWORD *)(v3 + 32);
        memset(&LockHandle, 0, sizeof(LockHandle));
        v16 = *v14;
        v17 = (unsigned __int16)__ROR2__(*v9, 8);
        v18 = *(_QWORD *)(*v14 + 8 * (v17 >> 8) + 224);
        v63 = v18;
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
        v20 = 0LL;
        if ( !KeTestSpinLock((PKSPIN_LOCK)v18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v18 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v18, &LockHandle);
          _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        if ( *(_WORD *)(v18 + 16) )
        {
          if ( (v21 = *(_QWORD *)(v18 + 24) + 32LL * (unsigned __int8)v17, !*(_QWORD *)(v21 + 16))
            || (*(_DWORD *)v21 & 2) == 0
            || !*(_QWORD *)(v21 + 24)
            || ((v40 = LookupEndpointFromPerProcEndpointTable(v21, *(_WORD *)(v4 + 24), *(_QWORD *)(v15 + 16), i),
                 (v20 = v40) == 0)
             || !ReferenceEndpointInAssignmentIfMatched(v16, v40, v4, v15, 1))
            && ((v41 = LookupEndpointFromPerProcEndpointTable(v21, *(_WORD *)(v4 + 24), 0LL, i), (v20 = v41) == 0)
             || !ReferenceEndpointInAssignmentIfMatched(v16, v41, v4, v15, 1))
            && ((v42 = LookupEndpointFromPerProcEndpointTable(v21, 0, 0LL, i), (v20 = v42) == 0)
             || !ReferenceEndpointInAssignmentIfMatched(v16, v42, v4, v15, 1)) )
          {
            v20 = *(_QWORD *)(v21 + 16);
            if ( v20 )
            {
              v22 = v59;
              do
              {
                v56 = 0;
                if ( (v20 & 3) != 0 )
                {
                  LOBYTE(v19) = v20 & 3;
                  v23 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v16 + 112))(
                          v20 & 0xFFFFFFFFFFFFFFFCuLL,
                          v19,
                          &v56);
                  if ( v23 != -1
                    && (!v56 || v56 == *(_WORD *)(v22 + 24))
                    && (!v23 || v23 == *(_QWORD *)(v15 + 16))
                    && (v20 & 3) == 1
                    && (*(_DWORD *)((v20 & 0xFFFFFFFFFFFFFFFCuLL) + 16) & 2) == 0 )
                  {
                    LOBYTE(v19) = 1;
                    if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(v16 + 128))(
                           v20 & 0xFFFFFFFFFFFFFFFCuLL,
                           v19,
                           v22,
                           v15,
                           0LL) )
                    {
                      break;
                    }
                  }
                }
                v20 = *(_QWORD *)(v20 & 0xFFFFFFFFFFFFFFFCuLL);
              }
              while ( v20 );
              v3 = v60;
              v18 = v63;
              v4 = v59;
            }
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v18 + 8));
        v24 = v20 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v24 )
        {
          v25 = v64;
          v26 = v24 - 112;
          if ( (unsigned int)InetInspectReceiveControlMessage(
                               v26,
                               *(_QWORD *)(v26 + 64),
                               *(_WORD *)(v4 + 24),
                               17,
                               *v64,
                               v64[1],
                               v3) )
          {
            v27 = *(unsigned __int8 *)(v3 + 153);
            v28 = *(unsigned __int8 *)(v3 + 152);
            v66 = 0LL;
            memset(&a, 0, sizeof(a));
            v29 = InetMapIcmpTypeCodeToStatusAf(v4, v28, v27);
            v30 = *(_QWORD *)(v26 + 32);
            v31 = *(_DWORD *)(v3 + 168);
            v32 = *(const IN_ADDR **)(v3 + 160);
            LODWORD(v66) = v29;
            v33 = *(_WORD *)(v30 + 24);
            if ( v33 == 23 )
            {
              if ( v30 == v4 )
              {
                a.sin6_port = v25[1];
                a.sin6_family = 23;
                a.sin6_flowinfo = 0;
                v34 = *(IN6_ADDR *)&v32->S_un.S_un_b.s_b1;
                a.sin6_scope_id = v31;
                a.sin6_addr = v34;
                v35 = *(_QWORD *)v34.u.Byte;
                if ( (unsigned __int8)_mm_cvtsi128_si32((__m128i)v34) == 0xFF )
                {
                  v38 = (*(_QWORD *)v34.u.Byte >> 8) & 0xFLL;
                }
                else
                {
                  v70 = 0LL;
                  if ( (((unsigned __int8)&v70.u.Byte[8] - 32) & 1) != 0 )
                  {
                    v70 = v34;
                  }
                  p_sin6_addr = &a.sin6_addr;
                  if ( (((unsigned __int8)&v70.u.Byte[8] - 32) & 1) != 0 )
                  {
                    p_sin6_addr = &v70;
                  }
                  if ( p_sin6_addr->u.Byte[0] == 0xFE && (p_sin6_addr->u.Byte[1] & 0xC0) == 0x80
                    || IN6_IS_ADDR_LOOPBACK(p_sin6_addr) )
                  {
                    v37 = 2;
                  }
                  else if ( v44 == -2 && (*(_BYTE *)(v43 + 1) & 0xC0) == 0xC0 )
                  {
                    v37 = 5;
                  }
                  else
                  {
                    v37 = 14;
                  }
                  LODWORD(v38) = v37;
                }
                if ( !a.sin6_addr.u.Word[0]
                  && !WORD1(v35)
                  && !WORD2(v35)
                  && !HIWORD(v35)
                  && !a.sin6_addr.u.Word[4]
                  && __PAIR32__(a.sin6_addr.u.Word[5], 0) == a.sin6_addr.u.Word[6]
                  && a.sin6_addr.u.Word[7] == 256
                  || (_DWORD)v38 == 14 )
                {
                  v31 = 0;
                  a.sin6_scope_id = 0;
                }
                if ( v31 >> 28 == (_DWORD)v38 )
                {
                  a.sin6_scope_id = v31 & 0xFFFFFFF;
                }
              }
              else
              {
                IN6ADDR_SETV4MAPPED(&a, v32, (SCOPE_ID)v31, v25[1]);
              }
            }
            else
            {
              INETADDR_SETSOCKADDR(v33, (PSOCKADDR)&a, v32, (SCOPE_ID)v31, v25[1]);
            }
            v39 = *(_QWORD *)(v26 + 192);
            *((_QWORD *)&v66 + 1) = &a;
            (**(void (__fastcall ***)(__int64, __int128 *))(v26 + 184))(v39, &v66);
            memset(&v68, 0, sizeof(v68));
            _InterlockedIncrement((volatile signed __int32 *)(v26 + 8));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v26) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v26 + 8));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v26, &v68);
              _InterlockedIncrement((volatile signed __int32 *)(v26 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v68);
            }
            if ( (*(_DWORD *)(v26 + 20) & 0x40000) != 0 )
            {
              v45 = v65;
              v61 = 0LL;
              LODWORD(Entry) = 0;
              NetioAdvanceNetBuffer(v65, 8u);
              *(_DWORD *)(v3 + 48) += 8;
              if ( *(_QWORD *)(v26 + 32) == v4 )
              {
                v46 = *(_DWORD *)(v26 + 232);
                v47 = *(_BYTE **)(v26 + 224);
              }
              else if ( v4 == *(_QWORD *)(v26 + 248) )
              {
                v46 = *(_DWORD *)(v26 + 256);
                v47 = *(_BYTE **)(v26 + 240);
              }
              else
              {
                v46 = 0;
                v47 = 0LL;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v26 + 8));
              v48 = *v25;
              *v25 = v25[1];
              v25[1] = v48;
              MessageIndication = UdpCreateMessageIndication(v4, v26, v47, v46, 0, v3, v25, v45->DataLength, 0);
              v25[1] = *v25;
              Entry = MessageIndication;
              *v25 = v48;
              if ( MessageIndication )
              {
                v53 = *(_QWORD *)(v26 + 184);
                v54 = *(_QWORD *)(v26 + 192);
                LODWORD(v61) = 8;
                (*(void (__fastcall **)(__int64, __int64 *))(v53 + 8))(v54, &v61);
                if ( Entry )
                {
                  UdpDeleteMessageIndication((PVOID *)Entry);
                }
                NetioRetreatNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL), 8u, 0);
                *(_DWORD *)(v3 + 48) -= 8;
              }
              else
              {
                NetioRetreatNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL), 8u, 0);
                v50 = *(_QWORD *)(v3 + 8);
                *(_DWORD *)(v3 + 48) -= 8;
                *(_DWORD *)(v50 + 140) = -1073741801;
              }
            }
            else
            {
              _InterlockedDecrement((volatile signed __int32 *)(v26 + 8));
            }
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 16), 0xFFFFFFFF) == 1 )
          {
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, v26 + 200);
            }
            else
            {
              *(_QWORD *)(v26 + 200) = 0LL;
              UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v26 + 200), v51, v52);
            }
          }
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741249;
        }
        goto LABEL_45;
      }
      v5 = *(_QWORD *)(v3 + 8);
    }
    *(_DWORD *)(v5 + 140) = -1073741250;
LABEL_45:
    v3 = *(_QWORD *)v3;
  }
}
