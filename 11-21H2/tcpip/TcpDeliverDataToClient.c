/*
 * XREFs of TcpDeliverDataToClient @ 0x1C0020E60
 * Callers:
 *     TcpDeliverInput @ 0x1C001D3D0 (TcpDeliverInput.c)
 *     TcpDeliverReceive @ 0x1C0020A90 (TcpDeliverReceive.c)
 * Callees:
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001DBC (TcpTcbSignalNotificationChannelEvent.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpSatisfyReceiveRequests @ 0x1C001E850 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C0021610 (TcpIndicateData.c)
 *     TcpLeaveTcbDelivery @ 0x1C0021920 (TcpLeaveTcbDelivery.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C0043EC4 (TcpCompleteClientReceiveRequest.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0043F0C (TcpStopTimerTcbAndTraceInternal.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpNetBufferListChainDelay @ 0x1C0044A78 (TcpNetBufferListChainDelay.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00687F4 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpRtbNotifyInputReleased @ 0x1C008BEEC (TcpRtbNotifyInputReleased.c)
 *     TcpStartRcvBufTuningTimer @ 0x1C008BF40 (TcpStartRcvBufTuningTimer.c)
 *     TcpRoundTcbRcvBuf @ 0x1C008C41C (TcpRoundTcbRcvBuf.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     WPP_SF_qDd @ 0x1C0134734 (WPP_SF_qDd.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C01348C4 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer @ 0x1C013EBEC (McTemplateK0qbr0qbr2q_EtwWriteTransfer.c)
 *     TcpSwitchTcbInput @ 0x1C0141D9C (TcpSwitchTcbInput.c)
 */

