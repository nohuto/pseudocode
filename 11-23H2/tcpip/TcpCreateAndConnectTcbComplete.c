/*
 * XREFs of TcpCreateAndConnectTcbComplete @ 0x1C0026188
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C014C430 (TcpSynchronizeTcbDelivery.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpLeaveTcbDelivery @ 0x1C0008ED0 (TcpLeaveTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0026658 (WfpAleAuthorizeConnectComplete.c)
 *     NetioHistogramLog @ 0x1C0026CA0 (NetioHistogramLog.c)
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00ACDDC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CFE68 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DC968 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DCD8E (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00DCEF2 (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014835C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0148C84 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     InetTraceConnectionDataCore @ 0x1C01D479C (InetTraceConnectionDataCore.c)
 */

void __fastcall TcpCreateAndConnectTcbComplete(unsigned int *SpinLock, int a2)
{
  char *v2; // r12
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
  KSPIN_LOCK *v15; // r14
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
  ULONG v26; // eax
  _DWORD *v27; // rcx
  __int64 v28; // r13
  KSPIN_LOCK v29; // rax
  __int64 v30; // rdx
  unsigned int v31; // ebx
  __int16 v32; // cx
  PKSPIN_LOCK v33; // r13
  ADDRESS_FAMILY v34; // di
  char v35; // si
  KSPIN_LOCK v36; // rax
  struct _KPROCESS *v37; // rcx
  unsigned __int8 v38; // al
  int v39; // edx
  char v40; // r14
  __int64 v41; // rax
  KSPIN_LOCK v42; // rcx
  __int64 v43; // rsi
  char v44; // bl
  UCHAR v45; // al
  __int64 v46; // rdx
  int v47; // edi
  UCHAR v48; // al
  __int64 v49; // rdx
  struct _KTHREAD *v50; // rcx
  unsigned int ThreadId; // eax
  _QWORD *v52; // r8
  unsigned int v53; // edx
  __int64 v54; // r9
  KSPIN_LOCK v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rax
  KSPIN_LOCK v58; // r10
  int v59; // ebx
  __int16 v60; // cx
  unsigned int v61; // edx
  int v62; // eax
  KSPIN_LOCK v63; // rcx
  unsigned int v64; // edx
  __int64 v65; // rax
  __int16 v66; // dx
  unsigned __int8 v67; // al
  KSPIN_LOCK v68; // rcx
  char v69; // di
  UCHAR v70; // al
  char v71; // dl
  ADDRESS_FAMILY v72; // di
  char v73; // si
  KSPIN_LOCK v74; // rax
  struct _KPROCESS *v75; // rcx
  unsigned __int8 ProcessId; // al
  int v77; // edx
  char v78; // r14
  __int64 v79; // rax
  KSPIN_LOCK v80; // rcx
  __int64 v81; // rsi
  char ProcessStartKey; // bl
  UCHAR v83; // al
  __int64 v84; // rdx
  int v85; // edi
  int v86; // r9d
  __int64 v87; // rdx
  int v88; // ecx
  KSPIN_LOCK v89; // r9
  KSPIN_LOCK v90; // rcx
  char v91; // al
  unsigned int v92; // eax
  PKSPIN_LOCK v93; // rdx
  ADDRESS_FAMILY v94; // di
  char v95; // r11
  KSPIN_LOCK v96; // rax
  KSPIN_LOCK v97; // r10
  __int64 v98; // rax
  KSPIN_LOCK v99; // rcx
  __int64 v100; // rsi
  char v101; // bl
  UCHAR v102; // al
  __int64 v103; // rdx
  int v104; // edi
  UCHAR v105; // al
  __int64 v106; // r8
  char v107; // cl
  __int16 v108; // si
  bool v109; // zf
  const wchar_t *v110; // rcx
  KSPIN_LOCK v111; // rax
  PEVENT_DATA_DESCRIPTOR v112; // [rsp+28h] [rbp-D8h]
  __int16 v113; // [rsp+28h] [rbp-D8h]
  int v114; // [rsp+30h] [rbp-D0h]
  int v115; // [rsp+38h] [rbp-C8h]
  int v116; // [rsp+40h] [rbp-C0h]
  int v117; // [rsp+48h] [rbp-B8h]
  int v118; // [rsp+50h] [rbp-B0h]
  int v119; // [rsp+58h] [rbp-A8h]
  ADDRESS_FAMILY v120; // [rsp+80h] [rbp-80h] BYREF
  bool v121; // [rsp+84h] [rbp-7Ch] BYREF
  int v122; // [rsp+88h] [rbp-78h] BYREF
  int v123; // [rsp+8Ch] [rbp-74h]
  int v124; // [rsp+90h] [rbp-70h]
  _WORD Argument2[2]; // [rsp+98h] [rbp-68h] BYREF
  int v126; // [rsp+9Ch] [rbp-64h]
  __int64 v127; // [rsp+A0h] [rbp-60h]
  __int64 v128; // [rsp+A8h] [rbp-58h]
  __int64 v129; // [rsp+B0h] [rbp-50h]
  __int16 v130; // [rsp+B8h] [rbp-48h]
  __int16 v131; // [rsp+BAh] [rbp-46h]
  int v132; // [rsp+BCh] [rbp-44h]
  int v133; // [rsp+C0h] [rbp-40h]
  int v134; // [rsp+C4h] [rbp-3Ch]
  _QWORD v135[2]; // [rsp+C8h] [rbp-38h] BYREF
  signed __int64 v136; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v137; // [rsp+E0h] [rbp-20h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v139; // [rsp+100h] [rbp+0h] BYREF
  char v140; // [rsp+110h] [rbp+10h]
  struct _KDPC_WATCHDOG_INFORMATION v141; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v142[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v143[2]; // [rsp+140h] [rbp+40h] BYREF
  char v144[32]; // [rsp+150h] [rbp+50h] BYREF
  PKSPIN_LOCK *v145; // [rsp+170h] [rbp+70h]
  __int64 v146; // [rsp+178h] [rbp+78h]
  _QWORD *v147; // [rsp+180h] [rbp+80h]
  __int64 v148; // [rsp+188h] [rbp+88h]
  _DWORD *v149; // [rsp+190h] [rbp+90h]
  __int64 v150; // [rsp+198h] [rbp+98h]
  __int64 v151; // [rsp+1A0h] [rbp+A0h]
  _DWORD v152[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _DWORD *v153; // [rsp+1B0h] [rbp+B0h]
  __int64 v154; // [rsp+1B8h] [rbp+B8h]
  __int64 v155; // [rsp+1C0h] [rbp+C0h]
  _DWORD v156[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  ADDRESS_FAMILY *v157; // [rsp+1D0h] [rbp+D0h]
  __int64 v158; // [rsp+1D8h] [rbp+D8h]
  int *v159; // [rsp+1E0h] [rbp+E0h]
  __int64 v160; // [rsp+1E8h] [rbp+E8h]

  v2 = (char *)*((_QWORD *)SpinLock + 86);
  *((_QWORD *)SpinLock + 86) = 0LL;
  v140 = 0;
  v121 = 0;
  v4 = a2;
  v5 = SpinLock[170];
  v139 = 0LL;
  v123 = a2;
  v6 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * v5);
  KeAcquireSpinLockAtDpcLevel(v6);
  RtlDeleteElementGenericTableBasicAvl(v6 + 2, v2 + 16);
  KeReleaseSpinLockFromDpcLevel(v6);
  if ( TcpCreateAndConnectTcbRateLimitDepth )
    TcpCreateAndConnectTcbRateLimitCleanupRoutine(SpinLock, v2, (unsigned int)v4);
  v124 = 23;
  if ( v4 < 0 )
  {
    v33 = (PKSPIN_LOCK)(SpinLock + 6);
    if ( *((_QWORD *)SpinLock + 3) )
    {
      v7 = (PKSPIN_LOCK)(SpinLock + 6);
      v135[0] = SpinLock + 6;
      if ( !dword_1C021B774 )
        goto LABEL_39;
      if ( TcpipTraceFiltersExist )
      {
        v135[0] = SpinLock + 6;
        if ( (*((_BYTE *)SpinLock + 814) & 0x80) == 0 )
          goto LABEL_39;
      }
      v7 = (PKSPIN_LOCK)(SpinLock + 6);
      v135[0] = SpinLock + 6;
      if ( (byte_1C0222701 & 8) == 0 )
        goto LABEL_39;
      if ( (SpinLock[29] & 0x10) != 0 )
      {
        v120 = 23;
        v72 = 23;
        v73 = 1;
        v122 = 1;
      }
      else
      {
        v74 = *((_QWORD *)SpinLock + 2);
        v73 = 0;
        v122 = 0;
        v72 = *(_WORD *)(v74 + 24);
        v120 = v72;
      }
      v75 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 107);
      v135[0] = SpinLock + 4;
      ProcessId = (unsigned __int8)PsGetProcessId(v75);
      LOBYTE(v77) = v73;
      v78 = ProcessId;
      v79 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v77,
              1,
              *(_QWORD *)(*v33 + 16),
              *(_DWORD *)(*v33 + 8),
              *((_WORD *)SpinLock + 57));
      v80 = *((_QWORD *)SpinLock + 107);
      v81 = v79;
      v136 = (signed __int64)SpinLock;
      v137 = 0LL;
      ProcessStartKey = PsGetProcessStartKey(v80);
      v83 = SOCKADDR_SIZE(v72);
      LOBYTE(v84) = v122;
      v85 = v83;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v84,
        *(_QWORD *)*v33,
        *((unsigned __int16 *)SpinLock + 56));
      v86 = SOCKADDR_SIZE(v120);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILURE_V1,
        (unsigned int)&v136,
        v86,
        v87,
        v85,
        v81,
        v123,
        v78,
        0,
        (char)SpinLock,
        ProcessStartKey);
    }
    else if ( dword_1C021B774
           && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 814) & 0x80) != 0)
           && (byte_1C0222701 & 8) != 0 )
    {
      v67 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 107));
      v68 = *((_QWORD *)SpinLock + 107);
      v69 = v67;
      v137 = 0LL;
      v136 = (signed __int64)SpinLock;
      PsGetProcessStartKey(v68);
      v70 = SOCKADDR_SIZE(*((_WORD *)v2 + 92));
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILURE_V1,
        (unsigned int)&v136,
        0,
        0LL,
        v70,
        (__int64)(v2 + 184),
        v123,
        v69,
        0,
        (char)SpinLock,
        v71);
    }
    v135[0] = SpinLock + 6;
    v7 = (PKSPIN_LOCK)(SpinLock + 6);
