/*
 * XREFs of TcpDeliverInput @ 0x1C001D3D0
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000F630 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpRequestReceive @ 0x1C001D1A0 (TcpRequestReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0021920 (TcpLeaveTcbDelivery.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0083694 (TcpCreateAndConnectTcbComplete.c)
 * Callees:
 *     TcpRtbNotifyInputBuffered @ 0x1C001CD14 (TcpRtbNotifyInputBuffered.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C001CD60 (TcpAdvanceTcbRcvWnd.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpNotifyTcbDelay @ 0x1C001E1AC (TcpNotifyTcbDelay.c)
 *     TcpDeliverDataToClient @ 0x1C0020E60 (TcpDeliverDataToClient.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E9F0 (TcpTcbHeaderSend.c)
 *     TcpCovetNetBufferList @ 0x1C0044644 (TcpCovetNetBufferList.c)
 *     TcpDeliverFinToClient @ 0x1C006458C (TcpDeliverFinToClient.c)
 *     TcpAcceptFin @ 0x1C00646E8 (TcpAcceptFin.c)
 *     TcpTcbKeepAliveSend @ 0x1C00680DC (TcpTcbKeepAliveSend.c)
 *     TcpCleanupTcb @ 0x1C0071858 (TcpCleanupTcb.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C008C4F8 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpTotalAvailableTcbInput @ 0x1C008C8B8 (TcpTotalAvailableTcbInput.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C01348C4 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpCheckSynRcvdLimit @ 0x1C013DA3C (TcpCheckSynRcvdLimit.c)
 */

