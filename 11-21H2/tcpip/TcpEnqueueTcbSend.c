/*
 * XREFs of TcpEnqueueTcbSend @ 0x1C0027100
 * Callers:
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C00270C0 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpDisconnectTcb @ 0x1C0045858 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C004A9B8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     InetInspectInjectSend @ 0x1C0129760 (InetInspectInjectSend.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0001F28 (OlmQueryBindingHandleByTcb.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     TcpCleanupTcb @ 0x1C0071858 (TcpCleanupTcb.c)
 *     TcpComputeRtoTcb @ 0x1C00AECA0 (TcpComputeRtoTcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     TcpipEtwTransferActivity @ 0x1C01281AC (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C012DE38 (McTemplateK0pqp_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C012E094 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C0133B6C (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x1C0133C3C (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     TcpMppNppEvaluationHelper @ 0x1C013CB98 (TcpMppNppEvaluationHelper.c)
 */

__int64 __fastcall TcpEnqueueTcbSend(LARGE_INTEGER SpinLock, __int64 a2, char a3, LARGE_INTEGER a4, char a5, char a6)
{
  KIRQL *QuadPart; // r12
  PKSPIN_LOCK v9; // rsi
  KIRQL v10; // r14
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v13; // ecx
  int v14; // eax
  __int64 v15; // rax
  int v16; // ebx
  __int16 v17; // ax
  ADDRESS_FAMILY v18; // r14
  bool v19; // r15
  char *v20; // rax
  __int64 *v21; // r8
  __int64 v22; // r12
  KSPIN_LOCK v23; // rcx
  __int64 v24; // rbx
  int v25; // r14d
  UCHAR v26; // al
  __int64 v27; // r8
  const wchar_t *v28; // rcx
  KSPIN_LOCK v29; // r14
  int v30; // r15d
  int v31; // ebx
  unsigned int LockArray_high; // r13d
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rbx
  PSLIST_ENTRY v36; // r14
  __int64 v37; // rdx
  __int64 (__fastcall *v38)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v39; // r8
  __int64 v40; // rcx
  _SLIST_ENTRY *v41; // rdx
  int v42; // ecx
  int v43; // eax
  unsigned __int64 v44; // rbx
  KSPIN_LOCK v45; // rbx
  KSPIN_LOCK *v46; // rdi
  LARGE_INTEGER v47; // rax
  LARGE_INTEGER v48; // r9
  __int64 v49; // r11
  LARGE_INTEGER v50; // r8
  unsigned __int64 v51; // rcx
  unsigned __int16 v52; // ax
  unsigned __int16 v53; // ax
  unsigned __int64 v54; // rbx
  int v55; // r10d
  int v56; // r8d
  char v57; // cl
  unsigned int v58; // edx
  unsigned int v59; // edx
  unsigned int v60; // eax
  unsigned int v61; // ecx
  int v62; // r9d
  int v63; // ecx
  char v64; // al
  unsigned int v65; // ecx
  unsigned __int64 v66; // rax
  KSPIN_LOCK v67; // rdi
  KSPIN_LOCK *v68; // r15
  LARGE_INTEGER v69; // rax
  LARGE_INTEGER v70; // r9
  __int64 v71; // r11
  LARGE_INTEGER v72; // r8
  unsigned __int16 v73; // dx
  unsigned __int64 v74; // rcx
  __int64 v75; // r10
  LARGE_INTEGER v76; // rdx
  unsigned __int16 v77; // dx
  unsigned int v78; // edi
  unsigned __int16 v79; // cx
  int v80; // edx
  char v81; // al
  unsigned int v82; // r15d
  char v83; // r11
  bool v84; // zf
  __int64 v85; // rcx
  __int64 BindingHandleByTcb; // rax
  char v87; // dl
  int v88; // eax
  unsigned int v89; // ecx
  __int64 v90; // r8
  int v91; // eax
  unsigned __int64 v92; // rcx
  int v93; // [rsp+28h] [rbp-A1h]
  int v94; // [rsp+30h] [rbp-99h]
  ADDRESS_FAMILY v95; // [rsp+70h] [rbp-59h]
  KIRQL v96; // [rsp+74h] [rbp-55h] BYREF
  char v97; // [rsp+75h] [rbp-54h] BYREF
  char v98; // [rsp+76h] [rbp-53h]
  LARGE_INTEGER v99; // [rsp+78h] [rbp-51h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+80h] [rbp-49h] BYREF
  __int64 v101; // [rsp+88h] [rbp-41h] BYREF
  PKSPIN_LOCK v102; // [rsp+90h] [rbp-39h] BYREF
  __int64 v103; // [rsp+98h] [rbp-31h]
  __int128 v104; // [rsp+A0h] [rbp-29h] BYREF
  __int128 v105; // [rsp+B0h] [rbp-19h] BYREF
  _QWORD v106[2]; // [rsp+C0h] [rbp-9h] BYREF

  PerformanceFrequency = a4;
  v98 = a3;
  v101 = 0LL;
  QuadPart = (KIRQL *)a4.QuadPart;
  v99 = SpinLock;
  v9 = (PKSPIN_LOCK)SpinLock.QuadPart;
  v96 = 0;
  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppNppEvaluationHelper();
  if ( !QuadPart )
  {
    QuadPart = &v96;
    PerformanceFrequency.QuadPart = (LONGLONG)&v96;
    v96 = KeAcquireSpinLockRaiseToDpc(v9);
    v10 = v96;
    if ( a3 )
    {
      if ( (v9[15] & 2) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_3b207f94c0b9371ba404f350fe27280d_Traceguids, v9);
        }
        v11 = -1073741436;
LABEL_12:
        KeReleaseSpinLock(v9, v10);
        goto LABEL_62;
      }
    }
    else
    {
      v13 = *((_DWORD *)v9 + 27);
      if ( ((v13 - 3) & 0xFFFFFFFA) != 0 || v13 == 8 )
      {
        v14 = *((_DWORD *)v9 + 29);
        if ( (v14 & 0x200) != 0 )
        {
          v11 = -1073741299;
        }
        else
        {
          v11 = -1073741436;
          if ( (v14 & 0x400) != 0 )
            v11 = -1073741247;
        }
        goto LABEL_12;
      }
    }
  }
  if ( (*((_BYTE *)v9 + 710) & 8) != 0 )
  {
    v11 = -1073741436;
    KeReleaseSpinLock(v9, *QuadPart);
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)v9 + 710) < 0) && (byte_1C0219083 & 0x10) != 0 )
    {
      v103 = 0LL;
      v102 = v9;
      McTemplateK0pqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)&v102,
        (_DWORD)v9,
        1,
        a2);
    }
    goto LABEL_62;
  }
  if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable()
    || (v15 = *(_QWORD *)(*(_QWORD *)v9[3] + 8LL), !*(_BYTE *)(v15 + 88)) )
  {
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)v9 + 710) < 0) )
    {
      v104 = 0LL;
      if ( byte_1C0219082 < 0 )
      {
        v28 = L"injected";
        v94 = *((_DWORD *)v9 + 31) + *((_DWORD *)v9 + 86);
        v93 = *(_DWORD *)(a2 + 48);
        if ( !a3 )
          v28 = L"posted";
        v104 = (unsigned __int64)v9;
        McTemplateK0pzqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SEND_POSTED,
          (unsigned int)&v104,
          (_DWORD)v9,
          (__int64)v28,
          v93,
          v94);
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v9 + 26);
    if ( (v9[89] & 0x400) != 0 && a5 )
    {
      v29 = v9[101];
      v30 = 0;
      v97 = 0;
      if ( (*(_DWORD *)(v29 + 48) & 0x200) == 0 )
        v30 = InitializeEndpointContextFromParentContext((char *)v29);
      if ( v30 >= 0 )
        v31 = WfpStreamInspectSend(v29, a2, &v97, &v101);
      else
        v31 = 0;
      if ( dword_1C02117B4 )
      {
        v105 = 0LL;
        if ( (byte_1C021908C & 4) != 0 )
        {
          v105 = (unsigned __int64)v9;
          McTemplateK0ppqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)&v105,
            (_DWORD)v9,
            v29,
            0,
            v31,
            v30);
        }
      }
      if ( v97 )
        *((_DWORD *)v9 + 178) &= ~0x400u;
      if ( v31 != 1 )
      {
        if ( v31 != 2 || *((_DWORD *)v9 + 27) != 2 )
        {
          KeReleaseSpinLock(v9, *QuadPart);
          if ( v31 != 2 )
          {
            TcpDereferenceTcb(v9);
            v11 = -1073741790;
            goto LABEL_62;
          }
LABEL_61:
          v11 = 259;
          goto LABEL_62;
        }
        *((_WORD *)v9 + 61) &= ~0x400u;
LABEL_60:
        KeReleaseSpinLock(v9, *QuadPart);
        goto LABEL_61;
      }
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v34 = (unsigned __int64)(LockArray_high + 1) << 7;
    v35 = v34 + TcpSendRequestPool + 64;
    if ( !*(_BYTE *)(v35 + 112) )
      PplpLazyInitializeLookasideList(TcpSendRequestPool, v34 + TcpSendRequestPool + 64);
    ++*(_DWORD *)(v35 + 20);
    v36 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v35);
    if ( !v36 )
    {
      v37 = *(unsigned int *)(v35 + 44);
      v38 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(v35 + 48);
      v39 = *(unsigned int *)(v35 + 40);
      v40 = *(unsigned int *)(v35 + 36);
      ++*(_DWORD *)(v35 + 24);
      v36 = (PSLIST_ENTRY)v38(v40, v37, v39, v35);
      if ( !v36 )
      {
        KeReleaseSpinLock(v9, *QuadPart);
        v11 = -1073741801;
        goto LABEL_62;
      }
    }
    v36[2].Next = *(_SLIST_ENTRY **)a2;
    v36[3].Next = *(_SLIST_ENTRY **)(a2 + 16);
    *((_QWORD *)&v36->Next + 1) = *(_QWORD *)(a2 + 32);
    v36[4].Next = *(_SLIST_ENTRY **)(a2 + 48);
    *((_QWORD *)&v36[1].Next + 1) = *(_QWORD *)(a2 + 48);
    LODWORD(v36[1].Next) = *(_DWORD *)(a2 + 40);
    *((_DWORD *)&v36[2].Next + 2) = 1;
    v36->Next = 0LL;
    *((_DWORD *)&v36[4].Next + 2) = 0;
    v41 = *(_SLIST_ENTRY **)(a2 + 56);
    v36[6].Next = v41;
    *((_DWORD *)&v36[6].Next + 2) = LockArray_high;
    v42 = *(_DWORD *)(a2 + 24);
    if ( v42 )
    {
      v43 = 0;
      if ( (v42 & 1) != 0 )
      {
        *((_DWORD *)&v36[4].Next + 2) = 2;
        v43 = 2;
        v42 = *(_DWORD *)(a2 + 24);
      }
      if ( (v42 & 2) != 0 )
      {
        v43 |= 4u;
        *((_DWORD *)&v36[4].Next + 2) = v43;
        v42 = *(_DWORD *)(a2 + 24);
      }
      if ( (v42 & 4) != 0 )
      {
        *((_DWORD *)&v36[4].Next + 2) = v43 | 8;
        v36[2].Next = *(_SLIST_ENTRY **)(a2 + 8);
      }
    }
    v36[5].Next = (_SLIST_ENTRY *)v9;
    if ( v41 && Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity(v36[6].Next, v9, 10LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v45 = MEMORY[0xFFFFF78000000008];
      v46 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v46[3] )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v47 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v48 = PerformanceFrequency;
        v49 = *((unsigned __int16 *)v46 + 16);
        v50 = v47;
        v51 = ((1000000 * HIDWORD(v47.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + (((1000000 * HIDWORD(v47.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + 1000000LL * v47.LowPart)
            / PerformanceFrequency.QuadPart;
        if ( (_WORD)v49 )
          v52 = v49 - 1;
        else
          v52 = 2;
        if ( (__int64)(v46[v52 + 5] - v50.QuadPart) > 0 )
          v50.QuadPart = v46[v52 + 5];
        v46[v49 + 5] = v50.QuadPart;
        if ( (__int64)(v46[v52 + 11] - v51) <= 0 )
        {
          v46[v49 + 11] = v51;
        }
        else
        {
          v46[v49 + 11] = v46[v52 + 11];
          v51 = v46[v52 + 11];
        }
        v46[v49 + 8] = v48.QuadPart;
        v46[v49 + 14] = v45;
        v53 = *((_WORD *)v46 + 16) + 1;
        v46[2] = v51;
        v46[3] = v45;
        *((_WORD *)v46 + 16) = v53 % 3u;
      }
      v44 = v46[2];
    }
    else
    {
      v44 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v54 = v44 / 0x3E8;
    if ( v9[44] )
    {
      v82 = LockArray_high;
      *(_QWORD *)v9[45] = v36;
      v9[45] = (KSPIN_LOCK)v36;
      v9[43] += (KSPIN_LOCK)v36[4].Next;
      goto LABEL_151;
    }
    v55 = *((_DWORD *)v9 + 90);
    if ( !v55 || v55 - (int)v54 >= 0 )
      goto LABEL_146;
    v56 = *((_DWORD *)v9 + 27);
    v57 = *((_BYTE *)v9 + 656);
    if ( _bittest16((const signed __int16 *)v9 + 60, 0xDu) )
    {
      v58 = *((_DWORD *)v9 + 158) << v57;
      if ( v56 < 4 )
        goto LABEL_108;
    }
    else
    {
      if ( v56 < 4 )
      {
        v58 = *((unsigned __int16 *)v9 + 342) << v57;
        goto LABEL_108;
      }
      v59 = *((unsigned __int16 *)v9 + 341);
      if ( v59 <= (unsigned int)(*((_DWORD *)v9 + 155) + (*((_DWORD *)v9 + 154) >> 3)) >> 10 )
        v59 = (unsigned int)(*((_DWORD *)v9 + 155) + (*((_DWORD *)v9 + 154) >> 3)) >> 10;
      v58 = v59 << v57;
    }
    v60 = *((unsigned __int16 *)v9 + 344) + 1;
    if ( v58 < v60 )
      v58 += v60;
LABEL_108:
    v61 = *((_DWORD *)v9 + 169);
    if ( v61 - 1 > 0xFFFFFFFD || (v62 = *((_DWORD *)v9 + 163), v61 >= v62 + v58) )
    {
      if ( v56 < 4 && *((_WORD *)v9 + 342) == 1000 && *((_BYTE *)v9 + 693) == 4 )
      {
        v63 = *((_DWORD *)v9 + 163);
        if ( v63 + v58 > 0x5208 )
          v58 = 21000 - v63;
      }
    }
    else
    {
      v58 = v61 - v62;
    }
    if ( v58 > 0xEA60 )
      v58 = 60000;
    if ( (int)v54 - v55 > v58 + 10 )
    {
      if ( _bittest16((const signed __int16 *)v9 + 355, 9u) )
      {
        v64 = v9[87] & 7;
        if ( v64 == 5 || (unsigned __int8)(v64 - 1) <= 1u )
        {
          if ( CubicSendIdleEnabled )
          {
            v65 = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v67 = MEMORY[0xFFFFF78000000008];
              v68 = &TimerTable[51 * v65];
              if ( MEMORY[0xFFFFF78000000008] != v68[3] )
              {
                v99.QuadPart = 0LL;
                v69 = KeQueryPerformanceCounter(&v99);
                v70 = v99;
                v71 = *((unsigned __int16 *)v68 + 16);
                v72 = v69;
                v73 = 2;
                v74 = ((1000000 * HIDWORD(v69.QuadPart) / (unsigned __int64)v99.QuadPart) << 32)
                    + (((1000000 * HIDWORD(v69.QuadPart) % (unsigned __int64)v99.QuadPart) << 32)
                     + 1000000LL * v69.LowPart)
                    / v99.QuadPart;
                if ( (_WORD)v71 )
                  v73 = v71 - 1;
                v75 = v73;
                v76.QuadPart = v68[v73 + 5];
                if ( v76.QuadPart - v69.QuadPart > 0 )
                  v72 = v76;
                v68[v71 + 5] = v72.QuadPart;
                if ( (__int64)(v68[v75 + 11] - v74) <= 0 )
                {
                  v68[v71 + 11] = v74;
                }
                else
                {
                  v68[v71 + 11] = v68[v75 + 11];
                  v74 = v68[v75 + 11];
                }
                v68[v71 + 8] = v70.QuadPart;
                v68[v71 + 14] = v67;
                v77 = *((_WORD *)v68 + 16) + 1;
                v68[2] = v74;
                v68[3] = v67;
                *((_WORD *)v68 + 16) = v77 % 3u;
              }
              v66 = v68[2];
            }
            else
            {
              v66 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v9[26] = v66 >> 10;
          }
        }
      }
      if ( (*((_BYTE *)v9 + 702) & 0x1C) == 0x10 )
        *((_DWORD *)v9 + 101) = 16 * *((_DWORD *)v9 + 100);
      if ( (*((_BYTE *)v9 + 700) & 2) != 0 )
      {
        v78 = *((_DWORD *)v9 + 48);
        if ( v78 > *((_DWORD *)v9 + 41) * (unsigned int)*((unsigned __int16 *)v9 + 343) )
        {
          v79 = *((_WORD *)v9 + 343);
          v80 = *((_DWORD *)v9 + 41);
          if ( !dword_1C02117B4
            || TcpipTraceFiltersExist && *((char *)v9 + 710) >= 0
            || (v79 = *((_WORD *)v9 + 343), v80 = *((_DWORD *)v9 + 41), byte_1C0219082 >= 0) )
          {
            v82 = LockArray_high;
            *((_DWORD *)v9 + 48) = v80 * v79;
          }
          else
          {
            v106[1] = 0LL;
            v106[0] = v9;
            v81 = TcpComputeRtoTcb(v9);
            v82 = LockArray_high;
            McTemplateK0pqqqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_CWND_RESTART,
              (unsigned int)v106,
              (_DWORD)v9,
              v78,
              v83,
              LockArray_high,
              v54,
              *((_DWORD *)v9 + 90),
              v81);
            *((_DWORD *)v9 + 48) = *((_DWORD *)v9 + 41) * *((unsigned __int16 *)v9 + 343);
          }
LABEL_147:
          v84 = *((_DWORD *)v9 + 27) == 2;
          v9[44] = (KSPIN_LOCK)v36;
          v9[45] = (KSPIN_LOCK)v36;
          v9[43] = (KSPIN_LOCK)v36[4].Next;
          if ( v84 && !v98 )
            *((_WORD *)v9 + 61) &= ~0x400u;
LABEL_151:
          v85 = *(_QWORD *)(v9[2] + 128) + 192LL * v82;
          *(_QWORD *)(v85 + 80) += v36[4].Next;
          if ( !v9[4] || (v9[89] & 0x20) != 0 )
            goto LABEL_160;
          if ( (_SLIST_ENTRY *)v9[43] == v36[4].Next )
          {
            if ( (*((_BYTE *)v9 + 710) & 0x20) == 0 )
            {
LABEL_158:
              BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)v9);
              if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
                *((_WORD *)v9 + 355) |= 0x20u;
LABEL_160:
              *((_DWORD *)&v36[5].Next + 2) = v54;
              if ( v9[44] == v9[45] )
              {
                v9[46] = (KSPIN_LOCK)v36;
                v9[47] = *((_QWORD *)&v36[1].Next + 1);
                v9[48] = *((_QWORD *)&v36->Next + 1);
                *((_DWORD *)v9 + 98) = v36[1].Next;
              }
              else
              {
                if ( !v9[46] )
                {
                  v9[46] = (KSPIN_LOCK)v36;
                  v9[47] = *((_QWORD *)&v36[1].Next + 1);
                  v9[48] = *((_QWORD *)&v36->Next + 1);
                  *((_DWORD *)v9 + 98) = v36[1].Next;
                }
                v92 = v9[43] - (unsigned int)(*((_DWORD *)v9 + 33) - *((_DWORD *)v9 + 31));
                if ( (*((_BYTE *)v9 + 697) & 0x20) == 0
                  && (*(_DWORD *)(&v36[4].Next + 1) & 4) == 0
                  && *((unsigned int *)v9 + 41) > v92
                  && v92 < (unsigned __int64)*((unsigned int *)v9 + 38) >> 1 )
                {
                  v87 = 0;
                  goto LABEL_163;
                }
              }
              v87 = 1;
LABEL_163:
              if ( (*(_DWORD *)(&v36[4].Next + 1) & 2) != 0 )
              {
                v87 = 1;
                v88 = *((_DWORD *)v9 + 29);
                *((_DWORD *)v9 + 34) = *((_DWORD *)v9 + 86)
                                     + *((_DWORD *)v9 + 31)
                                     - (*((unsigned __int8 *)v9 + 697) >> 7);
                if ( (v88 & 0x1000) == 0 )
                  *((_DWORD *)v9 + 29) = v88 | 0x3000;
              }
              if ( (v9[85] & 8) != 0 )
              {
                v89 = *((_DWORD *)v9 + 86) + *((_DWORD *)v9 + 31) - *((_DWORD *)v9 + 33);
                v90 = *(_QWORD *)(v9[104] + 24);
                if ( *(_DWORD *)(v90 + 4) < v89 )
                  *(_DWORD *)(v90 + 4) = v89;
              }
              if ( v87 && !a6 )
              {
                v91 = *((_DWORD *)v9 + 29);
                if ( (v91 & 0x200000) != 0 )
                {
                  *(_BYTE *)v9[57] |= 8u;
                }
                else
                {
                  if ( (v91 & 0x400000) == 0 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)v9 + 26);
                    TcpTcbSend(v9);
                    if ( !*((_DWORD *)v9 + 26) )
                      KeBugCheck(0x1Cu);
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 26, 0xFFFFFFFF) == 1 )
                      TcpCleanupTcb(v9);
                    goto LABEL_61;
                  }
                  **(_BYTE **)v9[70] |= 8u;
                }
              }
              goto LABEL_60;
            }
            if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
              KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
          }
          if ( (*((_BYTE *)v9 + 710) & 0x20) != 0 )
            goto LABEL_160;
          goto LABEL_158;
        }
      }
    }