LABEL_39:
    v4 = v123;
    goto LABEL_7;
  }
  *((_QWORD *)SpinLock + 12) = *((_QWORD *)v2 + 15);
  *((_QWORD *)SpinLock + 11) = *((_QWORD *)v2 + 14);
  if ( dword_1C021B774
    && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 814) & 0x80) != 0)
    && (byte_1C0222701 & 4) != 0 )
  {
    if ( (SpinLock[29] & 0x10) != 0 )
    {
      v120 = 23;
      v34 = 23;
      v35 = 1;
      v122 = 1;
    }
    else
    {
      v36 = *((_QWORD *)SpinLock + 2);
      v35 = 0;
      v122 = 0;
      v34 = *(_WORD *)(v36 + 24);
      v120 = v34;
    }
    v37 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 107);
    v135[0] = SpinLock + 4;
    v38 = (unsigned __int8)PsGetProcessId(v37);
    LOBYTE(v39) = v35;
    v40 = v38;
    v41 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
            v39,
            1,
            *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
            *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
            *((_WORD *)SpinLock + 57));
    v42 = *((_QWORD *)SpinLock + 107);
    v43 = v41;
    v136 = (signed __int64)SpinLock;
    v137 = 0LL;
    v44 = PsGetProcessStartKey(v42);
    v45 = SOCKADDR_SIZE(v34);
    LOBYTE(v46) = v122;
    v47 = v45;
    InetFormatLocalSockAddrAtDispatchLevel(
      *((_QWORD *)SpinLock + 2),
      v46,
      **((_QWORD **)SpinLock + 3),
      *((unsigned __int16 *)SpinLock + 56));
    v48 = SOCKADDR_SIZE(v120);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECT_TCB_COMPLETE_V1,
      (unsigned int)&v136,
      v48,
      v49,
      v47,
      v43,
      0,
      v40,
      0,
      (char)SpinLock,
      v44);
  }
  if ( (unsigned int)dword_1C021B7D0 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1C021B7D0, 1LL) )
  {
    v136 = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 107));
    v50 = (struct _KTHREAD *)*((_QWORD *)v2 + 11);
    v145 = (PKSPIN_LOCK *)&v136;
    v146 = 8LL;
    if ( v50 )
      ThreadId = (unsigned int)PsGetThreadId(v50);
    else
      ThreadId = 0;
    v52 = (_QWORD *)*((_QWORD *)SpinLock + 3);
    v53 = SpinLock[29];
    v54 = *((unsigned __int16 *)SpinLock + 56);
    v55 = *((_QWORD *)SpinLock + 2);
    v135[0] = ThreadId;
    v56 = v53 >> 4;
    v147 = v135;
    LOBYTE(v56) = v56 & 1;
    v148 = 8LL;
    v57 = InetFormatLocalSockAddrAtDispatchLevel(v55, v56, *v52, v54);
    v58 = *((_QWORD *)SpinLock + 2);
    v59 = 28;
    v113 = *((_WORD *)SpinLock + 57);
    v60 = *(_WORD *)(v58 + 24);
    v149 = v152;
    v61 = SpinLock[29];
    v151 = v57;
    v62 = 28;
    if ( v60 != 23 )
      v62 = 16;
    v150 = 2LL;
    v63 = *((_QWORD *)SpinLock + 3);
    v152[0] = v62;
    v152[1] = 0;
    v64 = v61 >> 4;
    LOBYTE(v64) = v64 & 1;
    v65 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(v58 + 24),
            v64,
            1,
            *(_QWORD *)(v63 + 16),
            *(_DWORD *)(v63 + 8),
            v113);
    v66 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v155 = v65;
    v153 = v156;
    if ( v66 != 23 )
      v59 = 16;
    v154 = 2LL;
    v120 = __ROR2__(*((_WORD *)SpinLock + 56), 8);
    v156[0] = v59;
    v157 = &v120;
    LOWORD(v122) = __ROR2__(*((_WORD *)SpinLock + 57), 8);
    v159 = &v122;
    v156[1] = 0;
    v158 = 2LL;
    v160 = 2LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (int)&dword_1C021B7D0,
      (int)&dword_1C01EA2F9,
      0,
      0,
      0xAu,
      (PEVENT_DATA_DESCRIPTOR)v144);
  }
  SpinLock[29] |= 0x200000u;
  *((_QWORD *)SpinLock + 70) = &v139;
  v7 = (PKSPIN_LOCK)(SpinLock + 6);
  v8 = *((_QWORD *)SpinLock + 3);
  v9 = *((_QWORD *)SpinLock + 2);
  v10 = *((_WORD *)SpinLock + 56);
  v11 = *((_WORD *)SpinLock + 57);
  LOBYTE(v139) = 0;
  v12 = *(_QWORD *)v8;
  v13 = *(_QWORD *)(v8 + 16);
  Argument2[0] = *(_WORD *)(v9 + 24);
  Argument2[1] = 0;
  v14 = *(__int64 **)(v12 + 16);
  v127 = 5LL;
  v126 = 3;
  v135[0] = SpinLock + 6;
  v128 = *v14;
  v129 = v13;
  v130 = v10;
  v131 = v11;
  v132 = *((_DWORD *)v14 + 2);
  v133 = *(_DWORD *)(v8 + 8);
  v134 = *(_DWORD *)(*(_QWORD *)(v12 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
LABEL_7:
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( _bittest16((const signed __int16 *)SpinLock + 62, 9u) )
  {
    v23 = 0;
    v121 = (SpinLock[204] & 0x400) != 0;
    if ( v4 >= 0 )
      goto LABEL_20;
LABEL_36:
    v23 = v4;
    v31 = v4;
    goto LABEL_28;
  }
  v15 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 114);
  v16 = *v7;
  LOWORD(v122) = *((_WORD *)SpinLock + 57);
  v120 = *((_WORD *)SpinLock + 56);
  v136 = (signed __int64)v15;
  if ( v4 < 0 )
    goto LABEL_36;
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
  v88 = v20 - 1;
  if ( !v88 )
  {
    v22 = v18 + 4;
    goto LABEL_77;
  }
  if ( v88 == 1 )
  {
    ++v18[26];
    v22 = v18 + 14;
LABEL_77:
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_12;
  }
LABEL_13:
  v23 = WfpAleAuthorizeConnectComplete(v15, v122, *(_DWORD *)(v16 + 8), (__int64)&v121);
  v24 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v25 = *v24;
  switch ( **v24 )
  {
    case 1:
      memset(&v141, 0, sizeof(v141));
      KeQueryDpcWatchdogInformation(&v141);
      v26 = v141.DpcTimeCount;
      v27 = v25 + 8;
      break;
    case 2:
      v27 = v25 + 4;
      v26 = MEMORY[0xFFFFF78000000008];
      break;
    case 3:
      --v25[26];
      v27 = v25 + 14;
      v26 = MEMORY[0xFFFFF78000000008];
      if ( !v25[26] )
        *v25 = 0;
      break;
    default:
      goto LABEL_16;
  }
  v27[2] += v26 - *v27;
LABEL_16:
  if ( dword_1C021B774 && (byte_1C022270C & 4) != 0 )
  {
    v142[1] = 0LL;
    v142[0] = SpinLock;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v142,
      (_DWORD)SpinLock,
      v136,
      13,
      v23 >= 0,
      v23);
  }