char __fastcall TcpDeliverDataToClient(
        unsigned int *SpinLock,
        __int64 a2,
        __int64 **a3,
        _QWORD **a4,
        unsigned int a5,
        unsigned int a6)
{
  int v7; // eax
  __int64 v10; // r13
  LARGE_INTEGER v11; // rcx
  __int64 *v12; // rax
  unsigned int v13; // r15d
  int v14; // eax
  LARGE_INTEGER v15; // rsi
  int v16; // r14d
  LARGE_INTEGER v17; // r8
  LONGLONG v18; // rsi
  char *v19; // rdx
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // r9
  unsigned int v23; // esi
  unsigned int v24; // r8d
  __int16 v25; // cx
  PKSPIN_LOCK v26; // rax
  __int64 v27; // rcx
  __int16 v28; // ax
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v31; // rbx
  KSPIN_LOCK *v32; // rsi
  KSPIN_LOCK v33; // rbx
  unsigned int v34; // r8d
  __int64 v35; // rcx
  __int64 v36; // r14
  __int64 v37; // rax
  unsigned __int64 v38; // rsi
  unsigned __int64 v39; // r8
  KSPIN_LOCK v40; // rax
  __int64 v41; // rsi
  char *v42; // rdx
  int v43; // eax
  __int64 v44; // rax
  unsigned int v45; // esi
  unsigned int v46; // r8d
  __int16 v47; // cx
  PKSPIN_LOCK v48; // rax
  LARGE_INTEGER v49; // rax
  __int64 v50; // rcx
  _SLIST_ENTRY *v51; // rsi
  _SLIST_ENTRY *v52; // r14
  _QWORD *v53; // rcx
  __int64 v54; // rcx
  unsigned int v55; // ecx
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v57; // r9
  LARGE_INTEGER v58; // r8
  __int64 v59; // rdx
  unsigned __int64 v60; // rcx
  unsigned __int16 v61; // ax
  __int64 v62; // r8
  unsigned __int16 v63; // ax
  unsigned int v64; // edx
  unsigned int v65; // r8d
  PKSPIN_LOCK v66; // rax
  PKSPIN_LOCK v67; // rax
  unsigned int v68; // edx
  unsigned int v69; // r8d
  PKSPIN_LOCK v70; // rax
  PKSPIN_LOCK v71; // rax
  __int64 v72; // r15
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 ListIndex; // rsi
  int v76; // edx
  char v77; // al
  char v78; // cl
  __int64 v79; // rdx
  char v80; // al
  __int64 v81; // r14
  _QWORD *v82; // rdx
  _QWORD *v83; // rcx
  KSPIN_LOCK v84; // rcx
  int v85; // r10d
  ADDRESS_FAMILY v86; // r12
  bool v87; // r14
  char *v88; // rax
  __int64 v89; // r15
  int v90; // esi
  UCHAR v91; // al
  __int64 v92; // r8
  KSPIN_LOCK v93; // r10
  int v94; // ecx
  ADDRESS_FAMILY v95; // r12
  bool v96; // r14
  char *v97; // rax
  __int64 v98; // rsi
  int v99; // ebx
  UCHAR v100; // al
  __int64 v101; // rdx
  char v102; // [rsp+38h] [rbp-A9h]
  char v103; // [rsp+48h] [rbp-99h]
  unsigned int v104; // [rsp+68h] [rbp-79h]
  __int64 v105; // [rsp+78h] [rbp-69h] BYREF
  __int64 v106; // [rsp+80h] [rbp-61h] BYREF
  __int64 v107; // [rsp+88h] [rbp-59h]
  LARGE_INTEGER PerformanceFrequency[2]; // [rsp+90h] [rbp-51h] BYREF
  _QWORD **v109; // [rsp+A0h] [rbp-41h] BYREF
  __int64 v110; // [rsp+A8h] [rbp-39h]
  __int128 v111; // [rsp+B0h] [rbp-31h] BYREF
  char v112; // [rsp+C0h] [rbp-21h] BYREF
  __int128 v113; // [rsp+C1h] [rbp-20h]

  v7 = 0x400000;
  v109 = a4;
  v107 = 0LL;
  v106 = 0LL;
  LODWORD(v105) = 0;
  v112 = 0;
  if ( (unsigned int *)a2 == SpinLock + 114 )
    v7 = 0x200000;
  SpinLock[29] |= v7;
  *(_QWORD *)a2 = &v112;
  v10 = 0LL;
  v113 = 0LL;
  while ( 1 )
  {
    v11 = *(LARGE_INTEGER *)(a2 + 8);
    v12 = *a3;
    if ( v11.QuadPart )
    {
      if ( !v12 )
        break;
      v36 = *(_QWORD *)(a2 + 16);
      *(_BYTE *)(a2 + 98) &= ~1u;
      PerformanceFrequency[0] = v11;
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      v37 = TcpSatisfyReceiveRequests((PKSPIN_LOCK)SpinLock, a2, a5, a3, (__int64 *)PerformanceFrequency, &v105);
      v10 += v37;
      v107 = v37;
      v38 = v37;
      if ( (unsigned int *)a2 == SpinLock + 114 )
      {
        if ( (_DWORD)v105 )
        {
          if ( (_DWORD)v105 == 1 )
          {
            SpinLock[294] = 0;
            if ( dword_1C02117B4 )
            {
              if ( !TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0 )
              {
                v111 = 0LL;
                if ( (byte_1C0219082 & 8) != 0 )
                {
                  v111 = (unsigned __int64)SpinLock;
                  McTemplateK0pqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_TCB_STOP_TIMER,
                    (unsigned int)&v111,
                    (_DWORD)SpinLock,
                    3,
                    0);
                }
              }
            }
          }
        }
        else
        {
          TcpStartTimerTcbAndTraceInternal((_DWORD)SpinLock, 3, 500, a6, a5, 3);
        }
      }
      SpinLock[29] |= 0x800u;
      v39 = *(_QWORD *)(a2 + 24);
      if ( v39 >= v38 )
      {
        TcpRtbNotifyInputReleased(SpinLock, v38, a5, a6);
        *(_QWORD *)(a2 + 24) -= v38;
      }
      else
      {
        v40 = *((_QWORD *)SpinLock + 2);
        v41 = v38 - v39;
        v107 = v41;
        v42 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)a5;
        *(_QWORD *)(*(_QWORD *)(v40 + 128) + 192LL * a5 + 72) -= v39;
        v43 = *((_DWORD *)v42 + 5);
        if ( (v43 & 1) != 0 )
          *((_DWORD *)v42 + 5) = v43 | 2;
        else
          TcpStartRcvBufTuningTimer(a6);
        v44 = *(_QWORD *)(a2 + 72);
        *(_QWORD *)(a2 + 32) -= v41;
        *(_QWORD *)(a2 + 24) = 0LL;
        if ( v44 + v41 )
        {
          v45 = v44 + v41;
          v46 = v45 + SpinLock[108];
          SpinLock[108] = v46;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              10LL,
              &WPP_ae59e42f13a43448fbe46890fe665fa5_Traceguids,
              SpinLock,
              v45,
              v46);
          }
          SpinLock[112] -= v45;
          if ( (SpinLock[170] & 1) != 0 )
            *(_QWORD *)(**((_QWORD **)SpinLock + 104) + 48LL) += v45;
          if ( (*((_BYTE *)SpinLock + 697) & 0x40) != 0 )
            goto LABEL_67;
          v47 = *((_WORD *)SpinLock + 60);
          if ( (v47 & 0x80u) == 0 )
          {
            if ( (*((_BYTE *)SpinLock + 698) & 8) != 0 )
              v48 = (PKSPIN_LOCK)(SpinLock + 114);
            else
              v48 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 70);
            if ( v48 && v48[3] )
              goto LABEL_67;
LABEL_66:
            *((_BYTE *)SpinLock + 699) &= ~1u;
LABEL_67:
            *(_QWORD *)(a2 + 72) = 0LL;
            goto LABEL_68;
          }
          v64 = SpinLock[29];
          v65 = SpinLock[108];
          if ( (v64 & 0x2000000) != 0 )
          {
            if ( (int)(SpinLock[110] - v65) <= 0 )
            {
              SpinLock[29] = v64 & 0xFDFFFFFF;
              *((_WORD *)SpinLock + 60) = v47 & 0xFF7F;
              TcpSwitchTcbInput(SpinLock);
              v67 = (PKSPIN_LOCK)(SpinLock + 114);
              if ( (*((_BYTE *)SpinLock + 698) & 8) == 0 )
                v67 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 70);
              if ( !v67[3] )
                *((_BYTE *)SpinLock + 699) |= 1u;
              goto LABEL_67;
            }
            v66 = (PKSPIN_LOCK)(SpinLock + 114);
            if ( (*((_BYTE *)SpinLock + 698) & 8) == 0 )
              goto LABEL_116;
          }
          else
          {
            if ( (int)(SpinLock[109] - v65) <= 0 )
            {
              SpinLock[29] = v64 | 0x2000000;
              TcpSwitchTcbInput(SpinLock);
            }
            v66 = (PKSPIN_LOCK)(SpinLock + 114);
            if ( (*((_BYTE *)SpinLock + 698) & 8) == 0 )
LABEL_116:
              v66 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 70);
          }
          if ( v66[3] )
            goto LABEL_67;
          goto LABEL_66;
        }
        *(_QWORD *)(a2 + 72) = 0LL;
      }
