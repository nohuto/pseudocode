/*
 * XREFs of TcpCreateAndConnectTcbComplete
 * Callers:
 *     TcpShutdownTcb
 *     TcpSynchronizeTcbDelivery
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetTraceConnectionDataCore
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pzqq_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     NetioHistogramLog
 *     SOCKADDR_SIZE
 *     TcpCloseTcb
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine
 *     TcpLeaveTcbDelivery
 *     TcpShutdownTcb
 *     WfpAleAuthorizeConnectComplete
 */

void __fastcall TcpCreateAndConnectTcbComplete(PKSPIN_LOCK SpinLock, int a2)
{
  __int64 v2; // r12
  int v4; // r13d
  __int64 v5; // rax
  KSPIN_LOCK *v6; // rbx
  PKSPIN_LOCK v7; // rdi
  KSPIN_LOCK v8; // r11
  KSPIN_LOCK v9; // rax
  __int16 v10; // r8
  __int16 v11; // r10
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 *v14; // rcx
  __int64 v15; // r14
  KSPIN_LOCK v16; // rsi
  int **v17; // rax
  int *v18; // rbx
  int v19; // ecx
  int v20; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v22; // rax
  int v23; // r14d
  _DWORD **v24; // rdx
  _DWORD *v25; // rbx
  ULONG LowPart; // eax
  _DWORD *v27; // rcx
  __int64 v28; // r13
  KSPIN_LOCK v29; // rax
  __int64 v30; // rdx
  unsigned int v31; // ebx
  __int16 v32; // cx
  SCOPE_ID **v33; // r13
  ADDRESS_FAMILY v34; // di
  char v35; // si
  KSPIN_LOCK v36; // rax
  _KPROCESS *v37; // rcx
  char v38; // r14
  char *v39; // rax
  _KPROCESS *v40; // rcx
  __int64 v41; // rsi
  char v42; // bl
  int v43; // edi
  UCHAR v44; // al
  __int64 v45; // rdx
  _KTHREAD *v46; // rcx
  unsigned int ThreadId; // eax
  __int64 *v48; // r8
  int v49; // edx
  USHORT v50; // r9
  __int64 v51; // rcx
  char *v52; // rax
  KSPIN_LOCK v53; // r10
  int v54; // ebx
  __int16 v55; // cx
  int v56; // edx
  int v57; // eax
  KSPIN_LOCK v58; // rcx
  char *v59; // rax
  __int16 v60; // dx
  unsigned __int8 v61; // al
  _KPROCESS *v62; // rcx
  char v63; // di
  UCHAR v64; // al
  char v65; // dl
  ADDRESS_FAMILY v66; // di
  char v67; // si
  KSPIN_LOCK v68; // rax
  _KPROCESS *v69; // rcx
  char ProcessId; // r14
  char *v71; // rax
  _KPROCESS *v72; // rcx
  __int64 v73; // rsi
  char ProcessStartKey; // bl
  int v75; // edi
  int v76; // r9d
  __int64 v77; // rdx
  int v78; // ecx
  KSPIN_LOCK v79; // r9
  _KPROCESS *v80; // rcx
  char v81; // al
  int v82; // eax
  ADDRESS_FAMILY v83; // di
  char v84; // r11
  KSPIN_LOCK v85; // rax
  char *v86; // rax
  _KPROCESS *v87; // rcx
  __int64 v88; // rsi
  char v89; // bl
  UCHAR v90; // al
  int v91; // edi
  UCHAR v92; // al
  __int64 v93; // r8
  __int16 v94; // si
  bool v95; // zf
  const wchar_t *v96; // rcx
  KSPIN_LOCK v97; // rax
  ULONG v98[2]; // [rsp+20h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR v99; // [rsp+28h] [rbp-D8h]
  USHORT v100; // [rsp+28h] [rbp-D8h]
  __int64 v101; // [rsp+30h] [rbp-D0h]
  __int64 v102; // [rsp+38h] [rbp-C8h]
  ADDRESS_FAMILY v103; // [rsp+80h] [rbp-80h] BYREF
  bool v104; // [rsp+84h] [rbp-7Ch] BYREF
  int v105; // [rsp+88h] [rbp-78h] BYREF
  int v106; // [rsp+8Ch] [rbp-74h]
  int v107; // [rsp+90h] [rbp-70h]
  _WORD Argument2[2]; // [rsp+98h] [rbp-68h] BYREF
  int v109; // [rsp+9Ch] [rbp-64h]
  __int64 v110; // [rsp+A0h] [rbp-60h]
  __int64 v111; // [rsp+A8h] [rbp-58h]
  __int64 v112; // [rsp+B0h] [rbp-50h]
  __int16 v113; // [rsp+B8h] [rbp-48h]
  __int16 v114; // [rsp+BAh] [rbp-46h]
  int v115; // [rsp+BCh] [rbp-44h]
  int v116; // [rsp+C0h] [rbp-40h]
  int v117; // [rsp+C4h] [rbp-3Ch]
  GUID v118; // [rsp+C8h] [rbp-38h] BYREF
  GUID CurrentTime; // [rsp+D8h] [rbp-28h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v121; // [rsp+100h] [rbp+0h] BYREF
  char v122; // [rsp+110h] [rbp+10h]
  _KDPC_WATCHDOG_INFORMATION v123; // [rsp+118h] [rbp+18h] BYREF
  GUID v124; // [rsp+130h] [rbp+30h] BYREF
  GUID v125; // [rsp+140h] [rbp+40h] BYREF
  _EVENT_DATA_DESCRIPTOR v126; // [rsp+150h] [rbp+50h] BYREF
  GUID *p_CurrentTime; // [rsp+170h] [rbp+70h]
  __int64 v128; // [rsp+178h] [rbp+78h]
  GUID *v129; // [rsp+180h] [rbp+80h]
  __int64 v130; // [rsp+188h] [rbp+88h]
  _DWORD *v131; // [rsp+190h] [rbp+90h]
  __int64 v132; // [rsp+198h] [rbp+98h]
  char *v133; // [rsp+1A0h] [rbp+A0h]
  _DWORD v134[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _DWORD *v135; // [rsp+1B0h] [rbp+B0h]
  __int64 v136; // [rsp+1B8h] [rbp+B8h]
  char *v137; // [rsp+1C0h] [rbp+C0h]
  _DWORD v138[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  ADDRESS_FAMILY *v139; // [rsp+1D0h] [rbp+D0h]
  __int64 v140; // [rsp+1D8h] [rbp+D8h]
  int *v141; // [rsp+1E0h] [rbp+E0h]
  __int64 v142; // [rsp+1E8h] [rbp+E8h]

  v2 = SpinLock[86];
  SpinLock[86] = 0LL;
  v122 = 0;
  v104 = 0;
  v4 = a2;
  v5 = *((unsigned int *)SpinLock + 170);
  v121 = 0LL;
  v106 = a2;
  v6 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * v5);
  KeAcquireSpinLockAtDpcLevel(v6);
  RtlDeleteElementGenericTableBasicAvl((__int64)(v6 + 2), v2 + 16);
  KeReleaseSpinLockFromDpcLevel(v6);
  if ( TcpCreateAndConnectTcbRateLimitDepth )
  {
    TcpCreateAndConnectTcbRateLimitCleanupRoutine((__int64)SpinLock, v2, v4);
  }
  v107 = 23;
  if ( v4 < 0 )
  {
    v33 = (SCOPE_ID **)(SpinLock + 3);
    if ( SpinLock[3] )
    {
      v7 = SpinLock + 3;
      *(_QWORD *)&v118.Data1 = SpinLock + 3;
      if ( !dword_1C021B774 )
      {
        goto LABEL_39;
      }
      if ( TcpipTraceFiltersExist )
      {
        *(_QWORD *)&v118.Data1 = SpinLock + 3;
        if ( (*((_BYTE *)SpinLock + 814) & 0x80) == 0 )
        {
          goto LABEL_39;
        }
      }
      v7 = SpinLock + 3;
      *(_QWORD *)&v118.Data1 = SpinLock + 3;
      if ( (unk_1C0222701 & 8) == 0 )
      {
        goto LABEL_39;
      }
      if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
      {
        v103 = 23;
        v66 = 23;
        v67 = 1;
        v105 = 1;
      }
      else
      {
        v68 = SpinLock[2];
        v67 = 0;
        v105 = 0;
        v66 = *(_WORD *)(v68 + 24);
        v103 = v66;
      }
      v69 = (_KPROCESS *)SpinLock[107];
      *(_QWORD *)&v118.Data1 = SpinLock + 2;
      ProcessId = (unsigned __int8)PsGetProcessId(v69);
      v71 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(SpinLock[2] + 24),
              v67,
              1,
              *(const IN_ADDR **)&(*v33)[4].0,
              (*v33)[2],
              *((_WORD *)SpinLock + 57));
      v72 = (_KPROCESS *)SpinLock[107];
      v73 = (__int64)v71;
      *(_QWORD *)&CurrentTime.Data1 = SpinLock;
      *(_QWORD *)CurrentTime.Data4 = 0LL;
      ProcessStartKey = PsGetProcessStartKey(v72);
      v75 = SOCKADDR_SIZE(v66);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v105, *(_QWORD *)&(*v33)->0, *((_WORD *)SpinLock + 56));
      v76 = SOCKADDR_SIZE(v103);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAILURE_V1,
        &CurrentTime,
        v76,
        v77,
        v75,
        v73,
        v106,
        ProcessId,
        0,
        (char)SpinLock,
        ProcessStartKey);
    }
    else if ( dword_1C021B774
           && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 814) & 0x80) != 0)
           && (unk_1C0222701 & 8) != 0 )
    {
      v61 = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[107]);
      v62 = (_KPROCESS *)SpinLock[107];
      v63 = v61;
      *(_QWORD *)CurrentTime.Data4 = 0LL;
      *(_QWORD *)&CurrentTime.Data1 = SpinLock;
      PsGetProcessStartKey(v62);
      v64 = SOCKADDR_SIZE(*(_WORD *)(v2 + 184));
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAILURE_V1,
        &CurrentTime,
        0,
        0LL,
        v64,
        v2 + 184,
        v106,
        v63,
        0,
        (char)SpinLock,
        v65);
    }
    *(_QWORD *)&v118.Data1 = SpinLock + 3;
    v7 = SpinLock + 3;