LABEL_20:
  if ( v23 < 0 )
  {
    v89 = *v7;
    if ( *v7 )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222701 & 8) != 0 )
      {
        v92 = SpinLock[29];
        v93 = (PKSPIN_LOCK)(SpinLock + 4);
        v136 = (signed __int64)(SpinLock + 4);
        if ( (v92 & 0x10) != 0 )
        {
          v122 = 1;
          v94 = 23;
          v95 = 1;
        }
        else
        {
          v96 = *((_QWORD *)SpinLock + 2);
          v95 = 0;
          v122 = 0;
          v94 = *(_WORD *)(v96 + 24);
          v124 = v94;
        }
        v97 = *v93;
        LOBYTE(v93) = v95;
        v98 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v97 + 24),
                (_DWORD)v93,
                1,
                *(_QWORD *)(v89 + 16),
                *(_DWORD *)(v89 + 8),
                *((_WORD *)SpinLock + 57));
        v99 = *((_QWORD *)SpinLock + 107);
        v100 = v98;
        v143[1] = 0LL;
        v143[0] = SpinLock;
        v101 = PsGetProcessStartKey(v99);
        v102 = SOCKADDR_SIZE(v94);
        v28 = v135[0];
        LOBYTE(v103) = v122;
        v104 = v102;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)v136,
          v103,
          **(_QWORD **)v135[0],
          *((unsigned __int16 *)SpinLock + 56));
        v105 = SOCKADDR_SIZE(v124);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILURE_V1,
          (unsigned int)v143,
          v105,
          v106,
          v104,
          v100,
          v23,
          0,
          0,
          (char)SpinLock,
          v101);
        goto LABEL_22;
      }
    }
    else if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222701 & 8) != 0 )
    {
      v90 = *((_QWORD *)SpinLock + 107);
      v137 = 0LL;
      v136 = (signed __int64)SpinLock;
      v91 = PsGetProcessStartKey(v90);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE_V1,
        (unsigned int)&v136,
        0,
        0LL,
        0,
        0LL,
        v23,
        0,
        0,
        (char)SpinLock,
        v91);
    }
  }
  v28 = v135[0];
