/*
 * XREFs of TcpListenerReceive @ 0x1C0010164
 * Callers:
 *     TcpMatchReceive @ 0x1C001FA60 (TcpMatchReceive.c)
 * Callees:
 *     TcpInspectListenerReceive @ 0x1C0010800 (TcpInspectListenerReceive.c)
 *     TcpInspectListenerRedirect @ 0x1C0012900 (TcpInspectListenerRedirect.c)
 *     TcpTcbReceive @ 0x1C0021AA0 (TcpTcbReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpCleanupTcb @ 0x1C0071858 (TcpCleanupTcb.c)
 *     TcpResetSend @ 0x1C008A690 (TcpResetSend.c)
 *     InetInspectCleanupEndpoint @ 0x1C008C9D0 (InetInspectCleanupEndpoint.c)
 *     TcpLogPacketDiscard @ 0x1C008CA6C (TcpLogPacketDiscard.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0096850 (TcpCompleteAcceptSynTcb.c)
 *     TcpDereferenceSynTcb @ 0x1C0097098 (TcpDereferenceSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C00A0938 (TcpCreateSynTcb.c)
 *     TcpInspectConnectionOnListener @ 0x1C00A1A50 (TcpInspectConnectionOnListener.c)
 *     TcpDereferenceListener @ 0x1C00ACA8C (TcpDereferenceListener.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     InetInspectRespondDatagram @ 0x1C012992C (InetInspectRespondDatagram.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C012E4E8 (McTemplateK0pqz_EtwWriteTransfer.c)
 *     TcpCloseSynTcb @ 0x1C013EFC0 (TcpCloseSynTcb.c)
 */