LABEL_39:
    v4 = v106;
    goto LABEL_7;
  }
  SpinLock[12] = *(_QWORD *)(v2 + 120);
  SpinLock[11] = *(_QWORD *)(v2 + 112);
  if ( dword_1C021B774
    && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 814) & 0x80) != 0)
    && (unk_1C0222701 & 4) != 0 )
  {
    if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
    {
      v103 = 23;
      v34 = 23;
      v35 = 1;
      v105 = 1;
    }
    else
    {
      v36 = SpinLock[2];
      v35 = 0;
      v105 = 0;
      v34 = *(_WORD *)(v36 + 24);
      v103 = v34;
    }
    v37 = (_KPROCESS *)SpinLock[107];
    *(_QWORD *)&v118.Data1 = SpinLock + 2;
    v38 = (unsigned __int8)PsGetProcessId(v37);
    v39 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(SpinLock[2] + 24),
            v35,
            1,
            *(const IN_ADDR **)(SpinLock[3] + 16),
            *(SCOPE_ID *)(SpinLock[3] + 8),
            *((_WORD *)SpinLock + 57));
    v40 = (_KPROCESS *)SpinLock[107];
    v41 = (__int64)v39;
    *(_QWORD *)&CurrentTime.Data1 = SpinLock;
    *(_QWORD *)CurrentTime.Data4 = 0LL;
    v42 = PsGetProcessStartKey(v40);
    v43 = SOCKADDR_SIZE(v34);
    InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v105, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
    v44 = SOCKADDR_SIZE(v103);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CONNECT_TCB_COMPLETE_V1,
      &CurrentTime,
      v44,
      v45,
      v43,
      v41,
      0,
      v38,
      0,
      (char)SpinLock,
      v42);
  }
  if ( (unsigned int)dword_1C021B7D0 > 4 && tlgKeywordOn((__int64)&dword_1C021B7D0, 1LL) )
  {
    *(_QWORD *)&CurrentTime.Data1 = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[107]);
    v46 = *(_KTHREAD **)(v2 + 88);
    p_CurrentTime = &CurrentTime;
    v128 = 8LL;
    if ( v46 )
    {
      ThreadId = (unsigned int)PsGetThreadId(v46);
    }
    else
    {
      ThreadId = 0;
    }
    v48 = (__int64 *)SpinLock[3];
    v49 = *((_DWORD *)SpinLock + 29);
    v50 = *((_WORD *)SpinLock + 56);
    v51 = SpinLock[2];
    *(_QWORD *)&v118.Data1 = ThreadId;
    v129 = &v118;
    v130 = 8LL;
    v52 = InetFormatLocalSockAddrAtDispatchLevel(v51, (v49 & 0x10) != 0, *v48, v50);
    v53 = SpinLock[2];
    v54 = 28;
    v100 = *((_WORD *)SpinLock + 57);
    v55 = *(_WORD *)(v53 + 24);
    v131 = v134;
    v56 = *((_DWORD *)SpinLock + 29);
    v133 = v52;
    v57 = 28;
    if ( v55 != 23 )
    {
      v57 = 16;
    }
    v132 = 2LL;
    v58 = SpinLock[3];
    v134[0] = v57;
    v134[1] = 0;
    v59 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(v53 + 24),
            (v56 & 0x10) != 0,
            1,
            *(const IN_ADDR **)(v58 + 16),
            *(SCOPE_ID *)(v58 + 8),
            v100);
    v60 = *(_WORD *)(SpinLock[2] + 24);
    v137 = v59;
    v135 = v138;
    if ( v60 != 23 )
    {
      v54 = 16;
    }
    v136 = 2LL;
    v103 = __ROR2__(*((_WORD *)SpinLock + 56), 8);
    v138[0] = v54;
    v139 = &v103;
    LOWORD(v105) = __ROR2__(*((_WORD *)SpinLock + 57), 8);
    v141 = &v105;
    v138[1] = 0;
    v140 = 2LL;
    v142 = 2LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C021B7D0,
      (unsigned __int8 *)dword_1C01EA2F9,
      0LL,
      0LL,
      0xAu,
      &v126);
  }
  *((_DWORD *)SpinLock + 29) |= 0x200000u;
  SpinLock[70] = (KSPIN_LOCK)&v121;
  v7 = SpinLock + 3;
  v8 = SpinLock[3];
  v9 = SpinLock[2];
  v10 = *((_WORD *)SpinLock + 56);
  v11 = *((_WORD *)SpinLock + 57);
  LOBYTE(v121) = 0;
  v12 = *(_QWORD *)v8;
  v13 = *(_QWORD *)(v8 + 16);
  Argument2[0] = *(_WORD *)(v9 + 24);
  Argument2[1] = 0;
  v14 = *(__int64 **)(v12 + 16);
  v110 = 5LL;
  v109 = 3;
  *(_QWORD *)&v118.Data1 = SpinLock + 3;
  v111 = *v14;
  v112 = v13;
  v113 = v10;
  v114 = v11;
  v115 = *((_DWORD *)v14 + 2);
  v116 = *(_DWORD *)(v8 + 8);
  v117 = *(_DWORD *)(*(_QWORD *)(v12 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
LABEL_7:
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  if ( _bittest16((const signed __int16 *)SpinLock + 62, 9u) )
  {
    v23 = 0;
    v104 = (SpinLock[102] & 0x400) != 0;
    if ( v4 >= 0 )
    {
      goto LABEL_20;
    }
LABEL_36:
    v23 = v4;
    v31 = v4;
    goto LABEL_28;
  }
  v15 = SpinLock[114];
  v16 = *v7;
  LOWORD(v105) = *((_WORD *)SpinLock + 57);
  v103 = *((_WORD *)SpinLock + 56);
  *(_QWORD *)&CurrentTime.Data1 = v15;
  if ( v4 < 0 )
  {
    goto LABEL_36;
  }
  v17 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v18 = *v17;
  v19 = **v17;
  if ( !v19 )
  {
    *v18 = 3;
    v22 = v18 + 14;
    *(_OWORD *)(v18 + 14) = 0LL;
    *(_OWORD *)(v18 + 18) = 0LL;
    *(_OWORD *)(v18 + 22) = 0LL;
    *(_OWORD *)(v18 + 2) = 0LL;
    *(_OWORD *)(v18 + 6) = 0LL;
    *(_OWORD *)(v18 + 10) = 0LL;
    v18[26] = 1;
    goto LABEL_77;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v22 = v18 + 8;
LABEL_12:
    *v22 = DpcTimeCount;
    goto LABEL_13;
  }
  v78 = v20 - 1;
  if ( !v78 )
  {
    v22 = v18 + 4;
    goto LABEL_77;
  }
  if ( v78 == 1 )
  {
    ++v18[26];
    v22 = v18 + 14;
LABEL_77:
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_12;
  }
LABEL_13:
  v23 = WfpAleAuthorizeConnectComplete(
          v15,
          *(_QWORD *)v16,
          v103,
          *(unsigned int **)(v16 + 16),
          v105,
          *(_DWORD *)(v16 + 8),
          &v104);
  v24 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v25 = *v24;
  switch ( **v24 )
  {
    case 1:
      memset(&v123, 0, sizeof(v123));
      KeQueryDpcWatchdogInformation(&v123);
      LowPart = v123.DpcTimeCount;
      v27 = v25 + 8;
      break;
    case 2:
      v27 = v25 + 4;
      LowPart = SharedUserData.InterruptTime.LowPart;
      break;
    case 3:
      --v25[26];
      v27 = v25 + 14;
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v25[26] )
      {
        *v25 = 0;
      }
      break;
    default:
      goto LABEL_16;
  }
  v27[2] += LowPart - *v27;
LABEL_16:
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    LODWORD(v102) = v23;
    *(_QWORD *)v124.Data4 = 0LL;
    *(_QWORD *)&v124.Data1 = SpinLock;
    LODWORD(v101) = v23 >= 0;
    LODWORD(v99) = 13;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      &v124,
      SpinLock,
      *(_QWORD *)&CurrentTime.Data1,
      v99,
      v101,
      v102);
  }