LABEL_22:
  v136 = 0LL;
  KeQuerySystemTimePrecise(&v136);
  v29 = *((_QWORD *)SpinLock + 110);
  if ( v29 )
  {
    v30 = (__int64)(v136 - v29) / 10;
    if ( (__int64)(v136 - v29) >= 0xA00000000LL )
      LODWORD(v30) = -1;
    SpinLock[222] = v30;
    NetioHistogramLog(&TcpConnectionSetupTimeHistogram);
  }
  if ( qword_1C0222400 )
  {
    v107 = *((_BYTE *)SpinLock + 801);
    v108 = -1;
    if ( SpinLock[42] < 0xFFFF )
      v108 = SpinLock[42];
    LOWORD(v119) = (v107 & 0x10) != 0;
    LOWORD(v118) = (v107 & 4) != 0;
    LOWORD(v117) = v107 & 1;
    LOWORD(v116) = v108;
    LOWORD(v115) = *((_WORD *)SpinLock + 57);
    LOWORD(v114) = *((_WORD *)SpinLock + 56);
    InetTraceConnectionDataCore(
      &TcpInetTransport,
      1548LL,
      *((_QWORD *)SpinLock + 107),
      *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
      **(_QWORD **)(**(_QWORD **)v28 + 16LL),
      *(_QWORD *)(*(_QWORD *)v28 + 16LL),
      v114,
      v115,
      v116,
      v117,
      v118,
      v119,
      SpinLock[192],
      *((unsigned __int8 *)SpinLock + 813),
      *((unsigned __int8 *)SpinLock + 812));
  }
  v4 = v123;
  v31 = v23;
