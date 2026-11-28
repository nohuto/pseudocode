/*
 * XREFs of TcpDeliverInput @ 0x1C0032070
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C0008ED0 (TcpLeaveTcbDelivery.c)
 *     TcpRequestReceive @ 0x1C0031E70 (TcpRequestReceive.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5DF0 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     TcpNotifyTcbDelay @ 0x1C000523C (TcpNotifyTcbDelay.c)
 *     TcpDeliverDataToClient @ 0x1C0007C60 (TcpDeliverDataToClient.c)
 *     TcpCleanupTcb @ 0x1C0015C3C (TcpCleanupTcb.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C0027FF0 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0028120 (TcpTotalAvailableTcbInput.c)
 *     TcpTcbDelay @ 0x1C002A2DC (TcpTcbDelay.c)
 *     TcpCovetNetBufferList @ 0x1C002B7E0 (TcpCovetNetBufferList.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDE8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C0033B10 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C0039750 (TcpTcbHeaderSend.c)
 *     TcpAcceptFin @ 0x1C004AF48 (TcpAcceptFin.c)
 *     TcpDeliverFinToClient @ 0x1C004B0B0 (TcpDeliverFinToClient.c)
 *     TcpTcbKeepAliveSend @ 0x1C00B6610 (TcpTcbKeepAliveSend.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00C0500 (TcpAdvanceTcbRcvWnd.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C00C05E8 (TcpRtbNotifyInputBuffered.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0147684 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpCheckSynRcvdLimit @ 0x1C014D7E8 (TcpCheckSynRcvdLimit.c)
 */

