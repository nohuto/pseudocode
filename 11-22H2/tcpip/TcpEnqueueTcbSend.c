/*
 * XREFs of TcpEnqueueTcbSend @ 0x1C0032CA0
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEAC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C002FAE8 (TcpDisconnectTcb.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C0032C60 (TcpTlConnectionSendCalloutRoutine.c)
 *     InetInspectInjectSend @ 0x1C00DBA50 (InetInspectInjectSend.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpCleanupTcb @ 0x1C0015C3C (TcpCleanupTcb.c)
 *     TcpComputeRtoTcb @ 0x1C0029410 (TcpComputeRtoTcb.c)
 *     TcpDereferenceTcb @ 0x1C002B684 (TcpDereferenceTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDA8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C0033AD0 (TcpTcbSend.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0054E9C (PplpLazyInitializeLookasideList.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0059160 (InitializeEndpointContextFromParentContext.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0087668 (OlmQueryBindingHandleByTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CF538 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DBC28 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00DC1B2 (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     TcpipEtwTransferActivity @ 0x1C013BE58 (TcpipEtwTransferActivity.c)
 *     WPP_SF_q @ 0x1C0141178 (WPP_SF_q.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C014507C (McTemplateK0pqp_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C01451A8 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x1C0145C18 (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     TcpMppNppEvaluationHelper @ 0x1C015066C (TcpMppNppEvaluationHelper.c)
 *     Bbr2OnCWndEvent @ 0x1C0154F5C (Bbr2OnCWndEvent.c)
 */

