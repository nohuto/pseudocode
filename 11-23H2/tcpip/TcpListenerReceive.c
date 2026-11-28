/*
 * XREFs of TcpListenerReceive @ 0x1C00A4E40
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 * Callees:
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     TcpCleanupTcb @ 0x1C0015C3C (TcpCleanupTcb.c)
 *     TcpResetSend @ 0x1C0027DB4 (TcpResetSend.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0047BA8 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpDereferenceListener @ 0x1C0059370 (TcpDereferenceListener.c)
 *     TcpDereferenceSynTcb @ 0x1C008DDF8 (TcpDereferenceSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C008E540 (TcpCompleteAcceptSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C009925C (TcpCreateSynTcb.c)
 *     TcpInspectConnectionOnListener @ 0x1C009A1C4 (TcpInspectConnectionOnListener.c)
 *     TcpInspectListenerReceive @ 0x1C00A51A0 (TcpInspectListenerReceive.c)
 *     TcpInspectListenerRedirect @ 0x1C00A57B0 (TcpInspectListenerRedirect.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     InetInspectCleanupEndpoint @ 0x1C00ACC60 (InetInspectCleanupEndpoint.c)
 *     TcpLogPacketDiscard @ 0x1C00C1304 (TcpLogPacketDiscard.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     InetInspectRespondDatagram @ 0x1C013DF64 (InetInspectRespondDatagram.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C0147BA4 (McTemplateK0pqz_EtwWriteTransfer.c)
 *     TcpCloseSynTcb @ 0x1C014F080 (TcpCloseSynTcb.c)
 */