LABEL_68:
      v49 = PerformanceFrequency[0];
      if ( PerformanceFrequency[0].QuadPart )
      {
        v54 = *(_QWORD *)(a2 + 8);
        if ( v54 )
          *(_QWORD *)(v36 + 56) = v54;
        else
          *(_QWORD *)(a2 + 16) = v36;
        *(LARGE_INTEGER *)(a2 + 8) = v49;
      }
      goto LABEL_69;
    }
    if ( !v12 || (*(_BYTE *)(a2 + 98) & 1) != 0 || (SpinLock[30] & 1) != 0 )
      break;
    PerformanceFrequency[0].QuadPart = 0LL;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v13 = a5;
    v14 = TcpIndicateData((_DWORD)SpinLock, a2, (_DWORD)a3, (unsigned int)&v106, (__int64)PerformanceFrequency, a5);
    v15 = PerformanceFrequency[0];
    v16 = v14;
    v10 += PerformanceFrequency[0].QuadPart;
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
    {
      *(_OWORD *)&PerformanceFrequency[0].LowPart = 0LL;
      if ( (byte_1C0219083 & 1) != 0 )
      {
        v104 = SpinLock[108];
        PerformanceFrequency[1].QuadPart = 0LL;
        PerformanceFrequency[0].QuadPart = (LONGLONG)SpinLock;
        McTemplateK0ppppqpqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DELIVERY_INDICATED,
          (unsigned int)PerformanceFrequency,
          (_DWORD)SpinLock,
          a2,
          0,
          v106,
          0,
          v15.QuadPart,
          v14,
          0,
          0,
          v104);
      }
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( v16 == -1073741285 )
    {
      *(_BYTE *)(a2 + 98) |= 1u;
      goto LABEL_69;
    }
    if ( v15.QuadPart != v106 )
      *(_BYTE *)(a2 + 98) |= 1u;
    SpinLock[29] |= 0x800u;
    v17 = *(LARGE_INTEGER *)(a2 + 24);
    if ( v17.QuadPart >= (unsigned __int64)v15.QuadPart )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TcpRtbNotifyInputReleased)(
        SpinLock,
        (LARGE_INTEGER)v15.QuadPart,
        a5,
        a6);
      *(_QWORD *)(a2 + 24) -= v15.QuadPart;
      goto LABEL_30;
    }
    v18 = v15.QuadPart - v17.QuadPart;
    v19 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)a5;
    *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 192LL * a5 + 72) -= v17.QuadPart;
    v20 = *((_DWORD *)v19 + 5);
    if ( (v20 & 1) != 0 )
      *((_DWORD *)v19 + 5) = v20 | 2;
    else
      TcpStartRcvBufTuningTimer(a6);
    v21 = *(_QWORD *)(a2 + 72);
    v22 = 0LL;
    *(_QWORD *)(a2 + 32) -= v18;
    *(_QWORD *)(a2 + 24) = 0LL;
    if ( v21 + v18 )
    {
      v23 = v21 + v18;
      v24 = v23 + SpinLock[108];
      SpinLock[108] = v24;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_ae59e42f13a43448fbe46890fe665fa5_Traceguids,
          SpinLock,
          v23,
          v24);
        v22 = 0LL;
      }
      SpinLock[112] -= v23;
      if ( (SpinLock[170] & 1) != 0 )
        *(_QWORD *)(**((_QWORD **)SpinLock + 104) + 48LL) += v23;
      if ( (*((_BYTE *)SpinLock + 697) & 0x40) != 0 )
        goto LABEL_29;
      v25 = *((_WORD *)SpinLock + 60);
      if ( (v25 & 0x80u) == 0 )
      {
        if ( (*((_BYTE *)SpinLock + 698) & 8) != 0 )
          v26 = (PKSPIN_LOCK)(SpinLock + 114);
        else
          v26 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 70);
        if ( !v26 || !v26[3] )