LABEL_146:
    v82 = LockArray_high;
    goto LABEL_147;
  }
  LODWORD(v15) = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = -1073741634;
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v15 + 10);
  if ( (byte_1C0219088 & 0x40) != 0 && dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)v9 + 710) < 0) )
  {
    v16 = *((_DWORD *)v9 + 29) & 0x10;
    if ( v16 )
    {
      v17 = 23;
      v18 = 23;
    }
    else
    {
      v18 = *(_WORD *)(v9[2] + 24);
      v17 = v18;
    }
    v95 = v17;
    PsGetProcessId((PEPROCESS)v9[94]);
    v19 = v16 != 0;
    v20 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(v9[2] + 24),
            v16 != 0,
            1,
            *(_QWORD *)(v9[3] + 16),
            *(_DWORD *)(v9[3] + 8),
            *((_WORD *)v9 + 57));
    v21 = (__int64 *)v9[3];
    v22 = (__int64)v20;
    v23 = v9[94];
    v103 = 0LL;
    v102 = v9;
    v24 = *v21;
    PsGetProcessStartKey(v23);
    v25 = SOCKADDR_SIZE(v18);
    InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v99.QuadPart + 16), v19, v24, *(_WORD *)(v99.QuadPart + 112));
    v26 = SOCKADDR_SIZE(v95);
    v9 = (PKSPIN_LOCK)v99.QuadPart;
    McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v26,
      (unsigned int)&v102,
      1,
      v99.QuadPart,
      v26,
      v27,
      v25,
      v22);
    v11 = -1073741634;
  }
  KeReleaseSpinLock(v9, *(_BYTE *)PerformanceFrequency.QuadPart);
LABEL_62:
  if ( v101 )
  {
    LOBYTE(v12) = 1;
    NetioDereferenceNetBufferList(v101, v12);
  }
  return v11;
}