__int64 __fastcall TcpEnqueueTcbSend(unsigned int *SpinLock, __int64 a2, char a3, LARGE_INTEGER a4, char a5, char a6)
{
  KIRQL *QuadPart; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  KIRQL v14; // si
  unsigned int v15; // ebx
  __int64 v16; // rdx
  unsigned int v17; // eax
  __int64 v18; // rax
  int v19; // ebx
  int v20; // eax
  ADDRESS_FAMILY v21; // r14
  KSPIN_LOCK v22; // rax
  struct _KPROCESS *v23; // rcx
  int v24; // edx
  __int64 v25; // rax
  __int64 *v26; // r8
  __int64 v27; // r15
  KSPIN_LOCK v28; // rcx
  __int64 v29; // rbx
  int v30; // r14d
  UCHAR v31; // al
  __int64 v32; // r8
  const wchar_t *v33; // rcx
  KSPIN_LOCK v34; // rsi
  int v35; // r14d
  int v36; // ebx
  unsigned int LockArray_high; // r12d
  unsigned __int64 v39; // rbx
  _QWORD *v40; // rax
  LARGE_INTEGER v41; // r9
  KSPIN_LOCK v42; // rsi
  unsigned __int64 v43; // r8
  __int64 v44; // rdx
  int v45; // eax
  int v46; // ecx
  unsigned __int64 v47; // rbx
  KSPIN_LOCK v48; // rbx
  KSPIN_LOCK *v49; // rdi
  LARGE_INTEGER v50; // rax
  LARGE_INTEGER v51; // r10
  __int64 v52; // r11
  unsigned __int16 v53; // ax
  unsigned __int16 v54; // ax
  unsigned __int128 v55; // rax
  unsigned __int64 v56; // rbx
  unsigned int v57; // r11d
  char v58; // r10
  unsigned int v59; // r8d
  unsigned int v60; // ecx
  unsigned int v61; // ecx
  unsigned int v62; // ecx
  unsigned int v63; // ecx
  unsigned int v64; // ecx
  unsigned int v65; // ecx
  unsigned __int64 v66; // rcx
  KSPIN_LOCK v67; // rdi
  KSPIN_LOCK *v68; // r14
  LARGE_INTEGER v69; // rax
  LARGE_INTEGER v70; // r10
  __int64 v71; // r11
  LARGE_INTEGER v72; // r9
  unsigned __int16 v73; // cx
  __int64 v74; // rdx
  LARGE_INTEGER v75; // rcx
  unsigned __int16 v76; // cx
  unsigned int v77; // edi
  char v78; // r11
  bool v79; // zf
  KSPIN_LOCK v80; // rax
  __int64 v81; // rcx
  __int64 BindingHandleByTcb; // rax
  char v83; // r8
  PKSPIN_LOCK v84; // r11
  unsigned int v85; // eax
  unsigned int v86; // ecx
  __int64 v87; // rdx
  unsigned int v88; // eax
  unsigned __int64 v89; // rcx
  int v90; // [rsp+28h] [rbp-A1h]
  int v91; // [rsp+30h] [rbp-99h]
  int v92; // [rsp+48h] [rbp-81h]
  unsigned __int8 v93; // [rsp+70h] [rbp-59h] BYREF
  KIRQL v94; // [rsp+71h] [rbp-58h] BYREF
  char v95; // [rsp+72h] [rbp-57h]
  unsigned int v96; // [rsp+74h] [rbp-55h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-51h] BYREF
  LARGE_INTEGER v98; // [rsp+80h] [rbp-49h] BYREF
  __int64 v99; // [rsp+88h] [rbp-41h] BYREF
  unsigned int *v100; // [rsp+90h] [rbp-39h] BYREF
  __int64 v101; // [rsp+98h] [rbp-31h]
  __int128 v102; // [rsp+A0h] [rbp-29h] BYREF
  __int128 v103; // [rsp+B0h] [rbp-19h] BYREF
  _QWORD v104[2]; // [rsp+C0h] [rbp-9h] BYREF

  PerformanceFrequency = a4;
  v95 = a3;
  v99 = 0LL;
  QuadPart = (KIRQL *)a4.QuadPart;
  v94 = 0;
  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppNppEvaluationHelper();
  if ( !QuadPart )
  {
    QuadPart = &v94;
    PerformanceFrequency.QuadPart = (LONGLONG)&v94;
    v94 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    v14 = v94;
    if ( a3 )
    {
      v11 = SpinLock[30];
      if ( (v11 & 2) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10LL,
            &WPP_5057ba738bce32ad934bfb427678dac6_Traceguids,
            SpinLock);
        }
        v15 = -1073741436;
LABEL_12:
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
        goto LABEL_62;
      }
    }
    else
    {
      v11 = SpinLock[27];
      if ( (((_DWORD)v11 - 3) & 0xFFFFFFFA) != 0 || (_DWORD)v11 == 8 )
      {
        v17 = SpinLock[29];
        if ( (v17 & 0x200) != 0 )
        {
          v15 = -1073741299;
        }
        else
        {
          v15 = -1073741436;
          if ( (v17 & 0x400) != 0 )
            v15 = -1073741247;
        }
        goto LABEL_12;
      }
    }
  }
  if ( (*((_BYTE *)SpinLock + 814) & 8) != 0 )
  {
    v15 = -1073741436;
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *QuadPart);
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0221743 & 0x10) != 0 )
    {
      v101 = 0LL;
      v100 = SpinLock;
      McTemplateK0pqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)&v100,
        (_DWORD)SpinLock,
        1,
        a2);
    }
    goto LABEL_62;
  }
  if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v11, v10, v12, v13)
    || (v18 = *(_QWORD *)(**((_QWORD **)SpinLock + 3) + 8LL), !*(_BYTE *)(v18 + 88)) )
  {
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
    {
      v102 = 0LL;
      if ( byte_1C0221742 < 0 )
      {
        v33 = L"injected";
        v91 = SpinLock[32] + SpinLock[114];
        v90 = *(_DWORD *)(a2 + 48);
        if ( !a3 )
          v33 = L"posted";
        v102 = (unsigned __int64)SpinLock;
        McTemplateK0pzqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SEND_POSTED,
          (unsigned int)&v102,
          (_DWORD)SpinLock,
          (__int64)v33,
          v90,
          v91);
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    if ( (SpinLock[204] & 0x400) != 0 && a5 )
    {
      v34 = *((_QWORD *)SpinLock + 114);
      v35 = 0;
      v93 = 0;
      if ( (*(_DWORD *)(v34 + 48) & 0x200) == 0 )
        v35 = InitializeEndpointContextFromParentContext((PKSPIN_LOCK)v34);
      if ( v35 >= 0 )
        v36 = WfpStreamInspectSend(v34, a2, &v93, &v99);
      else
        v36 = 0;
      if ( dword_1C021A774 )
      {
        v103 = 0LL;
        if ( (byte_1C022174C & 4) != 0 )
        {
          v103 = (unsigned __int64)SpinLock;
          McTemplateK0ppqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)&v103,
            (_DWORD)SpinLock,
            v34,
            0,
            v36,
            v35);
        }
      }
      if ( v93 )
        SpinLock[204] &= ~0x400u;
      if ( v36 != 1 )
      {
        if ( v36 != 2 || SpinLock[27] != 2 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *QuadPart);
          if ( v36 != 2 )
          {
            TcpDereferenceTcb((__int64)SpinLock);
            v15 = -1073741790;
            goto LABEL_62;
          }
LABEL_61:
          v15 = 259;
          goto LABEL_62;
        }
        *((_WORD *)SpinLock + 62) &= ~0x400u;
LABEL_60:
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *QuadPart);
        goto LABEL_61;
      }
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v96 = LockArray_high;
    v39 = TcpSendRequestPool + ((unsigned __int64)(LockArray_high + 1) << 7);
    if ( !*(_BYTE *)(v39 + 176) )
      PplpLazyInitializeLookasideList(TcpSendRequestPool, v39 + 64);
    v40 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v39 + 64));
    v42 = (KSPIN_LOCK)v40;
    if ( !v40 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *QuadPart);
      v15 = -1073741801;
      goto LABEL_62;
    }
    v43 = 0LL;
    v40[4] = *(_QWORD *)a2;
    v40[6] = *(_QWORD *)(a2 + 16);
    v40[1] = *(_QWORD *)(a2 + 32);
    v40[8] = *(_QWORD *)(a2 + 48);
    v40[3] = *(_QWORD *)(a2 + 48);
    *((_DWORD *)v40 + 4) = *(_DWORD *)(a2 + 40);
    *((_DWORD *)v40 + 10) = 1;
    *v40 = 0LL;
    *((_DWORD *)v40 + 18) = 0;
    v44 = *(_QWORD *)(a2 + 56);
    v40[12] = v44;
    *((_DWORD *)v40 + 26) = LockArray_high;
    v45 = *(_DWORD *)(a2 + 24);
    if ( v45 )
    {
      v46 = 0;
      if ( (v45 & 1) != 0 )
      {
        *(_DWORD *)(v42 + 72) = 2;
        v46 = 2;
      }
      if ( (*(_DWORD *)(a2 + 24) & 2) != 0 )
      {
        v46 |= 4u;
        *(_DWORD *)(v42 + 72) = v46;
      }
      if ( (*(_DWORD *)(a2 + 24) & 4) != 0 )
      {
        *(_DWORD *)(v42 + 72) = v46 | 8;
        *(_QWORD *)(v42 + 32) = *(_QWORD *)(a2 + 8);
      }
    }
    *(_QWORD *)(v42 + 80) = SpinLock;
    if ( v44 && Microsoft_Windows_Networking_CorrelationEnabled )
    {
      TcpipEtwTransferActivity(*(_QWORD *)(v42 + 96), SpinLock, 10LL);
      v43 = 0LL;
    }
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v48 = MEMORY[0xFFFFF78000000008];
      v49 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v49[3] )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v50 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v51 = PerformanceFrequency;
        v52 = *((unsigned __int16 *)v49 + 16);
        v41 = v50;
        v43 = ((1000000 * HIDWORD(v50.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + (1000000LL * v50.LowPart
             + ((1000000 * HIDWORD(v50.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
            / PerformanceFrequency.QuadPart;
        if ( (_WORD)v52 )
          v53 = v52 - 1;
        else
          v53 = 2;
        if ( (__int64)(v49[v53 + 5] - v41.QuadPart) > 0 )
          v41.QuadPart = v49[v53 + 5];
        v49[v52 + 5] = v41.QuadPart;
        if ( (__int64)(v49[v53 + 11] - v43) <= 0 )
        {
          v49[v52 + 11] = v43;
        }
        else
        {
          v49[v52 + 11] = v49[v53 + 11];
          v43 = v49[v53 + 11];
        }
        v49[v52 + 8] = v51.QuadPart;
        v49[v52 + 14] = v48;
        v54 = *((_WORD *)v49 + 16) + 1;
        v49[2] = v43;
        v49[3] = v48;
        *((_WORD *)v49 + 16) = v54 % 3u;
      }
      v47 = v49[2];
    }
    else
    {
      v47 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v55 = v47 * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    v56 = v47 / 0x3E8;
    if ( *((_QWORD *)SpinLock + 58) )
    {
      **((_QWORD **)SpinLock + 59) = v42;
      v80 = *((_QWORD *)SpinLock + 57);
      *((_QWORD *)SpinLock + 59) = v42;
      *((_QWORD *)SpinLock + 57) = *(_QWORD *)(v42 + 64) + v80;
    }
    else
    {
      v57 = SpinLock[118];
      if ( v57 && (int)(v57 - v56) < 0 )
      {
        v41.QuadPart = SpinLock[27];
        v58 = *((_BYTE *)SpinLock + 760);
        if ( (int)v41.LowPart >= 4 )
        {
          v59 = *((unsigned __int16 *)SpinLock + 393);
          *((_QWORD *)&v55 + 1) = (SpinLock[181] + (SpinLock[180] >> 3)) / 0x3E8;
          if ( v59 <= DWORD2(v55) )
            v59 = (SpinLock[181] + (SpinLock[180] >> 3)) / 0x3E8;
          v43 = v59 << v58;
          if ( DWORD2(v55) + 56 > (unsigned int)v43 )
            v43 = (unsigned int)(DWORD2(v55) + 56);
        }
        else
        {
          v43 = *((unsigned __int16 *)SpinLock + 394) << v58;
        }
        v60 = SpinLock[195];
        if ( v60 - 1 > 0xFFFFFFFD || (*((_QWORD *)&v55 + 1) = SpinLock[189], v60 >= (int)v43 + DWORD2(v55)) )
        {
          if ( (int)v41.LowPart < 4 && *((_WORD *)SpinLock + 394) == 1000 && *((_BYTE *)SpinLock + 797) == 4 )
          {
            v61 = SpinLock[189];
            if ( (unsigned int)v43 + v61 > 0x5208 )
              v43 = 21000 - v61;
          }
        }
        else
        {
          v43 = v60 - DWORD2(v55);
        }
        if ( (unsigned int)v43 > 0xEA60 )
          v43 = 60000LL;
        if ( (unsigned int)v56 - v57 > (int)v43 + 10 )
        {
          SpinLock[29] &= ~0x80000000;
          if ( _bittest16((const signed __int16 *)SpinLock + 407, 9u) )
          {
            v62 = SpinLock[200] & 7;
            if ( v62 != 5 && (v63 = v62 - 1) != 0 && (v64 = v63 - 1) != 0 )
            {
              if ( v64 == 4 )
                Bbr2OnCWndEvent(SpinLock);
            }
            else if ( CubicSendIdleEnabled )
            {
              v65 = HIDWORD(KeGetPcr()[1].LockArray);
              if ( (TcpStartedModules & 0x100) != 0 )
              {
                v67 = MEMORY[0xFFFFF78000000008];
                v68 = &TimerTable[51 * v65];
                if ( MEMORY[0xFFFFF78000000008] != v68[3] )
                {
                  v98.QuadPart = 0LL;
                  v69 = KeQueryPerformanceCounter(&v98);
                  v70 = v98;
                  v71 = *((unsigned __int16 *)v68 + 16);
                  v72 = v69;
                  v73 = 2;
                  v43 = ((1000000 * HIDWORD(v69.QuadPart) / (unsigned __int64)v98.QuadPart) << 32)
                      + (1000000LL * v69.LowPart
                       + ((1000000 * HIDWORD(v69.QuadPart) % (unsigned __int64)v98.QuadPart) << 32))
                      / v98.QuadPart;
                  if ( (_WORD)v71 )
                    v73 = v71 - 1;
                  v74 = v73;
                  v75.QuadPart = v68[v73 + 5];
                  if ( v75.QuadPart - v69.QuadPart > 0 )
                    v72 = v75;
                  v68[v71 + 5] = v72.QuadPart;
                  if ( (__int64)(v68[v74 + 11] - v43) <= 0 )
                  {
                    v68[v71 + 11] = v43;
                  }
                  else
                  {
                    v68[v71 + 11] = v68[v74 + 11];
                    v43 = v68[v74 + 11];
                  }
                  v68[v71 + 8] = v70.QuadPart;
                  v68[v71 + 14] = v67;
                  v76 = *((_WORD *)v68 + 16) + 1;
                  v68[2] = v43;
                  v68[3] = v67;
                  v41.QuadPart = v76 % 3u;
                  *((_WORD *)v68 + 16) = v76 % 3u;
                }
                v66 = v68[2];
              }
              else
              {
                v66 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
              }
              v55 = v66 * (unsigned __int128)0x624DD2F1A9FBE77uLL;
              *((_QWORD *)SpinLock + 27) = v66 / 0x3E8;
            }
          }
          if ( (SpinLock[201] & 2) != 0 )
          {
            v77 = SpinLock[50];
            if ( v77 > SpinLock[42] * *((unsigned __int16 *)SpinLock + 395) )
            {
              if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && byte_1C0221742 < 0 )
              {
                v104[1] = 0LL;
                v104[0] = SpinLock;
                v92 = TcpComputeRtoTcb((__int64)SpinLock);
                McTemplateK0pqqqqqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_CWND_RESTART,
                  (unsigned int)v104,
                  (_DWORD)SpinLock,
                  v77,
                  v78,
                  v96,
                  v56,
                  SpinLock[118],
                  v92);
              }
              SpinLock[50] = SpinLock[42] * *((unsigned __int16 *)SpinLock + 395);
            }
          }
        }
      }
      v79 = SpinLock[27] == 2;
      *((_QWORD *)SpinLock + 58) = v42;
      *((_QWORD *)SpinLock + 59) = v42;
      *((_QWORD *)SpinLock + 57) = *(_QWORD *)(v42 + 64);
      if ( v79 && !v95 )
        *((_WORD *)SpinLock + 62) &= ~0x400u;
    }
    v81 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 192LL * v96;
    *(_QWORD *)(v81 + 80) += *(_QWORD *)(v42 + 64);
    if ( !*((_QWORD *)SpinLock + 4) || (SpinLock[204] & 0x20) != 0 )
    {
LABEL_155:
      *(_DWORD *)(v42 + 88) = v56;
      if ( *((_QWORD *)SpinLock + 58) == *((_QWORD *)SpinLock + 59) )
      {
        *((_QWORD *)SpinLock + 60) = v42;
        *((_QWORD *)SpinLock + 61) = *(_QWORD *)(v42 + 24);
        *((_QWORD *)SpinLock + 62) = *(_QWORD *)(v42 + 8);
        SpinLock[126] = *(_DWORD *)(v42 + 16);
      }
      else
      {
        if ( !*((_QWORD *)SpinLock + 60) )
        {
          *((_QWORD *)SpinLock + 60) = v42;
          *((_QWORD *)SpinLock + 61) = *(_QWORD *)(v42 + 24);
          *((_QWORD *)SpinLock + 62) = *(_QWORD *)(v42 + 8);
          SpinLock[126] = *(_DWORD *)(v42 + 16);
        }
        v89 = *((_QWORD *)SpinLock + 57) - (SpinLock[34] - SpinLock[32]);
        if ( (*((_BYTE *)SpinLock + 801) & 0x20) == 0
          && (*(_DWORD *)(v42 + 72) & 4) == 0
          && SpinLock[42] > v89
          && v89 < (unsigned __int64)SpinLock[39] >> 1 )
        {
          v83 = 0;
          goto LABEL_158;
        }
      }
      v83 = 1;
LABEL_158:
      v84 = (PKSPIN_LOCK)(SpinLock + 32);
      if ( (*(_DWORD *)(v42 + 72) & 2) != 0 )
      {
        v83 = 1;
        v85 = SpinLock[29];
        SpinLock[35] = SpinLock[114] + *(_DWORD *)v84 - (*((unsigned __int8 *)SpinLock + 801) >> 7);
        if ( (v85 & 0x1000) == 0 )
          SpinLock[29] = v85 | 0x3000;
      }
      if ( (SpinLock[196] & 8) != 0 )
      {
        v86 = SpinLock[114] + *(_DWORD *)v84 - SpinLock[34];
        v87 = *(_QWORD *)(*((_QWORD *)SpinLock + 117) + 24LL);
        if ( *(_DWORD *)(v87 + 4) < v86 )
          *(_DWORD *)(v87 + 4) = v86;
      }
      if ( v83 && !a6 )
      {
        v88 = SpinLock[29];
        if ( (v88 & 0x200000) != 0 )
        {
          **((_BYTE **)SpinLock + 70) |= 8u;
        }
        else
        {
          if ( (v88 & 0x400000) == 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
            TcpTcbSend((PKSPIN_LOCK)SpinLock);
            if ( !SpinLock[26] )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
              TcpCleanupTcb((__int64)SpinLock);
            goto LABEL_61;
          }
          ***((_BYTE ***)SpinLock + 83) |= 8u;
        }
      }
      goto LABEL_60;
    }
    if ( *((_QWORD *)SpinLock + 57) == *(_QWORD *)(v42 + 64) )
    {
      if ( (*((_BYTE *)SpinLock + 814) & 0x20) == 0 )
      {
LABEL_153:
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(SpinLock);
        if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
          *((_WORD *)SpinLock + 407) |= 0x20u;
        goto LABEL_155;
      }
      if ( (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NetioNcmFastCheckIsAoAcCapable)(
                              v81,
                              *((_QWORD *)&v55 + 1),
                              v43,
                              (LARGE_INTEGER)v41.QuadPart) )
        KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*((_BYTE *)SpinLock + 814) & 0x20) != 0 )
      goto LABEL_155;
    goto LABEL_153;
  }
  LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
  v15 = -1073741634;
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v18 + 10);
  if ( (byte_1C0221748 & 0x40) != 0 && dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
  {
    v19 = SpinLock[29] & 0x10;
    if ( v19 )
    {
      v20 = 23;
      v93 = 1;
      v21 = 23;
    }
    else
    {
      v22 = *((_QWORD *)SpinLock + 2);
      v93 = 0;
      v21 = *(_WORD *)(v22 + 24);
      v20 = v21;
    }
    v23 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 107);
    v96 = v20;
    PsGetProcessId(v23);
    LOBYTE(v24) = v19 != 0;
    v25 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
            v24,
            1,
            *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
            *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
            *((_WORD *)SpinLock + 57));
    v26 = (__int64 *)*((_QWORD *)SpinLock + 3);
    v27 = v25;
    v28 = *((_QWORD *)SpinLock + 107);
    v101 = 0LL;
    v100 = SpinLock;
    v29 = *v26;
    PsGetProcessStartKey(v28);
    v30 = SOCKADDR_SIZE(v21);
    InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v93, v29, *((unsigned __int16 *)SpinLock + 56));
    v31 = SOCKADDR_SIZE(v96);
    McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v31,
      (unsigned int)&v100,
      1,
      (char)SpinLock,
      v31,
      v32,
      v30,
      v27);
    v15 = -1073741634;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *(_BYTE *)PerformanceFrequency.QuadPart);
LABEL_62:
  if ( v99 )
  {
    LOBYTE(v16) = 1;
    NetioDereferenceNetBufferList(v99, v16);
  }
  return v15;
}