LABEL_28:
          *((_BYTE *)SpinLock + 699) &= ~1u;
LABEL_29:
        *(_QWORD *)(a2 + 72) = v22;
LABEL_30:
        v27 = *(_QWORD *)(a2 + 24);
        goto LABEL_31;
      }
      v68 = SpinLock[29];
      v69 = SpinLock[108];
      if ( (v68 & 0x2000000) != 0 )
      {
        if ( (int)(SpinLock[110] - v69) <= 0 )
        {
          SpinLock[29] = v68 & 0xFDFFFFFF;
          *((_WORD *)SpinLock + 60) = v25 & 0xFF7F;
          TcpSwitchTcbInput(SpinLock);
          v71 = (PKSPIN_LOCK)(SpinLock + 114);
          if ( (*((_BYTE *)SpinLock + 698) & 8) == 0 )
            v71 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 70);
          if ( !v71[3] )
            *((_BYTE *)SpinLock + 699) |= 1u;
          goto LABEL_29;
        }
        v70 = (PKSPIN_LOCK)(SpinLock + 114);
        if ( (*((_BYTE *)SpinLock + 698) & 8) == 0 )
LABEL_140:
          v70 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 70);
      }
      else
      {
        if ( (int)(SpinLock[109] - v69) <= 0 )
        {
          SpinLock[29] = v68 | 0x2000000;
          TcpSwitchTcbInput(SpinLock);
        }
        v70 = (PKSPIN_LOCK)(SpinLock + 114);
        if ( (*((_BYTE *)SpinLock + 698) & 8) == 0 )
          goto LABEL_140;
      }
      if ( !v70[3] )
        goto LABEL_28;
      goto LABEL_29;
    }
    *(_QWORD *)(a2 + 72) = 0LL;
    v27 = 0LL;
LABEL_31:
    if ( !(*(_QWORD *)(a2 + 32) + v27) )
      goto LABEL_32;