void __fastcall TcpListenerReceive(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, _DWORD *a5, __int64 a6, __int64 a7)
{
  _DWORD *v7; // r13
  __int64 v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rbx
  volatile signed __int32 *v15; // r13
  PEX_RUNDOWN_REF v16; // r10
  char v17; // al
  __int64 v18; // rdx
  int v19; // edx
  PEX_RUNDOWN_REF v20; // r12
  _QWORD *v21; // rcx
  __int64 v22; // r12
  char *SynTcb; // rax
  __int64 v24; // rdx
  int v25; // eax
  _QWORD *v26; // rbx
  __int64 v27; // r8
  int v28; // r9d
  __int64 v29; // [rsp+30h] [rbp-A1h]
  __int64 v30; // [rsp+30h] [rbp-A1h]
  void *Src; // [rsp+38h] [rbp-99h]
  void *Srca; // [rsp+38h] [rbp-99h]
  __int64 v33; // [rsp+60h] [rbp-71h] BYREF
  __int64 v34; // [rsp+68h] [rbp-69h] BYREF
  _DWORD *v35; // [rsp+70h] [rbp-61h]
  int v36[2]; // [rsp+78h] [rbp-59h]
  int v37[2]; // [rsp+80h] [rbp-51h]
  int v38[2]; // [rsp+88h] [rbp-49h]
  PKSPIN_LOCK SpinLock; // [rsp+90h] [rbp-41h]
  PEX_RUNDOWN_REF RunRef; // [rsp+98h] [rbp-39h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-31h]
  _QWORD *v42; // [rsp+A8h] [rbp-29h]
  __int128 v43; // [rsp+B0h] [rbp-21h] BYREF
  __int128 v44; // [rsp+C0h] [rbp-11h] BYREF

  v7 = a5;
  *(_QWORD *)v37 = a6;
  v10 = a2;
  *(_QWORD *)v36 = a7;
  v11 = *a3;
  v42 = a4;
  v41 = a2;
  v35 = a5;
  if ( (_QWORD *)v11 == a4 )
    return;
  while ( 1 )
  {
    LODWORD(v33) = 5;
    v12 = 0LL;
    v13 = *(_QWORD *)(v11 + 72);
    v14 = 0LL;
    RunRef = 0LL;
    v34 = 0LL;
    SpinLock = 0LL;
    if ( (*(_BYTE *)(v13 + 13) & 0x17) != 2 )
    {
      v15 = (volatile signed __int32 *)(v10 + 16);
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 16));
      if ( (*(_BYTE *)(v13 + 13) & 4) == 0
        && (unsigned int)InetInspectRespondDatagram(
                           v10,
                           *(_QWORD *)(v10 + 80),
                           *(unsigned __int16 *)(a1 + 24),
                           (_DWORD)a4,
                           *(_WORD *)(v13 + 2),
                           *(_WORD *)v13,
                           *a3,
                           4 * (*(unsigned __int8 *)(v13 + 12) >> 4)) == 1 )
      {
        LODWORD(Srca) = 1;
        LOBYTE(v30) = *(_BYTE *)(*a3 + 16) & 1;
        TcpResetSend(0LL, v13, a1, *(_QWORD *)(*a3 + 32), *(_QWORD *)(*a3 + 24), *(_DWORD *)(*a3 + 20), v30, Srca);
      }
      v27 = 23LL;
      goto LABEL_40;
    }
    if ( (*(_BYTE *)(v11 + 16) & 1) == 0 )
    {
      if ( v7[2] )
      {
        WORD2(v33) = 0;
        SystemPrng((char *)&v33 + 4, 2LL);
        if ( v7[2] > (unsigned int)WORD2(v33) )
        {
          v15 = (volatile signed __int32 *)(v10 + 16);
          v27 = 31LL;
          _InterlockedDecrement((volatile signed __int32 *)(v10 + 16));
LABEL_40:
          TcpLogPacketDiscard(a1, *a3, v27, 3758114049LL);
          goto LABEL_17;
        }
      }
    }
    v15 = (volatile signed __int32 *)(v10 + 16);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 16));
    if ( !(unsigned __int8)TcpInspectListenerRedirect(
                             v10,
                             *(_QWORD *)(v10 + 80),
                             v13,
                             a1,
                             (__int64)a3,
                             (__int64)&RunRef,
                             (__int64)&v34) )
    {
      TcpLogPacketDiscard(a1, *a3, 33LL, 3758114049LL);
      goto LABEL_14;
    }
    v16 = (PEX_RUNDOWN_REF)v10;
    if ( RunRef )
      v16 = RunRef;
    *(_QWORD *)v38 = v16;
    v17 = BYTE2(v16[33].Ptr);
    if ( (v17 & 0x20) != 0 )
    {
      ++*(_QWORD *)(192LL * (unsigned int)*v35 + *(_QWORD *)(a1 + 128) + 120);
      TcpLogPacketDiscard(a1, *a3, 30LL, 3758114049LL);
      if ( (unsigned int)InetInspectRespondDatagram(
                           v41,
                           *(_QWORD *)(v41 + 80),
                           *(unsigned __int16 *)(a1 + 24),
                           v28,
                           *(_WORD *)(v13 + 2),
                           *(_WORD *)v13,
                           *a3,
                           4 * (*(unsigned __int8 *)(v13 + 12) >> 4)) == 1 )
      {
        LODWORD(Src) = 2;
LABEL_46:
        LOBYTE(v29) = *(_BYTE *)(*a3 + 16) & 1;
        TcpResetSend(0LL, v13, a1, *(_QWORD *)(*a3 + 32), *(_QWORD *)(*a3 + 24), *(_DWORD *)(*a3 + 20), v29, Src);
      }
    }
    else
    {
      if ( SynAttackInProgress )
      {
        SynTcb = TcpCreateSynTcb(
                   (__int64)v16,
                   a1,
                   *(unsigned __int64 *)v37,
                   *(__int64 *)v36,
                   *(_WORD *)(v13 + 2),
                   *(_WORD *)v13,
                   *(_QWORD *)(*a3 + 32),
                   *(void **)(*a3 + 24),
                   *(_DWORD *)(*a3 + 20),
                   v13,
                   v34);
        v22 = *(_QWORD *)v38;
      }
      else
      {
        if ( (v17 & 0x10) == 0 )
        {
          v18 = TcpInspectListenerReceive((_DWORD)v16, v13, a1, (_DWORD)a3, (__int64)&v33, v34);
          if ( v18 )
          {
            v14 = TcpCreateAndAcceptTcb(
                    *(_QWORD *)v38,
                    a1,
                    0LL,
                    v13,
                    *a3,
                    v35,
                    v18,
                    *(_QWORD *)(*a3 + 32),
                    *(_QWORD *)(*a3 + 24),
                    *(_DWORD *)(*a3 + 20),
                    *(_QWORD *)v37,
                    *(_QWORD *)v36,
                    v33,
                    v34,
                    v35);
            if ( v14 )
            {
              if ( (v33 & 0xFFFFFF) != 5 )
              {
                *(_DWORD *)(v14 + 764) = v33;
                if ( dword_1C021B774 )
                {
                  if ( !TcpipTraceFiltersExist || *(char *)(v14 + 814) < 0 )
                  {
                    v43 = 0LL;
                    if ( byte_1C0222706 < 0 )
                    {
                      v43 = (unsigned __int64)v14;
                      McTemplateK0pqz_EtwWriteTransfer(
                        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                        v19,
                        (unsigned int)&v43,
                        v14,
                        v33,
                        (__int64)L"Updating Template Accept TCB.");
                    }
                  }
                }
              }
            }
          }
          goto LABEL_14;
        }
        SpinLock = (PKSPIN_LOCK)TcpInspectListenerReceive((_DWORD)v16, v13, a1, (_DWORD)a3, (__int64)&v33, v34);
        if ( !SpinLock )
          goto LABEL_14;
        v22 = *(_QWORD *)v38;
        SynTcb = TcpCreateSynTcb(
                   *(__int64 *)v38,
                   a1,
                   *(unsigned __int64 *)v37,
                   *(__int64 *)v36,
                   *(_WORD *)(v13 + 2),
                   *(_WORD *)v13,
                   *(_QWORD *)(*a3 + 32),
                   *(void **)(*a3 + 24),
                   *(_DWORD *)(*a3 + 20),
                   v13,
                   0LL);
      }
      v12 = (__int64)SynTcb;
      if ( !SynTcb )
      {
        if ( SpinLock )
          InetInspectCleanupEndpoint(SpinLock);
        goto LABEL_14;
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SynTcb);
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
      if ( (v33 & 0xFFFFFF) != 5 )
      {
        *(_DWORD *)(v12 + 176) = v33;
        if ( dword_1C021B774 )
        {
          if ( !TcpipTraceFiltersExist || (*(_BYTE *)(v12 + 139) & 4) != 0 )
          {
            v44 = 0LL;
            if ( byte_1C0222706 < 0 )
            {
              v44 = (unsigned __int64)v12;
              McTemplateK0pqz_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                v24,
                (unsigned int)&v44,
                v12,
                v33,
                (__int64)L"Updating SYN_TCB Template.");
            }
          }
        }
      }
      *(_QWORD *)(v12 + 96) = SpinLock;
      if ( (*(_BYTE *)(v22 + 266) & 0x10) == 0 || (v25 = TcpInspectConnectionOnListener(v22, v12), v25 == 1) )
      {
        LOBYTE(v24) = 2;
        TcpCompleteAcceptSynTcb((unsigned __int16 *)v12, v24);
        goto LABEL_14;
      }
      if ( v25 == 2 )
      {
        TcpCloseSynTcb((PKSPIN_LOCK)v12);
        LODWORD(Src) = 3;
        goto LABEL_46;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
    }
LABEL_14:
    v20 = RunRef;
    if ( RunRef )
    {
      ExReleaseRundownProtection(RunRef);
      TcpDereferenceListener((__int64)v20);
    }
    v10 = v41;
LABEL_17:
    v21 = *(_QWORD **)*a3;
    *a3 = (__int64)v21;
    if ( v12 )
    {
      TcpDereferenceSynTcb((volatile signed __int32 *)v12);
      return;
    }
    if ( v14 )
      break;
    v26 = v42;
    if ( v21 == v42 )
      return;
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v10 + 8));
    if ( (*(_DWORD *)(v10 + 28) & 2) == 0 )
    {
      _InterlockedDecrement(v15);
      return;
    }
    v11 = *a3;
    v7 = v35;
    if ( (_QWORD *)*a3 == v26 )
      return;
  }
  if ( (*(_DWORD *)(v14 + 116) & 4) != 0 && v21 != v42 )
  {
    TcpTcbReceive(a1, v14, a3, v42, v35, 0LL);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v14);
    if ( !*(_DWORD *)(v14 + 104) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 104), 0xFFFFFFFF) == 1 )
      TcpCleanupTcb(v14);
  }
}