LABEL_28:
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  SpinLock[204] ^= (SpinLock[204] ^ (v121 << 10)) & 0x400;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *, __int64 (__fastcall **)()))v2)(
    *((_QWORD *)v2 + 1),
    v31,
    SpinLock,
    TcpTlProviderConnectDispatch);
  v32 = *((_WORD *)SpinLock + 62);
  if ( (v32 & 0xC00) != 0 )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222702 & 0x40) != 0 )
    {
      v109 = (v32 & 0x400) == 0;
      v135[1] = 0LL;
      v110 = L"normal-deferred";
      v135[0] = SpinLock;
      if ( v109 )
        v110 = L"inspect-deferred";
      McTemplateK0pzqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SEND_COMPLETE,
        (unsigned int)v135,
        (_DWORD)SpinLock,
        (__int64)v110,
        *((_DWORD *)v2 + 86),
        0);
    }
    (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))v2 + 35))(*((_QWORD *)v2 + 37), v31, *((_QWORD *)v2 + 43));
  }
  ExFreePoolWithTag(v2, 0x52436354u);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v4 >= 0 )
  {
    SpinLock[30] &= ~1u;
    TcpLeaveTcbDelivery(SpinLock, (PKSPIN_LOCK)SpinLock + 70);
  }
  if ( v23 < 0 && (SpinLock[30] & 2) == 0 )
  {
    TcpShutdownTcb(SpinLock, v23, 0, 11);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222701 & 4) != 0 )
    {
      v111 = *((_QWORD *)SpinLock + 2);
      *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
      *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
      LODWORD(v112) = *(unsigned __int16 *)(v111 + 24);
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ACTIVE_CONNECT,
        (unsigned int)&WatchdogInformation,
        (_DWORD)SpinLock,
        v23,
        v112);
    }
    TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