void __fastcall TcpDeliverInput(_DWORD *SpinLock, KSPIN_LOCK *a2, char a3, KIRQL a4)
{
  unsigned int LockArray_high; // r13d
  char v6; // r12
  KIRQL v7; // si
  KSPIN_LOCK *v10; // rsi
  KSPIN_LOCK v11; // rbx
  unsigned __int64 v12; // rbx
  int v13; // ecx
  unsigned __int64 v14; // rbx
  char *v15; // rax
  unsigned __int64 v16; // r14
  __int64 v17; // r15
  __int64 *v18; // rsi
  __int64 v19; // rdx
  __int64 *v20; // r12
  KSPIN_LOCK *v21; // rdi
  int v22; // ecx
  unsigned int v23; // eax
  bool v24; // di
  KSPIN_LOCK v25; // rdi
  KSPIN_LOCK *v26; // r15
  bool v27; // zf
  _QWORD *v28; // rcx
  __int64 v29; // rcx
  unsigned __int64 v30; // rbx
  KSPIN_LOCK v31; // rcx
  KSPIN_LOCK v32; // rdx
  int v33; // edx
  unsigned int v34; // r12d
  unsigned int v35; // r11d
  KSPIN_LOCK v36; // rax
  __int64 v37; // rcx
  unsigned int v38; // r8d
  unsigned int v39; // ecx
  int v40; // edx
  char *v41; // rax
  LARGE_INTEGER v42; // rax
  LARGE_INTEGER v43; // r10
  LARGE_INTEGER v44; // r9
  __int64 v45; // rcx
  unsigned __int64 v46; // r8
  unsigned __int16 v47; // ax
  __int64 v48; // rdx
  unsigned __int16 v49; // ax
  __int64 v50; // r8
  __int64 v51; // r9
  unsigned __int64 v52; // rcx
  bool v53; // cl
  _DWORD *v54; // r9
  int v55; // edx
  unsigned int v56; // r8d
  unsigned int v57; // ecx
  unsigned int v58; // r10d
  unsigned int v59; // eax
  __int64 **v60; // rcx
  __int64 *v61; // rax
  KSPIN_LOCK v62; // rcx
  KSPIN_LOCK v63; // rcx
  KSPIN_LOCK v64; // rdx
  KSPIN_LOCK v65; // rax
  __int64 *v66; // rax
  unsigned int v67; // eax
  __int64 v68; // rdx
  _QWORD *v69; // rdi
  __int64 v70; // r15
  _QWORD *v71; // rsi
  int v72; // [rsp+60h] [rbp-59h]
  bool v73; // [rsp+70h] [rbp-49h]
  __int64 **v75; // [rsp+78h] [rbp-41h]
  __int64 *v76; // [rsp+80h] [rbp-39h] BYREF
  __int64 **v77; // [rsp+88h] [rbp-31h] BYREF
  __int64 *v78; // [rsp+90h] [rbp-29h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp-21h] BYREF
  __int64 **v80; // [rsp+A0h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-11h] BYREF
  _QWORD v82[2]; // [rsp+C0h] [rbp+7h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = 0;
  v80 = 0LL;
  v7 = a4;
  v78 = 0LL;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = &TimerTable[51 * LockArray_high];
    v11 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v10[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v42 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v43 = PerformanceFrequency;
      v44 = v42;
      v45 = *((unsigned __int16 *)v10 + 16);
      v46 = ((1000000 * HIDWORD(v42.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (1000000LL * v42.LowPart
           + ((1000000 * HIDWORD(v42.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
          / PerformanceFrequency.QuadPart;
      v47 = v45 - 1;
      if ( !(_WORD)v45 )
        v47 = 2;
      if ( (__int64)(v10[v47 + 5] - v44.QuadPart) > 0 )
        v10[v45 + 5] = v10[v47 + 5];
      else
        v10[v45 + 5] = v44.QuadPart;
      v48 = (unsigned int)v45;
      if ( (__int64)(v10[v47 + 11] - v46) > 0 )
      {
        v10[v48 + 11] = v10[v47 + 11];
        v46 = v10[v47 + 11];
      }
      else
      {
        v10[v48 + 11] = v46;
      }
      v10[v45 + 8] = v43.QuadPart;
      v10[v45 + 14] = v11;
      v49 = *((_WORD *)v10 + 16) + 1;
      v10[2] = v46;
      v10[3] = v11;
      *((_WORD *)v10 + 16) = v49 % 3u;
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
  if ( a2 == (KSPIN_LOCK *)(SpinLock + 140) )
  {
    if ( (v13 & 0x200000) != 0 )
      goto LABEL_6;
  }
  else if ( (v13 & 0x400000) != 0 )
  {
    goto LABEL_6;
  }
  v31 = a2[4];
  v32 = a2[3];
  if ( !(v32 + v31) )
    goto LABEL_6;
  v76 = (__int64 *)a2[6];
  v75 = (__int64 **)a2[7];
  v77 = v75;
  a2[6] = 0LL;
  a2[7] = 0LL;
  if ( v32 )
  {
    if ( !v31 )
      goto LABEL_41;
    v6 = 1;
  }
  v75 = 0LL;
LABEL_41:
  if ( !TcpDeliverDataToClient(SpinLock, (__int64)a2, &v76, (LARGE_INTEGER)&v77, LockArray_high, v14) )
  {
    if ( v76 )
    {
      if ( (int)TcpCovetNetBufferList(
                  (__int64)SpinLock,
                  (__int64 *)&v76,
                  (__int64 *)&v77,
                  (__int64 *)&v78,
                  (__int64 *)&v80) < 0
        && (SpinLock[30] &= ~8u, a2[4]) )
      {
        *v77 = v78;
        if ( a2[3] && (v60 = v75) != 0LL )
        {
          if ( v6 )
            v60 = v80;
          v66 = *v60;
          *v60 = 0LL;
        }
        else
        {
          v66 = v76;
          v76 = 0LL;
          v60 = 0LL;
        }
        v78 = v66;
        v77 = v60;
        a2[4] = 0LL;
      }
      else
      {
        v60 = v77;
      }
      v61 = v76;
      a2[7] = (KSPIN_LOCK)v60;
      v62 = a2[4];
      a2[6] = (KSPIN_LOCK)v61;
      if ( v62 )
      {
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222703 & 8) != 0 )
        {
          v72 = SpinLock[134];
          v82[1] = 0LL;
          v82[0] = SpinLock;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_ACCEPT,
            (unsigned int)v82,
            (_DWORD)SpinLock,
            (char)a2,
            0,
            v62,
            0,
            0,
            0,
            0,
            0,
            v72);
        }
        TcpRtbNotifyInputBuffered(SpinLock, a2[4], LockArray_high, (unsigned int)v14);
        v63 = a2[4];
        v64 = a2[9];
        a2[3] += v63;
        v65 = v64 + v63;
        if ( v64 + v63 )
        {
          TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v63 + v64));
          v65 = 0LL;
        }
        a2[9] = v65;
        a2[4] = 0LL;
        if ( (SpinLock[196] & 0x20) != 0 )
        {
          v67 = TcpTotalAvailableTcbInput((__int64)SpinLock);
          v68 = *(_QWORD *)(*((_QWORD *)SpinLock + 117) + 40LL);
          if ( *(_DWORD *)(v68 + 36) < v67 )
            *(_DWORD *)(v68 + 36) = v67;
        }
      }
      TcpTryToIncreaseTcbRcvWnd((__int64)SpinLock, LockArray_high, 0);
      if ( (SpinLock[30] & 8) != 0 && (SpinLock[29] & 0xC0) == 0 )
        TcpAcceptFin((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      v33 = SpinLock[29];
      if ( (v33 & 0x6800) == 0x800 )
      {
        v34 = SpinLock[138];
        v35 = v34;
        if ( (v33 & 0x800) != 0 )
        {
          v36 = *((_QWORD *)SpinLock + 83);
          if ( v36 )
            v37 = *(_QWORD *)(v36 + 24);
          else
            LODWORD(v37) = 0;
          v38 = SpinLock[192] - SpinLock[146] - v37;
          v39 = SpinLock[42];
          if ( SpinLock[192] >> 1 < v39 )
            v39 = SpinLock[192] >> 1;
          if ( (int)(v38 - v34) >= (int)v39 )
          {
            SpinLock[138] = v38;
            v35 = v38;
          }
          SpinLock[29] = v33 & 0xFFFFF7FF;
        }
        if ( (*((_BYTE *)SpinLock + 806) & 0x40) != 0 )
        {
          v54 = (_DWORD *)*((_QWORD *)SpinLock + 48);
          v55 = v54[23];
          v56 = v54[28];
          v57 = v54[27];
          if ( v55 + v57 <= v56 )
            v57 = v56 - v55;
          v58 = 2 * *((unsigned __int16 *)SpinLock + 83);
          v54[28] = v57;
          v59 = v57;
          v54[23] = 0;
          if ( v58 > v57 )
            v59 = v58;
          if ( v59 < v35 )
          {
            if ( v58 > v57 )
              v35 = v58;
            else
              v35 = v57;
          }
          SpinLock[138] = v35;
        }
        if ( v34 != v35 )
        {
          SpinLock[29] |= 0x2000u;
          TcpTcbDelay((__int64)SpinLock, LockArray_high);
        }
      }
      v40 = SpinLock[29];
      if ( (SpinLock[30] & 8) != 0 && (v40 & 0x40) == 0 && !a2[10] )
      {
        if ( (v40 & 0x80u) == 0 )
          TcpAcceptFin((PKSPIN_LOCK)SpinLock);
        if ( (SpinLock[30] & 2) == 0 && (SpinLock[29] & 0x100) == 0 )
          TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
      }
    }
  }
LABEL_6:
  if ( a3 && (SpinLock[29] & 0x800000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v15 = (char *)qword_1C0223158;
    v16 = (unsigned __int64)LockArray_high << 6;
    v17 = LockArray_high;
    if ( *((_BYTE *)qword_1C0223158 + v16 + 56) )
      goto LABEL_33;
    v18 = *(__int64 **)((char *)qword_1C0223158 + v16 + 8);
    v19 = 0LL;
    *(_QWORD *)((char *)qword_1C0223158 + v16 + 8) = 0LL;
    *(_QWORD *)&v15[v16 + 16] = 0LL;
    if ( !v18 )
      goto LABEL_29;
    while ( 1 )
    {
      v20 = (__int64 *)*v18;
      v21 = (KSPIN_LOCK *)(v18 - 89);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v18 - 89);
      v22 = *((_DWORD *)v18 - 148);
      v23 = *((_DWORD *)v18 - 149) & 0xFF7FFFFF;
      *((_DWORD *)v18 - 149) = v23;
      if ( (v22 & 2) != 0 )
      {
LABEL_83:
        KeReleaseSpinLockFromDpcLevel(v21);
        goto LABEL_24;
      }
      if ( (v23 & 0x20000) != 0 )
      {
        v50 = *(v18 - 86);
        v51 = v18[27];
        if ( v50 )
        {
          if ( v51 )
          {
            v52 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            v53 = *(_DWORD *)(v50 + 32) == (_DWORD)v52 && *(_DWORD *)(v51 + 24) == (_DWORD)v52;
            v23 = *((_DWORD *)v18 - 149);
            if ( v53 )
            {
              v23 &= ~0x20000u;
              *((_DWORD *)v18 - 149) = v23;
            }
          }
        }
      }
      v24 = (v23 & 0x70000) != 0 || (v23 & 0x10000000) != 0 && (v18[13] & 0x40000) != 0;
      v73 = v24;
      if ( (v23 & 0x4000) != 0 )
      {
        if ( _bittest16((const signed __int16 *)v18 + 51, 0xAu) )
        {
          TcpTcbHeaderSend((PKSPIN_LOCK)v18 - 89);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v18 - 89);
          *((_WORD *)v18 + 51) &= ~0x400u;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v25 = MEMORY[0xFFFFF78000000008];
          v26 = &TimerTable[51 * v17];
          if ( MEMORY[0xFFFFF78000000008] != v26[3] )
          {
            v26[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)v26, MEMORY[0xFFFFF78000000008]);
            v26[3] = v25;
          }
          v24 = v73;
          v17 = LockArray_high;
        }
        else
        {
          TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        TcpTcbSend((PKSPIN_LOCK)v18 - 89);
      }
      else if ( (v23 & 0x2000) != 0 )
      {
        TcpTcbHeaderSend((PKSPIN_LOCK)v18 - 89);
      }
      else
      {
        if ( (v23 & 0x8000) == 0 )
        {
          v21 = (KSPIN_LOCK *)(v18 - 89);
LABEL_73:
          TcpNotifyTcbDelay(v21);
          goto LABEL_24;
        }
        TcpTcbKeepAliveSend((PKSPIN_LOCK)v18 - 89);
      }
      v27 = !v24;
      v21 = (KSPIN_LOCK *)(v18 - 89);
      if ( !v27 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v18 - 89);
        if ( (*(_DWORD *)(v18 - 74) & 2) != 0 )
          goto LABEL_83;
        goto LABEL_73;
      }
LABEL_24:
      if ( !*((_DWORD *)v18 - 152) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v18 - 152, 0xFFFFFFFF) == 1 )
        TcpCleanupTcb((__int64)v21);
      v18 = v20;
      if ( !v20 )
      {
        v15 = (char *)qword_1C0223158;
        v19 = 0LL;
LABEL_29:
        v28 = *(_QWORD **)&v15[v16 + 24];
        *(_QWORD *)&v15[v16 + 24] = 0LL;
        *(_QWORD *)&v15[v16 + 32] = 0LL;
        if ( v28 )
        {
          do
          {
            v69 = v28 - 9;
            memset(&LockHandle, 0, sizeof(LockHandle));
            v70 = *(v28 - 9);
            v71 = (_QWORD *)*v28;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v70, &LockHandle);
            while ( *(_DWORD *)(v70 + 8) )
              ;
            *((_BYTE *)v69 + 164) = 0;
            if ( *((_BYTE *)v69 + 165) )
              TcpCheckSynRcvdLimit(v69, (unsigned int)v14);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v28 = v71;
          }
          while ( v71 );
          v15 = (char *)qword_1C0223158;
          v19 = 0LL;
        }
        v29 = *(_QWORD *)&v15[v16 + 40];
        if ( v29 )
        {
          *(_QWORD *)&v15[v16 + 40] = 0LL;
          *(_QWORD *)&v15[v16 + 48] = 0LL;
          goto LABEL_32;
        }
        goto LABEL_33;
      }
    }
  }
  v30 = (unsigned __int64)LockArray_high << 6;
  if ( *(_DWORD *)((char *)qword_1C0223158 + v30) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v7);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v41 = (char *)qword_1C0223158;
    v29 = *(_QWORD *)((char *)qword_1C0223158 + v30 + 40);
    if ( v29 )
    {
      v19 = 0LL;
      *(_QWORD *)((char *)qword_1C0223158 + v30 + 40) = 0LL;
      *(_QWORD *)&v41[v30 + 48] = 0LL;
LABEL_32:
      LOBYTE(v19) = 1;
      NetioDereferenceNetBufferListChain(v29, v19);
    }
LABEL_33:
    KeLowerIrql(a4);
  }
  if ( v78 )
    NetioDereferenceNetBufferListChain(v78, 0LL);
}
