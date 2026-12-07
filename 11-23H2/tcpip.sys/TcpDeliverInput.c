/*
 * XREFs of TcpDeliverInput
 * Callers:
 *     TcpCreateAndAcceptTcbComplete
 *     TcpLeaveTcbDelivery
 *     TcpRequestReceive
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     TcpAcceptFin
 *     TcpAdvanceTcbRcvWnd
 *     TcpCheckSynRcvdLimit
 *     TcpCleanupTcb
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpCovetNetBufferList
 *     TcpDeliverDataToClient
 *     TcpDeliverFinToClient
 *     TcpNotifyTcbDelay
 *     TcpRtbNotifyInputBuffered
 *     TcpTcbDelay
 *     TcpTcbHeaderSend
 *     TcpTcbKeepAliveSend
 *     TcpTcbSend
 *     TcpTotalAvailableTcbInput
 *     TcpTryToIncreaseTcbRcvWnd
 */

void __fastcall TcpDeliverInput(LARGE_INTEGER *SpinLock, LARGE_INTEGER *a2, char a3, KIRQL a4)
{
  unsigned int LockArray_high; // r13d
  char v6; // r12
  KIRQL v7; // si
  KSPIN_LOCK *v10; // rsi
  unsigned __int64 v11; // rbx
  LONG HighPart; // ecx
  unsigned __int64 v13; // rbx
  char *v14; // rax
  unsigned __int64 v15; // r14
  __int64 v16; // r15
  __int64 *v17; // rsi
  __int64 v18; // rdx
  __int64 *v19; // r12
  KSPIN_LOCK *v20; // rdi
  int v21; // ecx
  unsigned int v22; // eax
  bool v23; // di
  KSPIN_LOCK *v24; // r15
  unsigned __int64 v25; // rcx
  bool v26; // zf
  _QWORD *v27; // rcx
  __int64 v28; // rcx
  unsigned __int64 v29; // rbx
  LARGE_INTEGER v30; // rcx
  LARGE_INTEGER v31; // rdx
  LONG v32; // edx
  ULONG v33; // r12d
  ULONG v34; // r11d
  KSPIN_LOCK v35; // rax
  __int64 v36; // rcx
  ULONG v37; // r8d
  ULONG v38; // ecx
  __int64 v39; // rdx
  char *v40; // rax
  LARGE_INTEGER v41; // rax
  LARGE_INTEGER v42; // r10
  LARGE_INTEGER v43; // r9
  __int64 v44; // rcx
  unsigned __int64 v45; // r8
  unsigned __int16 v46; // ax
  __int64 v47; // rdx
  unsigned __int16 v48; // ax
  __int64 v49; // r8
  __int64 v50; // r9
  unsigned __int64 v51; // rcx
  bool v52; // cl
  _DWORD *v53; // r9
  int v54; // edx
  unsigned int v55; // r8d
  unsigned int v56; // ecx
  unsigned int v57; // r10d
  unsigned int v58; // eax
  __int64 **v59; // rcx
  __int64 *v60; // rax
  LARGE_INTEGER v61; // rcx
  __int64 v62; // rdx
  LARGE_INTEGER v63; // rcx
  LARGE_INTEGER v64; // rdx
  LARGE_INTEGER v65; // rax
  __int64 *v66; // rax
  unsigned int v67; // eax
  __int64 v68; // rdx
  __int64 v69; // rdi
  __int64 v70; // r15
  _QWORD *v71; // rsi
  ULONG LowPart; // [rsp+60h] [rbp-59h]
  __int64 **v74; // [rsp+78h] [rbp-41h]
  __int64 *QuadPart; // [rsp+80h] [rbp-39h] BYREF
  __int64 **v76; // [rsp+88h] [rbp-31h] BYREF
  __int64 *v77; // [rsp+90h] [rbp-29h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp-21h] BYREF
  __int64 **v79; // [rsp+A0h] [rbp-19h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-11h] BYREF
  GUID v81; // [rsp+C0h] [rbp+7h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = 0;
  v79 = 0LL;
  v7 = a4;
  v77 = 0LL;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = &TimerTable[51 * LockArray_high];
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v10[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v41 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v42 = PerformanceFrequency;
      v43 = v41;
      v44 = *((unsigned __int16 *)v10 + 16);
      v45 = ((1000000 * HIDWORD(v41.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (1000000LL * v41.LowPart
           + ((1000000 * HIDWORD(v41.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
          / PerformanceFrequency.QuadPart;
      v46 = v44 - 1;
      if ( !(_WORD)v44 )
      {
        v46 = 2;
      }
      if ( (__int64)(v10[v46 + 5] - v43.QuadPart) > 0 )
      {
        v10[v44 + 5] = v10[v46 + 5];
      }
      else
      {
        v10[v44 + 5] = v43.QuadPart;
      }
      v47 = (unsigned int)v44;
      if ( (__int64)(v10[v46 + 11] - v45) > 0 )
      {
        v10[v47 + 11] = v10[v46 + 11];
        v45 = v10[v46 + 11];
      }
      else
      {
        v10[v47 + 11] = v45;
      }
      v10[v44 + 8] = v42.QuadPart;
      v10[v44 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v48 = *((_WORD *)v10 + 16) + 1;
      v10[2] = v45;
      v10[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *((_WORD *)v10 + 16) = v48 % 3u;
    }
    v11 = v10[2];
    v7 = a4;
  }
  else
  {
    v11 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  }
  HighPart = SpinLock[14].HighPart;
  v13 = v11 / 0x3E8;
  if ( a2 == &SpinLock[70] )
  {
    if ( (HighPart & 0x200000) != 0 )
    {
      goto LABEL_6;
    }
  }
  else if ( (HighPart & 0x400000) != 0 )
  {
    goto LABEL_6;
  }
  v30 = a2[4];
  v31 = a2[3];
  if ( !(v31.QuadPart + v30.QuadPart) )
  {
    goto LABEL_6;
  }
  QuadPart = (__int64 *)a2[6].QuadPart;
  v74 = (__int64 **)a2[7].QuadPart;
  v76 = v74;
  a2[6].QuadPart = 0LL;
  a2[7].QuadPart = 0LL;
  if ( v31.QuadPart )
  {
    if ( !v30.QuadPart )
    {
      goto LABEL_41;
    }
    v6 = 1;
  }
  v74 = 0LL;
LABEL_41:
  if ( !TcpDeliverDataToClient(
          (PKSPIN_LOCK)&SpinLock->QuadPart,
          (__int64)a2,
          &QuadPart,
          (__int64)&v76,
          LockArray_high,
          v13) )
  {
    if ( QuadPart )
    {
      if ( (int)TcpCovetNetBufferList(
                  (__int64)SpinLock,
                  (__int64 *)&QuadPart,
                  (__int64 *)&v76,
                  (__int64 *)&v77,
                  (__int64 *)&v79) < 0
        && (SpinLock[15].LowPart &= ~8u, a2[4].QuadPart) )
      {
        *v76 = v77;
        if ( a2[3].QuadPart && (v59 = v74) != 0LL )
        {
          if ( v6 )
          {
            v59 = v79;
          }
          v66 = *v59;
          *v59 = 0LL;
        }
        else
        {
          v66 = QuadPart;
          QuadPart = 0LL;
          v59 = 0LL;
        }
        v77 = v66;
        v76 = v59;
        a2[4].QuadPart = 0LL;
      }
      else
      {
        v59 = v76;
      }
      v60 = QuadPart;
      a2[7].QuadPart = (LONGLONG)v59;
      v61 = a2[4];
      a2[6].QuadPart = (LONGLONG)v60;
      if ( v61.QuadPart )
      {
        if ( dword_1C021B774
          && (!TcpipTraceFiltersExist || (SpinLock[101].QuadPart & 0x80000000000000LL) != 0)
          && (unk_1C0222703 & 8) != 0 )
        {
          LowPart = SpinLock[67].LowPart;
          *(_QWORD *)v81.Data4 = 0LL;
          *(_QWORD *)&v81.Data1 = SpinLock;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_DELIVERY_ACCEPT,
            &v81,
            SpinLock,
            a2,
            0LL,
            v61.QuadPart,
            0,
            0LL,
            0,
            0,
            0,
            LowPart);
        }
        TcpRtbNotifyInputBuffered((__int64)SpinLock, a2[4].QuadPart, LockArray_high, v13);
        v63 = a2[4];
        v64 = a2[9];
        a2[3].QuadPart += v63.QuadPart;
        v65.QuadPart = v64.QuadPart + v63.QuadPart;
        if ( v64.QuadPart + v63.QuadPart )
        {
          TcpAdvanceTcbRcvWnd((__int64)SpinLock, v63.LowPart + v64.LowPart);
          v65.QuadPart = 0LL;
        }
        a2[9] = v65;
        a2[4].QuadPart = 0LL;
        if ( (SpinLock[98].LowPart & 0x20) != 0 )
        {
          v67 = TcpTotalAvailableTcbInput((__int64)SpinLock);
          v68 = *(_QWORD *)(SpinLock[117].QuadPart + 40);
          if ( *(_DWORD *)(v68 + 36) < v67 )
          {
            *(_DWORD *)(v68 + 36) = v67;
          }
        }
      }
      TcpTryToIncreaseTcbRcvWnd((__int64)SpinLock, LockArray_high, 0);
      if ( (SpinLock[15].LowPart & 8) != 0 && (SpinLock[14].HighPart & 0xC0) == 0 )
      {
        TcpAcceptFin(SpinLock, v62);
      }
    }
    else
    {
      v32 = SpinLock[14].HighPart;
      if ( (v32 & 0x6800) == 0x800 )
      {
        v33 = SpinLock[69].LowPart;
        v34 = v33;
        if ( (v32 & 0x800) != 0 )
        {
          v35 = SpinLock[83].QuadPart;
          if ( v35 )
          {
            v36 = *(_QWORD *)(v35 + 24);
          }
          else
          {
            LODWORD(v36) = 0;
          }
          v37 = SpinLock[96].LowPart - SpinLock[73].LowPart - v36;
          v38 = SpinLock[21].LowPart;
          if ( SpinLock[96].LowPart >> 1 < v38 )
          {
            v38 = SpinLock[96].LowPart >> 1;
          }
          if ( (int)(v37 - v33) >= (int)v38 )
          {
            SpinLock[69].LowPart = v37;
            v34 = v37;
          }
          SpinLock[14].HighPart = v32 & 0xFFFFF7FF;
        }
        if ( (SpinLock[100].QuadPart & 0x40000000000000LL) != 0 )
        {
          v53 = (_DWORD *)SpinLock[48].QuadPart;
          v54 = v53[23];
          v55 = v53[28];
          v56 = v53[27];
          if ( v54 + v56 <= v55 )
          {
            v56 = v55 - v54;
          }
          v57 = 2 * HIWORD(SpinLock[20].QuadPart);
          v53[28] = v56;
          v58 = v56;
          v53[23] = 0;
          if ( v57 > v56 )
          {
            v58 = v57;
          }
          if ( v58 < v34 )
          {
            if ( v57 > v56 )
            {
              v34 = v57;
            }
            else
            {
              v34 = v56;
            }
          }
          SpinLock[69].LowPart = v34;
        }
        if ( v33 != v34 )
        {
          SpinLock[14].HighPart |= 0x2000u;
          TcpTcbDelay((__int64)SpinLock, LockArray_high);
        }
      }
      v39 = (unsigned int)SpinLock[14].HighPart;
      if ( (SpinLock[15].LowPart & 8) != 0 && (v39 & 0x40) == 0 && !a2[10].QuadPart )
      {
        if ( (v39 & 0x80u) == 0LL )
        {
          TcpAcceptFin(SpinLock, v39);
        }
        if ( (SpinLock[15].LowPart & 2) == 0 && (SpinLock[14].HighPart & 0x100) == 0 )
        {
          TcpDeliverFinToClient((PKSPIN_LOCK)&SpinLock->QuadPart);
        }
      }
    }
  }
LABEL_6:
  if ( a3 && (SpinLock[14].HighPart & 0x800000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
    v14 = (char *)qword_1C0223158;
    v15 = (unsigned __int64)LockArray_high << 6;
    v16 = LockArray_high;
    if ( *((_BYTE *)qword_1C0223158 + v15 + 56) )
    {
      goto LABEL_33;
    }
    v17 = *(__int64 **)((char *)qword_1C0223158 + v15 + 8);
    v18 = 0LL;
    *(_QWORD *)((char *)qword_1C0223158 + v15 + 8) = 0LL;
    *(_QWORD *)&v14[v15 + 16] = 0LL;
    if ( !v17 )
    {
      goto LABEL_29;
    }
    while ( 1 )
    {
      v19 = (__int64 *)*v17;
      v20 = (KSPIN_LOCK *)(v17 - 89);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v17 - 89);
      v21 = *((_DWORD *)v17 - 148);
      v22 = *((_DWORD *)v17 - 149) & 0xFF7FFFFF;
      *((_DWORD *)v17 - 149) = v22;
      if ( (v21 & 2) != 0 )
      {
LABEL_83:
        KeReleaseSpinLockFromDpcLevel(v20);
        goto LABEL_24;
      }
      if ( (v22 & 0x20000) != 0 )
      {
        v49 = *(v17 - 86);
        v50 = v17[27];
        if ( v49 )
        {
          if ( v50 )
          {
            v51 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
            v52 = *(_DWORD *)(v49 + 32) == (_DWORD)v51 && *(_DWORD *)(v50 + 24) == (_DWORD)v51;
            v22 = *((_DWORD *)v17 - 149);
            if ( v52 )
            {
              v22 &= ~0x20000u;
              *((_DWORD *)v17 - 149) = v22;
            }
          }
        }
      }
      v23 = (v22 & 0x70000) != 0 || (v22 & 0x10000000) != 0 && (v17[13] & 0x40000) != 0;
      if ( (v22 & 0x4000) != 0 )
      {
        if ( _bittest16((const signed __int16 *)v17 + 51, 0xAu) )
        {
          TcpTcbHeaderSend((KSPIN_LOCK *)v17 - 89, 16, 2u);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v17 - 89);
          *((_WORD *)v17 + 51) &= ~0x400u;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v24 = &TimerTable[51 * v16];
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v24[3] )
          {
            v24[2] = TcpConvertPerformanceCounterToMicroseconds(
                       (__int64)v24,
                       *(__int64 *)&SharedUserData.InterruptTime.LowPart);
            v24[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
          v25 = v24[2];
          v16 = LockArray_high;
        }
        else
        {
          v25 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
        }
        TcpTcbSend((PKSPIN_LOCK)v17 - 89, 2u, LockArray_high, v25 / 0x3E8);
      }
      else if ( (v22 & 0x2000) != 0 )
      {
        TcpTcbHeaderSend((KSPIN_LOCK *)v17 - 89, 16, 2u);
      }
      else
      {
        if ( (v22 & 0x8000) == 0 )
        {
          v20 = (KSPIN_LOCK *)(v17 - 89);
LABEL_73:
          TcpNotifyTcbDelay(v20);
          goto LABEL_24;
        }
        TcpTcbKeepAliveSend((__int64)(v17 - 89), 0LL);
      }
      v26 = !v23;
      v20 = (KSPIN_LOCK *)(v17 - 89);
      if ( !v26 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v17 - 89);
        if ( (*(_DWORD *)(v17 - 74) & 2) != 0 )
        {
          goto LABEL_83;
        }
        goto LABEL_73;
      }
LABEL_24:
      if ( !*((_DWORD *)v17 - 152) )
      {
        KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v17 - 152, 0xFFFFFFFF) == 1 )
      {
        TcpCleanupTcb((__int64)v20);
      }
      v17 = v19;
      if ( !v19 )
      {
        v14 = (char *)qword_1C0223158;
        v18 = 0LL;
LABEL_29:
        v27 = *(_QWORD **)&v14[v15 + 24];
        *(_QWORD *)&v14[v15 + 24] = 0LL;
        *(_QWORD *)&v14[v15 + 32] = 0LL;
        if ( v27 )
        {
          do
          {
            v69 = (__int64)(v27 - 9);
            memset(&LockHandle, 0, sizeof(LockHandle));
            v70 = *(v27 - 9);
            v71 = (_QWORD *)*v27;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v70, &LockHandle);
            while ( *(_DWORD *)(v70 + 8) )
            {
              ;
            }
            *(_BYTE *)(v69 + 164) = 0;
            if ( *(_BYTE *)(v69 + 165) )
            {
              TcpCheckSynRcvdLimit(v69, v13);
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v27 = v71;
          }
          while ( v71 );
          v14 = (char *)qword_1C0223158;
          v18 = 0LL;
        }
        v28 = *(_QWORD *)&v14[v15 + 40];
        if ( v28 )
        {
          *(_QWORD *)&v14[v15 + 40] = 0LL;
          *(_QWORD *)&v14[v15 + 48] = 0LL;
          goto LABEL_32;
        }
        goto LABEL_33;
      }
    }
  }
  v29 = (unsigned __int64)LockArray_high << 6;
  if ( *(_DWORD *)((char *)qword_1C0223158 + v29) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v7);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
    v40 = (char *)qword_1C0223158;
    v28 = *(_QWORD *)((char *)qword_1C0223158 + v29 + 40);
    if ( v28 )
    {
      v18 = 0LL;
      *(_QWORD *)((char *)qword_1C0223158 + v29 + 40) = 0LL;
      *(_QWORD *)&v40[v29 + 48] = 0LL;
LABEL_32:
      LOBYTE(v18) = 1;
      NetioDereferenceNetBufferListChain(v28, v18);
    }
LABEL_33:
    KeLowerIrql(a4);
  }
  if ( v77 )
  {
    NetioDereferenceNetBufferListChain((__int64)v77, 0LL);
  }
}