LABEL_20:
  if ( v23 < 0 )
  {
    v79 = *v7;
    if ( *v7 )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222701 & 8) != 0 )
      {
        v82 = *((_DWORD *)SpinLock + 29);
        *(_QWORD *)&CurrentTime.Data1 = SpinLock + 2;
        if ( (v82 & 0x10) != 0 )
        {
          v105 = 1;
          v83 = 23;
          v84 = 1;
        }
        else
        {
          v85 = SpinLock[2];
          v84 = 0;
          v105 = 0;
          v83 = *(_WORD *)(v85 + 24);
          v107 = v83;
        }
        v86 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(SpinLock[2] + 24),
                v84,
                1,
                *(const IN_ADDR **)(v79 + 16),
                *(SCOPE_ID *)(v79 + 8),
                *((_WORD *)SpinLock + 57));
        v87 = (_KPROCESS *)SpinLock[107];
        v88 = (__int64)v86;
        *(_QWORD *)v125.Data4 = 0LL;
        *(_QWORD *)&v125.Data1 = SpinLock;
        v89 = PsGetProcessStartKey(v87);
        v90 = SOCKADDR_SIZE(v83);
        v28 = *(_QWORD *)&v118.Data1;
        v91 = v90;
        InetFormatLocalSockAddrAtDispatchLevel(
          **(_QWORD **)&CurrentTime.Data1,
          v105,
          ***(_QWORD ***)&v118.Data1,
          *((_WORD *)SpinLock + 56));
        v92 = SOCKADDR_SIZE(v107);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_FAILURE_V1,
          &v125,
          v92,
          v93,
          v91,
          v88,
          v23,
          0,
          0,
          (char)SpinLock,
          v89);
        goto LABEL_22;
      }
    }
    else if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222701 & 8) != 0 )
    {
      v80 = (_KPROCESS *)SpinLock[107];
      *(_QWORD *)CurrentTime.Data4 = 0LL;
      *(_QWORD *)&CurrentTime.Data1 = SpinLock;
      v81 = PsGetProcessStartKey(v80);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE_V1,
        &CurrentTime,
        0,
        0LL,
        0,
        0LL,
        v23,
        0,
        0,
        (char)SpinLock,
        v81);
    }
  }
  v28 = *(_QWORD *)&v118.Data1;