void __fastcall TcpDeliverInput(_DWORD *SpinLock, KSPIN_LOCK *a2, char a3, KIRQL a4)
{
  unsigned int LockArray_high; // r12d
  char v6; // r13
  KIRQL v7; // si
  KSPIN_LOCK *v10; // rsi
  KSPIN_LOCK v11; // rbx
  unsigned __int64 v12; // rbx
  int v13; // ecx
  unsigned __int64 v14; // rbx
  char *v15; // rax
  unsigned __int64 v16; // r14
  _QWORD *v17; // rsi
  __int64 v18; // rdx
  _QWORD *v19; // r15
  _QWORD *v20; // rsi
  unsigned int v21; // eax
  bool v22; // zf
  bool v23; // di
  KSPIN_LOCK v24; // rdi
  KSPIN_LOCK *v25; // r15
  _QWORD *v26; // rcx
  __int64 v27; // rcx
  unsigned __int64 v28; // rbx
  LARGE_INTEGER v29; // rax
  LARGE_INTEGER v30; // r9
  LARGE_INTEGER v31; // r8
  __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  unsigned __int16 v34; // ax
  __int64 v35; // r8
  unsigned __int16 v36; // ax
  KSPIN_LOCK v37; // rcx
  KSPIN_LOCK v38; // rdx
  __int16 v39; // dx
  char *v40; // rax
  __int64 v41; // r8
  __int64 v42; // r9
  unsigned __int64 v43; // rcx
  bool v44; // cl
  KSPIN_LOCK *v45; // rcx
  KSPIN_LOCK v46; // rax
  KSPIN_LOCK v47; // rcx
  int v48; // eax
  KSPIN_LOCK v49; // rax
  __int64 v50; // rdx
  KSPIN_LOCK v51; // rcx
  KSPIN_LOCK v52; // rdx
  KSPIN_LOCK v53; // rax
  unsigned int v54; // eax
  __int64 v55; // rdx
  _QWORD *v56; // rdi
  __int64 v57; // r15
  _QWORD *v58; // rsi
  int v59; // [rsp+60h] [rbp-59h]
  bool v60; // [rsp+70h] [rbp-49h]
  _QWORD *v62; // [rsp+78h] [rbp-41h]
  KSPIN_LOCK *v63; // [rsp+78h] [rbp-41h]
  KSPIN_LOCK v64; // [rsp+80h] [rbp-39h] BYREF
  KSPIN_LOCK *v65; // [rsp+88h] [rbp-31h] BYREF
  KSPIN_LOCK v66; // [rsp+90h] [rbp-29h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp-21h] BYREF
  KSPIN_LOCK *v68; // [rsp+A0h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-11h] BYREF
  _QWORD v70[2]; // [rsp+C0h] [rbp+7h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = 0;
  v68 = 0LL;
  v7 = a4;
  v66 = 0LL;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = &TimerTable[51 * LockArray_high];
    v11 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v10[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v29 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v30 = PerformanceFrequency;
      v31 = v29;
      v32 = *((unsigned __int16 *)v10 + 16);
      v33 = ((1000000 * HIDWORD(v29.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v29.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v29.LowPart)
          / PerformanceFrequency.QuadPart;
      v34 = v32 - 1;
      if ( !(_WORD)v32 )
        v34 = 2;
      if ( (__int64)(v10[v34 + 5] - v31.QuadPart) > 0 )
        v10[v32 + 5] = v10[v34 + 5];
      else
        v10[v32 + 5] = v31.QuadPart;
      v35 = (unsigned int)v32;
      if ( (__int64)(v10[v34 + 11] - v33) > 0 )
      {
        v10[v35 + 11] = v10[v34 + 11];
        v33 = v10[v34 + 11];
      }
      else
      {
        v10[v35 + 11] = v33;
      }
      v10[v32 + 8] = v30.QuadPart;
      v10[v32 + 14] = v11;
      v36 = *((_WORD *)v10 + 16) + 1;
      v10[2] = v33;
      v10[3] = v11;
      *((_WORD *)v10 + 16) = v36 % 3u;
    }
    v12 = v10[2];
    v7 = a4;
  }
  else
  {
    v12 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v13 = SpinLock[29];
  v14 = v12 / 0x3E8;
  if ( a2 == (KSPIN_LOCK *)(SpinLock + 114) )
  {
    if ( (v13 & 0x200000) != 0 )
      goto LABEL_6;
  }
  else if ( (v13 & 0x400000) != 0 )
  {
    goto LABEL_6;
  }
  v37 = a2[4];
  v38 = a2[3];
  if ( !(v38 + v37) )
    goto LABEL_6;
  v64 = a2[6];
  v63 = (KSPIN_LOCK *)a2[7];
  v65 = v63;
  a2[6] = 0LL;
  a2[7] = 0LL;
  if ( v38 )
  {
    if ( !v37 )
      goto LABEL_51;
    v6 = 1;
  }
  v63 = 0LL;
LABEL_51:
  if ( !(unsigned __int8)TcpDeliverDataToClient((PKSPIN_LOCK)SpinLock, LockArray_high, v14) )
  {
    if ( v64 )
    {
      if ( (int)TcpCovetNetBufferList(
                  (_DWORD)SpinLock,
                  (unsigned int)&v64,
                  (unsigned int)&v65,
                  (unsigned int)&v66,
                  (__int64)&v68) < 0
        && (*((_WORD *)SpinLock + 60) &= ~8u, a2[4]) )
      {
        *v65 = v66;
        if ( a2[3] && (v45 = v63) != 0LL )
        {
          if ( v6 )
            v45 = v68;
          v49 = *v45;
          *v45 = 0LL;
        }
        else
        {
          v49 = v64;
          v45 = 0LL;
          v64 = 0LL;
        }
        v66 = v49;
        v65 = v45;
        a2[4] = 0LL;
      }
      else
      {
        v45 = v65;
      }
      v46 = v64;
      a2[7] = (KSPIN_LOCK)v45;
      v47 = a2[4];
      a2[6] = v46;
      if ( v47 )
      {
        v50 = v47;
        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
        {
          v50 = v47;
          if ( (byte_1C0219083 & 8) != 0 )
          {
            v59 = SpinLock[108];
            v70[1] = 0LL;
            v70[0] = SpinLock;
            McTemplateK0ppppqpqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_DELIVERY_ACCEPT,
              (unsigned int)v70,
              (_DWORD)SpinLock,
              (char)a2,
              0,
              v47,
              0,
              0,
              0,
              0,
              0,
              v59);
            v50 = a2[4];
          }
        }
        TcpRtbNotifyInputBuffered((__int64)SpinLock, v50, LockArray_high, v14);
        v51 = a2[4];
        v52 = a2[9];
        a2[3] += v51;
        v53 = v52 + v51;
        if ( v52 + v51 )
        {
          TcpAdvanceTcbRcvWnd((__int64)SpinLock, v51 + v52);
          v53 = 0LL;
        }
        a2[9] = v53;
        a2[4] = 0LL;
        if ( (SpinLock[170] & 0x20) != 0 )
        {
          v54 = TcpTotalAvailableTcbInput(SpinLock);
          v55 = *(_QWORD *)(*((_QWORD *)SpinLock + 104) + 40LL);
          if ( *(_DWORD *)(v55 + 36) < v54 )
            *(_DWORD *)(v55 + 36) = v54;
        }
      }
      TcpTryToIncreaseTcbRcvWnd(SpinLock, LockArray_high, 0LL);
      if ( (SpinLock[30] & 8) != 0 && (SpinLock[29] & 0xC0) == 0 )
        TcpAcceptFin((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      TcpTryToIncreaseTcbRcvWnd(SpinLock, LockArray_high, 0LL);
      v39 = *((_WORD *)SpinLock + 60);
      if ( (v39 & 8) != 0 )
      {
        v48 = SpinLock[29];
        if ( (v48 & 0x40) == 0 && !a2[10] )
        {
          if ( (v48 & 0x80u) == 0 )
          {
            TcpAcceptFin((PKSPIN_LOCK)SpinLock);
            v39 = *((_WORD *)SpinLock + 60);
            v48 = SpinLock[29];
          }
          if ( (v48 & 0x100) == 0 && (v39 & 2) == 0 )
            TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
        }
      }
    }
  }
LABEL_6:
  if ( a3 && (SpinLock[29] & 0x800000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v15 = (char *)qword_1C0219AC8;
    v16 = (unsigned __int64)LockArray_high << 6;
    if ( *((_BYTE *)qword_1C0219AC8 + v16 + 56) )
      goto LABEL_33;
    v17 = *(_QWORD **)((char *)qword_1C0219AC8 + v16 + 8);
    v18 = 0LL;
    *(_QWORD *)((char *)qword_1C0219AC8 + v16 + 8) = 0LL;
    *(_QWORD *)&v15[v16 + 16] = 0LL;
    if ( !v17 )
      goto LABEL_29;
    while ( 1 )
    {
      v19 = (_QWORD *)*v17;
      v20 = v17 - 76;
      v62 = v19;
      KeAcquireSpinLockAtDpcLevel(v20);
      v21 = *((_DWORD *)v20 + 29) & 0xFF7FFFFF;
      v22 = (v20[15] & 2) == 0;
      *((_DWORD *)v20 + 29) = v21;
      if ( !v22 )
      {
LABEL_65:
        KeReleaseSpinLockFromDpcLevel(v20);
        goto LABEL_24;
      }
      if ( (v21 & 0x20000) != 0 )
      {
        v41 = v20[3];
        v42 = v20[103];
        if ( v41 )
        {
          if ( v42 )
          {
            v43 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            v44 = *(_DWORD *)(v41 + 32) == (_DWORD)v43 && *(_DWORD *)(v42 + 24) == (_DWORD)v43;
            v21 = *((_DWORD *)v20 + 29);
            if ( v44 )
            {
              v21 &= ~0x20000u;
              *((_DWORD *)v20 + 29) = v21;
            }
          }
        }
      }
      v23 = (v21 & 0x70000) != 0 || (v21 & 0x10000000) != 0 && (v20[89] & 0x40000) != 0;
      v60 = v23;
      if ( (v21 & 0x4000) != 0 )
      {
        if ( _bittest16((const signed __int16 *)v20 + 355, 0xAu) )
        {
          TcpTcbHeaderSend(v20);
          KeAcquireSpinLockAtDpcLevel(v20);
          *((_WORD *)v20 + 355) &= ~0x400u;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v24 = MEMORY[0xFFFFF78000000008];
          v25 = &TimerTable[51 * LockArray_high];
          if ( MEMORY[0xFFFFF78000000008] != v25[3] )
          {
            v25[2] = TcpConvertPerformanceCounterToMicroseconds(
                       (__int64)&TimerTable[51 * LockArray_high],
                       MEMORY[0xFFFFF78000000008]);
            v25[3] = v24;
          }
          v19 = v62;
          v23 = v60;
        }
        else
        {
          TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        TcpTcbSend(v20);
      }
      else if ( (v21 & 0x2000) != 0 )
      {
        TcpTcbHeaderSend(v20);
      }
      else
      {
        if ( (v21 & 0x8000) == 0 )
          goto LABEL_40;
        TcpTcbKeepAliveSend(v20);
      }
      if ( v23 )
      {
        KeAcquireSpinLockAtDpcLevel(v20);
        if ( (v20[15] & 2) != 0 )
          goto LABEL_65;
LABEL_40:
        TcpNotifyTcbDelay(v20);
      }
LABEL_24:
      if ( !*((_DWORD *)v20 + 26) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v20 + 26, 0xFFFFFFFF) == 1 )
        TcpCleanupTcb(v20);
      v17 = v19;
      if ( !v19 )
      {
        v15 = (char *)qword_1C0219AC8;
        v18 = 0LL;
LABEL_29:
        v26 = *(_QWORD **)&v15[v16 + 24];
        *(_QWORD *)&v15[v16 + 24] = 0LL;
        *(_QWORD *)&v15[v16 + 32] = 0LL;
        if ( v26 )
        {
          do
          {
            v56 = v26 - 9;
            memset(&LockHandle, 0, sizeof(LockHandle));
            v57 = *(v26 - 9);
            v58 = (_QWORD *)*v26;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v57, &LockHandle);
            while ( *(_DWORD *)(v57 + 8) )
              ;
            *((_BYTE *)v56 + 164) = 0;
            if ( *((_BYTE *)v56 + 165) )
              TcpCheckSynRcvdLimit(v56, (unsigned int)v14);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v26 = v58;
          }
          while ( v58 );
          v15 = (char *)qword_1C0219AC8;
          v18 = 0LL;
        }
        v27 = *(_QWORD *)&v15[v16 + 40];
        if ( v27 )
        {
          *(_QWORD *)&v15[v16 + 40] = 0LL;
          *(_QWORD *)&v15[v16 + 48] = 0LL;
          goto LABEL_32;
        }
        goto LABEL_33;
      }
    }
  }
  v28 = (unsigned __int64)LockArray_high << 6;
  if ( *(_DWORD *)((char *)qword_1C0219AC8 + v28) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v7);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v40 = (char *)qword_1C0219AC8;
    v27 = *(_QWORD *)((char *)qword_1C0219AC8 + v28 + 40);
    if ( v27 )
    {
      *(_QWORD *)((char *)qword_1C0219AC8 + v28 + 40) = 0LL;
      *(_QWORD *)&v40[v28 + 48] = 0LL;
LABEL_32:
      LOBYTE(v18) = 1;
      NetioDereferenceNetBufferListChain(v27, v18);
    }
LABEL_33:
    KeLowerIrql(a4);
  }
  if ( v66 )
    NetioDereferenceNetBufferListChain(v66, 0LL);
}