LABEL_69:
    v50 = *(_QWORD *)(a2 + 48);
    if ( *a3 )
    {
      if ( v50 )
      {
        v82 = v109;
        **v109 = v50;
        *v82 = *(_QWORD *)(a2 + 56);
      }
      *(_QWORD *)(a2 + 48) = 0LL;
      *(_QWORD *)(a2 + 56) = 0LL;
    }
    else
    {
      if ( !v50 )
      {
        v51 = *(_SLIST_ENTRY **)(a2 + 40);
        v52 = (_SLIST_ENTRY *)(a2 + 40);
        if ( v51 )
        {
          v72 = *(_QWORD *)(a2 + 8);
          if ( v72 && *(_QWORD *)(v72 + 40) )
          {
            v73 = *(_QWORD *)(v72 + 56);
            *(_QWORD *)(a2 + 8) = v73;
            if ( !v73 )
              *(_QWORD *)(a2 + 16) = 0LL;
            TcpStopTimerTcbAndTraceInternal(SpinLock, 3LL, 3LL);
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
            if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
            {
              *(_OWORD *)&PerformanceFrequency[0].LowPart = 0LL;
              if ( (byte_1C0219083 & 8) != 0 )
              {
                v103 = *(_QWORD *)(v72 + 32);
                v102 = *(_QWORD *)(v72 + 40);
                PerformanceFrequency[1].QuadPart = 0LL;
                PerformanceFrequency[0].QuadPart = (LONGLONG)SpinLock;
                McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_DELIVERY_COMPLETING,
                  (unsigned int)PerformanceFrequency,
                  (_DWORD)SpinLock,
                  a2,
                  0,
                  v102,
                  0,
                  v103,
                  0,
                  0,
                  0,
                  0);
              }
            }
            TcpCompleteClientReceiveRequest(v72, 0LL, SpinLock);
            LODWORD(v74) = HIDWORD(KeGetPcr()[1].LockArray);
            ListIndex = PplpRetrieveListIndex(TcpInputPool, v74);
            ++*(_DWORD *)(ListIndex + 28);
            if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
            {
              ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, (PSLIST_ENTRY)v72);
            }
            else
            {
              ++*(_DWORD *)(ListIndex + 32);
              (*(void (__fastcall **)(__int64, __int64))(ListIndex + 56))(v72, ListIndex);
            }
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
            v51 = *(_SLIST_ENTRY **)(a2 + 40);
          }
          *v52 = *v51;
          *(_QWORD *)(a2 + 56) = v51[1].Next;
          v76 = SpinLock[29] ^ (SpinLock[29] ^ ~SpinLock[29]) & 0x4000000;
          SpinLock[29] = v76;
          if ( *(_SLIST_ENTRY **)(a2 + 64) == v51 )
          {
            *(_QWORD *)(a2 + 64) = v52;
            v76 = SpinLock[29];
          }
          v77 = *((_BYTE *)SpinLock + 699);
          v78 = v77 & 0xFE;
          v79 = v76 & 0x4000000;
          v80 = v77 | 1;
          if ( !(_DWORD)v79 )
            v78 = v80;
          *((_BYTE *)SpinLock + 699) = v78;
          LODWORD(v79) = HIDWORD(KeGetPcr()[1].LockArray);
          v81 = PplpRetrieveListIndex(TcpInputPool, v79);
          ++*(_DWORD *)(v81 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v81) < *(_WORD *)(v81 + 16) )
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v81, v51);
          }
          else
          {
            ++*(_DWORD *)(v81 + 32);
            (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v81 + 56))(v51, v81);
          }
        }
      }
      v53 = v109;
      *a3 = *(__int64 **)(a2 + 48);
      *v53 = *(_QWORD *)(a2 + 56);
      *(_QWORD *)(a2 + 48) = 0LL;
      *(_QWORD *)(a2 + 56) = 0LL;
    }
  }
  v13 = a5;
