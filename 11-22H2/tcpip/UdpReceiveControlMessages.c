/*
 * XREFs of UdpReceiveControlMessages @ 0x1C005DDA8
 * Callers:
 *     UdpNlClientReceiveControlMessage @ 0x1C005DD60 (UdpNlClientReceiveControlMessage.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C0E0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RtlReleaseScalableReadLock @ 0x1C00599A4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00599D8 (RtlAcquireScalableReadLock.c)
 *     InetInspectReceiveControlMessage @ 0x1C005E1DC (InetInspectReceiveControlMessage.c)
 *     UdpCreateMessageIndication @ 0x1C0061540 (UdpCreateMessageIndication.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00653D8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A33B4 (IN6ADDR_SETV4MAPPED.c)
 *     InetMapIcmpTypeCodeToStatusAf @ 0x1C00BA4B4 (InetMapIcmpTypeCodeToStatusAf.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CD408 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C013F4B8 (LookupEndpointFromPerProcEndpointTable.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C013F7E4 (ReferenceEndpointInAssignmentIfMatched.c)
 *     UdpDeleteMessageIndication @ 0x1C0158F18 (UdpDeleteMessageIndication.c)
 */

void __fastcall UdpReceiveControlMessages(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // eax
  __int64 v3; // rsi
  __int64 v4; // r15
  __int64 v5; // rax
  struct _NET_BUFFER *v6; // rbx
  _WORD *DataBuffer; // rax
  PMDL CurrentMdl; // rcx
  _WORD *v9; // r14
  __int64 v10; // rax
  PVOID v11; // rbx
  unsigned int v12; // edi
  __int64 CompartmentUnderLock; // rdi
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
  unsigned __int64 v26; // rdi
  __int64 v27; // r8
  __int64 v28; // rdx
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int128 *v32; // rcx
  __int16 v33; // r10
  IN6_ADDR v34; // xmm1
  __int64 v35; // r10
  IN6_ADDR *p_a; // rcx
  int v37; // eax
  unsigned __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rcx
  char v44; // r11
  struct _NET_BUFFER *v45; // r13
  int v46; // r9d
  __int64 v47; // r8
  __int16 v48; // bx
  void *MessageIndication; // rax
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rax
  __int64 v53; // rcx
  KIRQL v54[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v55; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int i; // [rsp+58h] [rbp-A8h]
  unsigned int v57; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v58; // [rsp+60h] [rbp-A0h]
  __int64 v59; // [rsp+68h] [rbp-98h]
  __int64 v60; // [rsp+70h] [rbp-90h] BYREF
  PVOID Entry; // [rsp+78h] [rbp-88h]
  __int64 v62; // [rsp+80h] [rbp-80h]
  __int16 *v63; // [rsp+88h] [rbp-78h]
  struct _NET_BUFFER *v64; // [rsp+90h] [rbp-70h]
  __int128 v65; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v67; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v68[24]; // [rsp+D8h] [rbp-28h] BYREF
  int v69; // [rsp+F0h] [rbp-10h]
  IN6_ADDR a; // [rsp+F8h] [rbp-8h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v59 = a2;
  v3 = a2;
  v58 = a1;
  v4 = a1;
  for ( i = LockArray_high; v3; v59 = v3 )
  {
    v5 = *(_QWORD *)(v3 + 8);
    v6 = *(struct _NET_BUFFER **)(v5 + 8);
    v64 = v6;
    if ( v6->DataLength >= 8 )
    {
      DataBuffer = NdisGetDataBuffer(v6, 8u, 0LL, 1u, 0);
      CurrentMdl = v6->CurrentMdl;
      v9 = DataBuffer;
      v63 = DataBuffer;
      if ( CurrentMdl->ByteCount - v6->CurrentMdlOffset >= 8 )
      {
        v10 = *(_QWORD *)(v3 + 32);
        v11 = UdpCompartmentSet;
        v54[0] = 0;
        v57 = 0;
        v12 = ***(_DWORD ***)(v10 + 8);
        if ( v12 == 1 )
        {
          CompartmentUnderLock = *((_QWORD *)UdpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v57, v54);
          CompartmentUnderLock = InetGetCompartmentUnderLock(v11, v12, 0LL);
          RtlReleaseScalableReadLock((__int64)v11, v57, v54[0]);
        }
        v14 = *(__int64 **)(CompartmentUnderLock + 32);
        v15 = *(_QWORD *)(v3 + 32);
        memset(&LockHandle, 0, sizeof(LockHandle));
        v16 = *v14;
        v17 = (unsigned __int16)__ROR2__(*v9, 8);
        v18 = *(_QWORD *)(*v14 + 8 * (v17 >> 8) + 224);
        v62 = v18;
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
            || ((v40 = LookupEndpointFromPerProcEndpointTable(
                         v21,
                         *(unsigned __int16 *)(v4 + 24),
                         *(_QWORD *)(v15 + 16),
                         i),
                 (v20 = v40) == 0)
             || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v16, v40, v4, v15, 1))
            && ((v41 = LookupEndpointFromPerProcEndpointTable(v21, *(unsigned __int16 *)(v4 + 24), 0LL, i),
                 (v20 = v41) == 0)
             || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v16, v41, v4, v15, 1))
            && ((v42 = LookupEndpointFromPerProcEndpointTable(v21, 0LL, 0LL, i), (v20 = v42) == 0)
             || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v16, v42, v4, v15, 1)) )
          {
            v20 = *(_QWORD *)(v21 + 16);
            if ( v20 )
            {
              v22 = v58;
              do
              {
                v55 = 0;
                if ( (v20 & 3) != 0 )
                {
                  LOBYTE(v19) = v20 & 3;
                  v23 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v16 + 112))(
                          v20 & 0xFFFFFFFFFFFFFFFCuLL,
                          v19,
                          &v55);
                  if ( v23 != -1
                    && (!v55 || v55 == *(_WORD *)(v22 + 24))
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
              v3 = v59;
              v18 = v62;
              v4 = v58;
            }
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v18 + 8));
        v24 = v20 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v24 )
        {
          v25 = v63;
          v26 = v24 - 112;
          if ( (unsigned int)InetInspectReceiveControlMessage(
                               v26,
                               *(_QWORD *)(v26 + 64),
                               *(unsigned __int16 *)(v4 + 24),
                               17,
                               *v63,
                               v63[1],
                               v3) )
          {
            v27 = *(unsigned __int8 *)(v3 + 153);
            v28 = *(unsigned __int8 *)(v3 + 152);
            v69 = 0;
            v65 = 0LL;
            memset(v68, 0, sizeof(v68));
            v29 = InetMapIcmpTypeCodeToStatusAf(v4, v28, v27);
            v30 = *(_QWORD *)(v26 + 32);
            v31 = *(unsigned int *)(v3 + 168);
            v32 = *(__int128 **)(v3 + 160);
            LODWORD(v65) = v29;
            v33 = *(_WORD *)(v30 + 24);
            if ( v33 == 23 )
            {
              if ( v30 == v4 )
              {
                *(_WORD *)&v68[2] = v25[1];
                *(_WORD *)v68 = 23;
                *(_DWORD *)&v68[4] = 0;
                v34 = (IN6_ADDR)*v32;
                v69 = v31;
                *(IN6_ADDR *)&v68[8] = v34;
                v35 = *(_QWORD *)v34.u.Byte;
                if ( (unsigned __int8)_mm_cvtsi128_si32((__m128i)v34) == 0xFF )
                {
                  v38 = (*(_QWORD *)v34.u.Byte >> 8) & 0xFLL;
                }
                else
                {
                  a = 0LL;
                  if ( (((unsigned __int8)&a.u.Byte[8] - 32) & 1) != 0 )
                    a = v34;
                  p_a = (IN6_ADDR *)&v68[8];
                  if ( (((unsigned __int8)&a.u.Byte[8] - 32) & 1) != 0 )
                    p_a = &a;
                  if ( p_a->u.Byte[0] == 0xFE && (p_a->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(p_a) )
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
                if ( !*(_WORD *)&v68[8]
                  && !WORD1(v35)
                  && !WORD2(v35)
                  && !HIWORD(v35)
                  && !*(_WORD *)&v68[16]
                  && __PAIR32__(*(unsigned __int16 *)&v68[18], 0) == *(unsigned __int16 *)&v68[20]
                  && *(_WORD *)&v68[22] == 256
                  || (_DWORD)v38 == 14 )
                {
                  LODWORD(v31) = 0;
                  v69 = 0;
                }
                if ( (unsigned int)v31 >> 28 == (_DWORD)v38 )
                  v69 = v31 & 0xFFFFFFF;
              }
              else
              {
                IN6ADDR_SETV4MAPPED(v68, v32, v31, (unsigned __int16)v25[1]);
              }
            }
            else
            {
              INETADDR_SETSOCKADDR(v33, (__int64)v68, v32, v31, v25[1]);
            }
            v39 = *(_QWORD *)(v26 + 192);
            *((_QWORD *)&v65 + 1) = v68;
            (**(void (__fastcall ***)(__int64, __int128 *))(v26 + 184))(v39, &v65);
            memset(&v67, 0, sizeof(v67));
            _InterlockedIncrement((volatile signed __int32 *)(v26 + 8));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v26) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v26 + 8));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v26, &v67);
              _InterlockedIncrement((volatile signed __int32 *)(v26 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
            }
            if ( (*(_DWORD *)(v26 + 20) & 0x40000) != 0 )
            {
              v45 = v64;
              v60 = 0LL;
              LODWORD(Entry) = 0;
              NetioAdvanceNetBuffer(v64, 8u);
              *(_DWORD *)(v3 + 48) += 8;
              if ( *(_QWORD *)(v26 + 32) == v4 )
              {
                v46 = *(_DWORD *)(v26 + 232);
                v47 = *(_QWORD *)(v26 + 224);
              }
              else if ( v4 == *(_QWORD *)(v26 + 248) )
              {
                v46 = *(_DWORD *)(v26 + 256);
                v47 = *(_QWORD *)(v26 + 240);
              }
              else
              {
                v46 = 0;
                LODWORD(v47) = 0;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v26 + 8));
              v48 = *v25;
              *v25 = v25[1];
              v25[1] = v48;
              MessageIndication = (void *)UdpCreateMessageIndication(
                                            v4,
                                            v26,
                                            v47,
                                            v46,
                                            0,
                                            v3,
                                            (__int64)v25,
                                            v45->DataLength,
                                            0);
              v25[1] = *v25;
              Entry = MessageIndication;
              *v25 = v48;
              if ( MessageIndication )
              {
                v52 = *(_QWORD *)(v26 + 184);
                v53 = *(_QWORD *)(v26 + 192);
                LODWORD(v60) = 8;
                (*(void (__fastcall **)(__int64, __int64 *))(v52 + 8))(v53, &v60);
                if ( Entry )
                  UdpDeleteMessageIndication(Entry);
                NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL), 8u, 0);
                *(_DWORD *)(v3 + 48) -= 8;
              }
              else
              {
                NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL), 8u, 0);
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
              NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v26 + 200);
            }
            else
            {
              *(_QWORD *)(v26 + 200) = 0LL;
              UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v26 + 200), v51);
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
