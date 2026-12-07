/*
 * XREFs of TcpListenerReceive
 * Callers:
 *     TcpMatchReceive
 * Callees:
 *     __security_check_cookie
 *     InetInspectCleanupEndpoint
 *     InetInspectRespondDatagram
 *     McTemplateK0pqz_EtwWriteTransfer
 *     RtlAcquireReadLockAtDpcLevel
 *     TcpCleanupTcb
 *     TcpCloseSynTcb
 *     TcpCompleteAcceptSynTcb
 *     TcpCreateAndAcceptTcb
 *     TcpCreateSynTcb
 *     TcpDereferenceListener
 *     TcpDereferenceSynTcb
 *     TcpInspectConnectionOnListener
 *     TcpInspectListenerReceive
 *     TcpInspectListenerRedirect
 *     TcpLogPacketDiscard
 *     TcpResetSend
 *     TcpTcbReceive
 */

void __fastcall TcpListenerReceive(
        __int64 a1,
        __int64 a2,
        SCOPE_ID **a3,
        __int64 a4,
        unsigned int *a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int *v7; // r13
  __int64 v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rbx
  volatile signed __int32 *v15; // r13
  PEX_RUNDOWN_REF v16; // r10
  char v17; // al
  KSPIN_LOCK *v18; // rdx
  __int64 v19; // rdx
  PEX_RUNDOWN_REF v20; // r12
  SCOPE_ID *v21; // rcx
  __int64 v22; // r12
  char *SynTcb; // rax
  __int64 v24; // rdx
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rbx
  int v28; // r8d
  __int64 v29; // r9
  __int16 v30[4]; // [rsp+20h] [rbp-B1h]
  __int16 v31[4]; // [rsp+20h] [rbp-B1h]
  __int64 v32; // [rsp+30h] [rbp-A1h]
  __int64 v33; // [rsp+30h] [rbp-A1h]
  void *Src; // [rsp+38h] [rbp-99h]
  void *Srca; // [rsp+38h] [rbp-99h]
  int v36; // [rsp+60h] [rbp-71h] BYREF
  unsigned __int16 v37; // [rsp+64h] [rbp-6Dh] BYREF
  __int64 v38; // [rsp+68h] [rbp-69h] BYREF
  unsigned int *v39; // [rsp+70h] [rbp-61h]
  int v40[2]; // [rsp+78h] [rbp-59h]
  int v41[2]; // [rsp+80h] [rbp-51h]
  int v42[2]; // [rsp+88h] [rbp-49h]
  PKSPIN_LOCK SpinLock; // [rsp+90h] [rbp-41h]
  PEX_RUNDOWN_REF RunRef; // [rsp+98h] [rbp-39h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-31h]
  SCOPE_ID *v46; // [rsp+A8h] [rbp-29h]
  unsigned __int128 v47; // [rsp+B0h] [rbp-21h] BYREF
  unsigned __int128 v48; // [rsp+C0h] [rbp-11h] BYREF

  v7 = a5;
  *(_QWORD *)v41 = a6;
  v10 = a2;
  *(_QWORD *)v40 = a7;
  v11 = (__int64)*a3;
  v46 = (SCOPE_ID *)a4;
  v45 = a2;
  v39 = a5;
  if ( v11 == a4 )
  {
    return;
  }
  while ( 1 )
  {
    v36 = 5;
    v12 = 0LL;
    v13 = *(_QWORD *)(v11 + 72);
    v14 = 0LL;
    RunRef = 0LL;
    v38 = 0LL;
    SpinLock = 0LL;
    if ( (*(_BYTE *)(v13 + 13) & 0x17) != 2 )
    {
      v15 = (volatile signed __int32 *)(v10 + 16);
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 16));
      if ( (*(_BYTE *)(v13 + 13) & 4) == 0
        && (unsigned int)InetInspectRespondDatagram(
                           v10,
                           *(_QWORD *)(v10 + 80),
                           *(_WORD *)(a1 + 24),
                           a4,
                           *(_WORD *)(v13 + 2),
                           *(_WORD *)v13,
                           (__int64)*a3,
                           4 * (*(unsigned __int8 *)(v13 + 12) >> 4)) == 1 )
      {
        LODWORD(Srca) = 1;
        LOBYTE(v33) = *(_BYTE *)&(*a3)[4].0 & 1;
        TcpResetSend(0LL, v13, a1, *(_QWORD *)&(*a3)[8].0, *(const IN_ADDR **)&(*a3)[6].0, (*a3)[5].Value, v33, Srca);
      }
      v28 = 23;
      goto LABEL_40;
    }
    if ( (*(_BYTE *)(v11 + 16) & 1) == 0 )
    {
      if ( v7[2] )
      {
        v37 = 0;
        SystemPrng((__int64)&v37, 2LL);
        if ( v7[2] > v37 )
        {
          v15 = (volatile signed __int32 *)(v10 + 16);
          v28 = 31;
          _InterlockedDecrement((volatile signed __int32 *)(v10 + 16));
LABEL_40:
          TcpLogPacketDiscard(a1, (__int64 *)*a3, v28, -536853247);
          goto LABEL_17;
        }
      }
    }
    v15 = (volatile signed __int32 *)(v10 + 16);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 16));
    if ( !TcpInspectListenerRedirect(
            v10,
            *(_QWORD *)(v10 + 80),
            (USHORT *)v13,
            a1,
            (__int64 *)a3,
            (__int64 *)&RunRef,
            (__int64)&v38) )
    {
      TcpLogPacketDiscard(a1, (__int64 *)*a3, 33, -536853247);
      goto LABEL_14;
    }
    v16 = (PEX_RUNDOWN_REF)v10;
    if ( RunRef )
    {
      v16 = RunRef;
    }
    *(_QWORD *)v42 = v16;
    v17 = BYTE2(v16[33].Ptr);
    if ( (v17 & 0x20) != 0 )
    {
      ++*(_QWORD *)(192LL * *v39 + *(_QWORD *)(a1 + 128) + 120);
      TcpLogPacketDiscard(a1, (__int64 *)*a3, 30, -536853247);
      if ( (unsigned int)InetInspectRespondDatagram(
                           v45,
                           *(_QWORD *)(v45 + 80),
                           *(_WORD *)(a1 + 24),
                           v29,
                           *(_WORD *)(v13 + 2),
                           *(_WORD *)v13,
                           (__int64)*a3,
                           4 * (*(unsigned __int8 *)(v13 + 12) >> 4)) == 1 )
      {
        LODWORD(Src) = 2;
LABEL_46:
        LOBYTE(v32) = *(_BYTE *)&(*a3)[4].0 & 1;
        TcpResetSend(0LL, v13, a1, *(_QWORD *)&(*a3)[8].0, *(const IN_ADDR **)&(*a3)[6].0, (*a3)[5].Value, v32, Src);
      }
    }
    else
    {
      if ( SynAttackInProgress )
      {
        SynTcb = TcpCreateSynTcb(
                   (__int64)v16,
                   a1,
                   *(unsigned __int64 *)v41,
                   *(__int64 *)v40,
                   *(_WORD *)(v13 + 2),
                   *(_WORD *)v13,
                   *(_QWORD *)&(*a3)[8].0,
                   *(void **)&(*a3)[6].0,
                   (*a3)[5].Value,
                   v13,
                   v38);
        v22 = *(_QWORD *)v42;
      }
      else
      {
        if ( (v17 & 0x10) == 0 )
        {
          v18 = TcpInspectListenerReceive((__int64)v16, v13, a1, a3, (__int64)&v36, (volatile signed __int32 *)v38);
          if ( v18 )
          {
            v14 = TcpCreateAndAcceptTcb(
                    *(__int64 *)v42,
                    a1,
                    0LL,
                    v13,
                    (__int64)*a3,
                    v39,
                    v18,
                    *(_QWORD *)&(*a3)[8].0,
                    *(UCHAR **)&(*a3)[6].0,
                    (*a3)[5],
                    *(__int64 *)v41,
                    *(__int64 *)v40);
            if ( v14 )
            {
              if ( (v36 & 0xFFFFFF) != 5 )
              {
                *(_DWORD *)(v14 + 764) = v36;
                if ( dword_1C021B774 )
                {
                  if ( !TcpipTraceFiltersExist || *(char *)(v14 + 814) < 0 )
                  {
                    v47 = 0LL;
                    if ( unk_1C0222706 < 0 )
                    {
                      *(_DWORD *)v30 = v36 << 8 >> 8;
                      v47 = (unsigned __int64)v14;
                      McTemplateK0pqz_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        v19,
                        (const GUID *)&v47,
                        v14,
                        *(_QWORD *)v30,
                        L"Updating Template Accept TCB.");
                    }
                  }
                }
              }
            }
          }
          goto LABEL_14;
        }
        SpinLock = TcpInspectListenerReceive((__int64)v16, v13, a1, a3, (__int64)&v36, (volatile signed __int32 *)v38);
        if ( !SpinLock )
        {
          goto LABEL_14;
        }
        v22 = *(_QWORD *)v42;
        SynTcb = TcpCreateSynTcb(
                   *(__int64 *)v42,
                   a1,
                   *(unsigned __int64 *)v41,
                   *(__int64 *)v40,
                   *(_WORD *)(v13 + 2),
                   *(_WORD *)v13,
                   *(_QWORD *)&(*a3)[8].0,
                   *(void **)&(*a3)[6].0,
                   (*a3)[5].Value,
                   v13,
                   0LL);
      }
      v12 = (__int64)SynTcb;
      if ( !SynTcb )
      {
        if ( SpinLock )
        {
          InetInspectCleanupEndpoint(SpinLock, v24);
        }
        goto LABEL_14;
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SynTcb);
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
      if ( (v36 & 0xFFFFFF) != 5 )
      {
        *(_DWORD *)(v12 + 176) = v36;
        if ( dword_1C021B774 )
        {
          if ( !TcpipTraceFiltersExist || (*(_BYTE *)(v12 + 139) & 4) != 0 )
          {
            v48 = 0LL;
            if ( unk_1C0222706 < 0 )
            {
              *(_DWORD *)v31 = v36 << 8 >> 8;
              v48 = (unsigned __int64)v12;
              McTemplateK0pqz_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                v25,
                (const GUID *)&v48,
                v12,
                *(_QWORD *)v31,
                L"Updating SYN_TCB Template.");
            }
          }
        }
      }
      *(_QWORD *)(v12 + 96) = SpinLock;
      if ( (*(_BYTE *)(v22 + 266) & 0x10) == 0 || (v26 = TcpInspectConnectionOnListener(v22, v12), v26 == 1) )
      {
        TcpCompleteAcceptSynTcb(v12, 2u);
        goto LABEL_14;
      }
      if ( v26 == 2 )
      {
        TcpCloseSynTcb(v12, 0, 2u);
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
    v10 = v45;
LABEL_17:
    v21 = *(SCOPE_ID **)&(*a3)->0;
    *a3 = v21;
    if ( v12 )
    {
      TcpDereferenceSynTcb((volatile signed __int32 *)v12);
      return;
    }
    if ( v14 )
    {
      break;
    }
    v27 = (__int64)v46;
    if ( v21 == v46 )
    {
      return;
    }
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v10 + 8));
    if ( (*(_DWORD *)(v10 + 28) & 2) == 0 )
    {
      _InterlockedDecrement(v15);
      return;
    }
    v11 = (__int64)*a3;
    v7 = v39;
    if ( *a3 == (SCOPE_ID *)v27 )
    {
      return;
    }
  }
  if ( (*(_DWORD *)(v14 + 116) & 4) != 0 && v21 != v46 )
  {
    TcpTcbReceive((_QWORD *)a1, v14, (__int64 *)a3, (__int64)v46, v39, 0LL);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v14);
    if ( !*(_DWORD *)(v14 + 104) )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 104), 0xFFFFFFFF) == 1 )
    {
      TcpCleanupTcb(v14);
    }
  }
}