LABEL_22:
  *(_QWORD *)&CurrentTime.Data1 = 0LL;
  KeQuerySystemTimePrecise((PLARGE_INTEGER)&CurrentTime);
  v29 = SpinLock[110];
  if ( v29 )
  {
    v30 = (__int64)(*(_QWORD *)&CurrentTime.Data1 - v29) / 10;
    if ( (__int64)(*(_QWORD *)&CurrentTime.Data1 - v29) >= 0xA00000000LL )
    {
      LODWORD(v30) = -1;
    }
    *((_DWORD *)SpinLock + 222) = v30;
    NetioHistogramLog((__int64)&TcpConnectionSetupTimeHistogram, v30);
  }
  if ( qword_1C0222400 )
  {
    v94 = -1;
    if ( *((_DWORD *)SpinLock + 42) < 0xFFFFu )
    {
      v94 = *((_DWORD *)SpinLock + 42);
    }
    InetTraceConnectionDataCore(
      (__int64)&TcpInetTransport,
      0x60Cu,
      (_KPROCESS *)SpinLock[107],
      *(_WORD *)(SpinLock[2] + 24),
      **(char ***)(**(_QWORD **)v28 + 16LL),
      *(char **)(*(_QWORD *)v28 + 16LL),
      *((_WORD *)SpinLock + 56),
      *((_WORD *)SpinLock + 57),
      v94,
      *((_BYTE *)SpinLock + 801) & 1,
      (*((_BYTE *)SpinLock + 801) & 4) != 0,
      (*((_BYTE *)SpinLock + 801) & 0x10) != 0,
      *((_DWORD *)SpinLock + 192),
      *((unsigned __int8 *)SpinLock + 813),
      *((unsigned __int8 *)SpinLock + 812));
  }
  v4 = v106;
  v31 = v23;