__int64 __fastcall TcpListenerReceive(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        unsigned int *a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v8; // rcx
  unsigned int *v10; // rdx
  __int64 v11; // r12
  __int64 result; // rax
  KSPIN_LOCK *v14; // rdi
  __int64 v15; // r14
  __int64 v16; // rbx
  __int64 v17; // r8
  PEX_RUNDOWN_REF v18; // r10
  char v19; // al
  int v20; // r9d
  KSPIN_LOCK *SynTcb; // rax
  PEX_RUNDOWN_REF v22; // r12
  __int64 v23; // rdx
  int v24; // edx
  int v25; // edx
  int v26; // eax
  PEX_RUNDOWN_REF v27; // r12
  __int64 v28; // rcx
  int v29; // [rsp+30h] [rbp-91h]
  int v30; // [rsp+30h] [rbp-91h]
  int v31; // [rsp+38h] [rbp-89h]
  int v32; // [rsp+60h] [rbp-61h] BYREF
  unsigned __int16 v33; // [rsp+64h] [rbp-5Dh] BYREF
  unsigned int *v34; // [rsp+68h] [rbp-59h]
  __int64 v35; // [rsp+70h] [rbp-51h] BYREF
  __int64 v36; // [rsp+78h] [rbp-49h]
  __int64 v37; // [rsp+80h] [rbp-41h]
  PEX_RUNDOWN_REF v38; // [rsp+88h] [rbp-39h]
  PKSPIN_LOCK SpinLock; // [rsp+90h] [rbp-31h]
  PEX_RUNDOWN_REF RunRef; // [rsp+98h] [rbp-29h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-21h]
  __int128 v42; // [rsp+A8h] [rbp-19h] BYREF
  __int128 v43; // [rsp+B8h] [rbp-9h] BYREF

  v8 = *a3;
  v10 = a5;
  v11 = a4;
  v37 = a6;
  result = a7;
  v36 = a7;
  v41 = a4;
  v34 = a5;
  if ( v8 == a4 )
    return result;
  while ( 1 )
  {
    v32 = 5;
    v14 = 0LL;
    v15 = *(_QWORD *)(v8 + 72);
    v16 = 0LL;
    RunRef = 0LL;
    v35 = 0LL;
    SpinLock = 0LL;
    if ( (*(_BYTE *)(v15 + 13) & 0x17) != 2 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      if ( (*(_BYTE *)(v15 + 13) & 4) == 0
        && (unsigned int)InetInspectRespondDatagram(
                           a2,
                           *(_QWORD *)(a2 + 80),
                           *(unsigned __int16 *)(a1 + 24),
                           a4,
                           *(_WORD *)(v15 + 2),
                           *(_WORD *)v15,
                           *a3,
                           4 * (*(unsigned __int8 *)(v15 + 12) >> 4)) == 1 )
      {
        LOBYTE(v29) = *(_BYTE *)(*a3 + 16) & 1;
        TcpResetSend(0, v15, a1, *(_QWORD *)(*a3 + 32), *(_QWORD *)(*a3 + 24), *(_DWORD *)(*a3 + 20), v29, 1);
      }
      v17 = 23LL;
      goto LABEL_7;
    }
    if ( (*(_BYTE *)(v8 + 16) & 1) == 0 )
    {
      if ( v10[2] )
      {
        v33 = 0;
        SystemPrng(&v33, 2LL);
        if ( v34[2] > v33 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
          v17 = 31LL;
LABEL_7:
          TcpLogPacketDiscard(a1, *a3, v17, 3758114049LL);
          goto LABEL_51;
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
    if ( !(unsigned __int8)TcpInspectListenerRedirect(
                             a2,
                             *(_QWORD *)(a2 + 80),
                             v15,
                             a1,
                             (__int64)a3,
                             (__int64)&RunRef,
                             (__int64)&v35) )
    {
      TcpLogPacketDiscard(a1, *a3, 33LL, 3758114049LL);
      goto LABEL_48;
    }
    v18 = (PEX_RUNDOWN_REF)a2;
    if ( RunRef )
      v18 = RunRef;
    v38 = v18;
    v19 = BYTE2(v18[33].Ptr);
    if ( (v19 & 0x20) != 0 )
    {
      ++*(_QWORD *)(192LL * *v34 + *(_QWORD *)(a1 + 128) + 120);
      TcpLogPacketDiscard(a1, *a3, 30LL, 3758114049LL);
      if ( (unsigned int)InetInspectRespondDatagram(
                           a2,
                           *(_QWORD *)(a2 + 80),
                           *(unsigned __int16 *)(a1 + 24),
                           v20,
                           *(_WORD *)(v15 + 2),
                           *(_WORD *)v15,
                           *a3,
                           4 * (*(unsigned __int8 *)(v15 + 12) >> 4)) == 1 )
      {
        v31 = 2;
        goto LABEL_18;
      }
    }
    else
    {
      if ( SynAttackInProgress )
      {
        SynTcb = (KSPIN_LOCK *)TcpCreateSynTcb(
                                 (_DWORD)v18,
                                 a1,
                                 v37,
                                 v36,
                                 *(_WORD *)(v15 + 2),
                                 *(_WORD *)v15,
                                 *(_QWORD *)(*a3 + 32),
                                 *(_QWORD *)(*a3 + 24),
                                 *(_DWORD *)(*a3 + 20),
                                 v15,
                                 v35);
        v22 = v38;
        goto LABEL_32;
      }
      if ( (v19 & 0x10) == 0 )
      {
        v23 = TcpInspectListenerReceive((_DWORD)v18, v15, a1, (_DWORD)a3, (__int64)&v32, v35);
        if ( v23 )
        {
          v16 = TcpCreateAndAcceptTcb(
                  (_DWORD)v38,
                  a1,
                  0,
                  v15,
                  *a3,
                  (__int64)v34,
                  v23,
                  *(_QWORD *)(*a3 + 32),
                  *(_QWORD *)(*a3 + 24),
                  *(_DWORD *)(*a3 + 20),
                  v37,
                  v36);
          if ( v16 )
          {
            if ( (v32 & 0xFFFFFF) != 5 )
            {
              *(_DWORD *)(v16 + 660) = v32;
              if ( dword_1C02117B4 )
              {
                if ( !TcpipTraceFiltersExist || *(char *)(v16 + 710) < 0 )
                {
                  v42 = 0LL;
                  if ( byte_1C0219086 < 0 )
                  {
                    v42 = (unsigned __int64)v16;
                    McTemplateK0pqz_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      v24,
                      (unsigned int)&v42,
                      v16,
                      v32,
                      (__int64)L"Updating Template Accept TCB.");
                  }
                }
              }
            }
          }
        }
        goto LABEL_48;
      }
      SpinLock = (PKSPIN_LOCK)TcpInspectListenerReceive((_DWORD)v18, v15, a1, (_DWORD)a3, (__int64)&v32, v35);
      if ( SpinLock )
      {
        v22 = v38;
        SynTcb = (KSPIN_LOCK *)TcpCreateSynTcb(
                                 (_DWORD)v38,
                                 a1,
                                 v37,
                                 v36,
                                 *(_WORD *)(v15 + 2),
                                 *(_WORD *)v15,
                                 *(_QWORD *)(*a3 + 32),
                                 *(_QWORD *)(*a3 + 24),
                                 *(_DWORD *)(*a3 + 20),
                                 v15,
                                 0LL);
LABEL_32:
        v14 = SynTcb;
        if ( !SynTcb )
        {
          if ( SpinLock )
            InetInspectCleanupEndpoint(SpinLock);
          goto LABEL_48;
        }
        KeAcquireSpinLockAtDpcLevel(SynTcb);
        _InterlockedIncrement((volatile signed __int32 *)v14 + 2);
        if ( (v32 & 0xFFFFFF) != 5 )
        {
          *((_DWORD *)v14 + 44) = v32;
          if ( dword_1C02117B4 )
          {
            if ( !TcpipTraceFiltersExist || (*((_BYTE *)v14 + 139) & 4) != 0 )
            {
              v43 = 0LL;
              if ( byte_1C0219086 < 0 )
              {
                v43 = (unsigned __int64)v14;
                McTemplateK0pqz_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v25,
                  (unsigned int)&v43,
                  (_DWORD)v14,
                  v32,
                  (__int64)L"Updating SYN_TCB Template.");
              }
            }
          }
        }
        v14[12] = (KSPIN_LOCK)SpinLock;
        if ( (BYTE2(v22[33].Ptr) & 0x10) == 0 || (v26 = TcpInspectConnectionOnListener(v22, v14), v26 == 1) )
        {
          TcpCompleteAcceptSynTcb(v14);
          goto LABEL_48;
        }
        if ( v26 != 2 )
        {
          KeReleaseSpinLockFromDpcLevel(v14);
          goto LABEL_48;
        }
        TcpCloseSynTcb(v14);
        v31 = 3;
LABEL_18:
        LOBYTE(v30) = *(_BYTE *)(*a3 + 16) & 1;
        TcpResetSend(0, v15, a1, *(_QWORD *)(*a3 + 32), *(_QWORD *)(*a3 + 24), *(_DWORD *)(*a3 + 20), v30, v31);
      }
    }
LABEL_48:
    v27 = RunRef;
    if ( RunRef )
    {
      ExReleaseRundownProtection(RunRef);
      TcpDereferenceListener(v27);
    }
    v11 = v41;
LABEL_51:
    result = *a3;
    v28 = *(_QWORD *)*a3;
    *a3 = v28;
    if ( v14 )
      return TcpDereferenceSynTcb(v14);
    if ( v16 )
      break;
    if ( v28 == v11 )
      return result;
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a2 + 8));
    result = *(unsigned int *)(a2 + 28);
    if ( (result & 2) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      return result;
    }
    v8 = *a3;
    v10 = v34;
    if ( *a3 == v11 )
      return result;
  }
  if ( (*(_DWORD *)(v16 + 116) & 4) != 0 && v28 != v11 )
    return TcpTcbReceive(a1, v16, a3, v11, v34, 0LL);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v16);
  if ( !*(_DWORD *)(v16 + 104) )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 104), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return TcpCleanupTcb(v16);
  return result;
}