LABEL_32:
  if ( *((_QWORD *)SpinLock + 4) )
  {
    if ( !*((_QWORD *)SpinLock + 43)
      && (*((_BYTE *)SpinLock + 710) & 0x20) != 0
      && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
    {
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    }
    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 0, v107, v106);
  }
  TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
  if ( (SpinLock[30] & 2) != 0 )
  {
    if ( *a3 )
    {
      v83 = v109;
      **v109 = 0LL;
      TcpNetBufferListChainDelay(*a3, *v83, v13);
    }
    return 1;
  }
  else
  {
    v28 = *((_WORD *)SpinLock + 61);
    if ( (v28 & 0x100) != 0 && v10 )
    {
      if ( TcpRcvBufTuningAllowed && SpinLock[156] >= 0x3E8 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( _bittest64(&TcpStartedModules, 8u) )
        {
          v31 = MEMORY[0xFFFFF78000000008];
          v32 = &TimerTable[51 * LockArray_high];
          if ( MEMORY[0xFFFFF78000000008] != v32[3] )
          {
            PerformanceFrequency[0].QuadPart = 0LL;
            PerformanceCounter = KeQueryPerformanceCounter(PerformanceFrequency);
            v57 = PerformanceFrequency[0];
            v58 = PerformanceCounter;
            v59 = *((unsigned __int16 *)v32 + 16);
            v60 = ((1000000 * HIDWORD(PerformanceCounter.QuadPart) / (unsigned __int64)PerformanceFrequency[0].QuadPart) << 32)
                + (((1000000 * HIDWORD(PerformanceCounter.QuadPart) % (unsigned __int64)PerformanceFrequency[0].QuadPart) << 32)
                 + 1000000LL * PerformanceCounter.LowPart)
                / PerformanceFrequency[0].QuadPart;
            v61 = v59 - 1;
            if ( !(_WORD)v59 )
              v61 = 2;
            if ( (__int64)(v32[v61 + 5] - v58.QuadPart) > 0 )
              v32[v59 + 5] = v32[v61 + 5];
            else
              v32[v59 + 5] = v58.QuadPart;
            v62 = (unsigned int)v59;
            if ( (__int64)(v32[v61 + 11] - v60) > 0 )
            {
              v32[v62 + 11] = v32[v61 + 11];
              v60 = v32[v61 + 11];
            }
            else
            {
              v32[v62 + 11] = v60;
            }
            v32[v59 + 8] = v57.QuadPart;
            v32[v59 + 14] = v31;
            v63 = *((_WORD *)v32 + 16) + 1;
            v32[2] = v60;
            v32[3] = v31;
            *((_WORD *)v32 + 16) = v63 % 3u;
          }
          v33 = v32[2];
        }
        else
        {
          LODWORD(v33) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v34 = SpinLock[166];
        v35 = (unsigned int)v10 + SpinLock[107];
        SpinLock[107] = v35;
        if ( (unsigned int)v35 > v34 >> 1 )
        {
          if ( (unsigned __int64)SpinLock[156] * v35 > ((unsigned __int64)v34 >> 1)
                                                     * ((unsigned int)v33 - SpinLock[106]) )
          {
            SpinLock[166] = 2 * v34;
            TcpRoundTcbRcvBuf(SpinLock);
            if ( dword_1C02117B4 )
            {
              if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219083 & 1) != 0 )
              {
                v84 = *((_QWORD *)SpinLock + 2);
                v85 = SpinLock[29] & 0x10;
                if ( v85 )
                  v86 = 23;
                else
                  v86 = *(_WORD *)(v84 + 24);
                v87 = v85 != 0;
                v88 = InetFormatSockAddrAtDispatchLevel(
                        *(_WORD *)(v84 + 24),
                        v85 != 0,
                        1,
                        *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                        *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                        *((_WORD *)SpinLock + 57));
                v110 = 0LL;
                v89 = (__int64)v88;
                v109 = (_QWORD **)SpinLock;
                v90 = SOCKADDR_SIZE(v86);
                InetFormatLocalSockAddrAtDispatchLevel(
                  *((_QWORD *)SpinLock + 2),
                  v87,
                  **((_QWORD **)SpinLock + 3),
                  *((_WORD *)SpinLock + 56));
                v91 = SOCKADDR_SIZE(v86);
                McTemplateK0qbr0qbr2q_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_AUTOTUNING_CHANGE_RCV_BUFFER_SIZE,
                  (unsigned int)&v109,
                  v91,
                  v92,
                  v90,
                  v89,
                  SpinLock[166]);
              }
            }
          }
          SpinLock[107] = 0;
          SpinLock[106] = v33;
        }
      }
      else
      {
        v55 = SpinLock[29];
        *((_WORD *)SpinLock + 61) = v28 & 0xFEFF;
        SpinLock[166] = SpinLock[176];
        if ( (v55 & 4) != 0
          && dword_1C02117B4
          && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0)
          && (byte_1C0219083 & 8) != 0 )
        {
          v93 = *((_QWORD *)SpinLock + 2);
          v94 = v55 & 0x10;
          if ( v94 )
            v95 = 23;
          else
            v95 = *(_WORD *)(v93 + 24);
          v96 = v94 != 0;
          v97 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(v93 + 24),
                  v94 != 0,
                  1,
                  *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                  *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                  *((_WORD *)SpinLock + 57));
          v110 = 0LL;
          v98 = (__int64)v97;
          v109 = (_QWORD **)SpinLock;
          v99 = SOCKADDR_SIZE(v95);
          InetFormatLocalSockAddrAtDispatchLevel(
            *((_QWORD *)SpinLock + 2),
            v96,
            **((_QWORD **)SpinLock + 3),
            *((_WORD *)SpinLock + 56));
          v100 = SOCKADDR_SIZE(v95);
          McTemplateK0qbr0qbr2q_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_AUTOTUNING_END,
            (unsigned int)&v109,
            v100,
            v101,
            v99,
            v98,
            0);
        }
      }
    }
    return 0;
  }
}