LABEL_28:
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  *((_DWORD *)SpinLock + 204) ^= (*((_DWORD *)SpinLock + 204) ^ (v104 << 10)) & 0x400;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  (*(void (__fastcall **)(_QWORD, _QWORD, PKSPIN_LOCK, __int64 (__fastcall **)()))v2)(
    *(_QWORD *)(v2 + 8),
    v31,
    SpinLock,
    TcpTlProviderConnectDispatch);
  v32 = *((_WORD *)SpinLock + 62);
  if ( (v32 & 0xC00) != 0 )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222702 & 0x40) != 0 )
    {
      v95 = (v32 & 0x400) == 0;
      LODWORD(v101) = 0;
      *(_QWORD *)v118.Data4 = 0LL;
      v96 = L"normal-deferred";
      *(_QWORD *)&v118.Data1 = SpinLock;
      if ( v95 )
      {
        v96 = L"inspect-deferred";
      }
      LODWORD(v99) = *(_DWORD *)(v2 + 344);
      McTemplateK0pzqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SEND_COMPLETE,
        &v118,
        SpinLock,
        v96,
        v99,
        v101);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v2 + 280))(*(_QWORD *)(v2 + 296), v31, *(_QWORD *)(v2 + 344));
  }
  ExFreePoolWithTag((PVOID)v2, 'RCcT');
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  if ( v4 >= 0 )
  {
    *((_DWORD *)SpinLock + 30) &= ~1u;
    TcpLeaveTcbDelivery((LARGE_INTEGER *)SpinLock, (LARGE_INTEGER *)SpinLock + 70, 0);
  }
  if ( v23 < 0 && (SpinLock[15] & 2) == 0 )
  {
    TcpShutdownTcb(SpinLock);
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222701 & 4) != 0 )
    {
      v97 = SpinLock[2];
      *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
      *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
      LODWORD(v99) = *(unsigned __int16 *)(v97 + 24);
      v98[0] = v23;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAILED_ACTIVE_CONNECT,
        (const GUID *)&WatchdogInformation,
        SpinLock,
        *(_QWORD *)v98,
        v99);
    }
    TcpCloseTcb(SpinLock, 0LL);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
