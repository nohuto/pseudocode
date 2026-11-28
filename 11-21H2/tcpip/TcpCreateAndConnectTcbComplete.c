/*
 * XREFs of TcpCreateAndConnectTcbComplete @ 0x1C0083694
 * Callers:
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C013B2F0 (TcpSynchronizeTcbDelivery.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpDeliverInput @ 0x1C001D3D0 (TcpDeliverInput.c)
 *     TcpFlushRequestReceive @ 0x1C0043C64 (TcpFlushRequestReceive.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     TcpDeliverFinToClient @ 0x1C006458C (TcpDeliverFinToClient.c)
 *     TcpTcbDelay @ 0x1C00657D4 (TcpTcbDelay.c)
 *     TcpCloseTcb @ 0x1C00718F0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0083C4C (WfpAleAuthorizeConnectComplete.c)
 *     TcpAbortTcbDelivery @ 0x1C008C570 (TcpAbortTcbDelivery.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00B3898 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C0133B6C (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0135688 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0135FAC (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     InetTraceConnectionDataCore @ 0x1C01CAFD0 (InetTraceConnectionDataCore.c)
 */

void __fastcall TcpCreateAndConnectTcbComplete(unsigned int *SpinLock, int a2)
{
  char *v2; // r12
  int v4; // esi
  __int64 v5; // rax
  KSPIN_LOCK *v6; // rbx
  ADDRESS_FAMILY v7; // di
  KSPIN_LOCK v8; // rdx
  KSPIN_LOCK v9; // rax
  __int64 v10; // r8
  __int64 *v11; // rcx
  __int64 v12; // r15
  KSPIN_LOCK *v13; // r14
  KSPIN_LOCK v14; // rdi
  int *v15; // rbx
  int v16; // eax
  __int64 DpcTimeCount; // rcx
  _QWORD *v18; // rax
  int v19; // r14d
  int *v20; // rbx
  int v21; // eax
  ULONG v22; // eax
  _DWORD *v23; // rcx
  KSPIN_LOCK v24; // rax
  unsigned int v25; // r15d
  unsigned int v26; // r9d
  int i; // r10d
  int v28; // r8d
  unsigned int v29; // ebx
  __int16 v30; // cx
  unsigned int LockArray_high; // edx
  __int16 v32; // cx
  unsigned int v33; // eax
  unsigned int v34; // eax
  KSPIN_LOCK v35; // rbx
  char v36; // r8
  unsigned int v37; // eax
  char v38; // al
  int v39; // ebx
  struct _KPROCESS *v40; // rcx
  char v41; // r15
  bool v42; // si
  char *v43; // rax
  KSPIN_LOCK v44; // rcx
  __int64 v45; // r14
  char v46; // bl
  UCHAR v47; // al
  int v48; // edx
  int v49; // edi
  UCHAR v50; // al
  __int64 v51; // rdx
  struct _KTHREAD *v52; // rcx
  unsigned int ThreadId; // eax
  __int64 *v54; // r8
  unsigned int v55; // edx
  __int16 v56; // r9
  __int64 v57; // rcx
  __int64 v58; // rax
  KSPIN_LOCK v59; // r10
  int v60; // ebx
  __int16 v61; // cx
  bool v62; // zf
  KSPIN_LOCK v63; // rcx
  unsigned int v64; // edx
  int v65; // eax
  char *v66; // rax
  __int16 v67; // dx
  unsigned __int8 v68; // al
  KSPIN_LOCK v69; // rcx
  char v70; // di
  UCHAR v71; // al
  char v72; // dl
  int v73; // ebx
  struct _KPROCESS *v74; // rcx
  char ProcessId; // r15
  bool v76; // si
  char *v77; // rax
  KSPIN_LOCK v78; // rcx
  __int64 v79; // r14
  char ProcessStartKey; // bl
  UCHAR v81; // al
  int v82; // edx
  int v83; // edi
  UCHAR v84; // al
  __int64 v85; // rdx
  bool v86; // al
  KSPIN_LOCK v87; // r9
  KSPIN_LOCK v88; // rcx
  char v89; // al
  KSPIN_LOCK v90; // r10
  int v91; // edx
  ADDRESS_FAMILY v92; // di
  bool v93; // si
  char *v94; // rax
  KSPIN_LOCK v95; // rcx
  __int64 v96; // r14
  char v97; // bl
  UCHAR v98; // al
  int v99; // edx
  int v100; // edi
  UCHAR v101; // al
  __int64 v102; // r8
  char v103; // cl
  __int16 v104; // si
  const wchar_t *v105; // rcx
  KSPIN_LOCK v106; // rax
  PEVENT_DATA_DESCRIPTOR v107; // [rsp+28h] [rbp-D8h]
  __int16 v108; // [rsp+28h] [rbp-D8h]
  int v109; // [rsp+30h] [rbp-D0h]
  __int64 v110; // [rsp+38h] [rbp-C8h]
  int v111; // [rsp+40h] [rbp-C0h]
  int v112; // [rsp+48h] [rbp-B8h]
  int v113; // [rsp+50h] [rbp-B0h]
  int v114; // [rsp+58h] [rbp-A8h]
  bool v115; // [rsp+80h] [rbp-80h] BYREF
  ADDRESS_FAMILY v116; // [rsp+82h] [rbp-7Eh]
  __int64 v117; // [rsp+88h] [rbp-78h] BYREF
  int v118; // [rsp+90h] [rbp-70h]
  __int64 v119; // [rsp+98h] [rbp-68h] BYREF
  _WORD Argument2[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v121; // [rsp+A4h] [rbp-5Ch]
  __int64 v122; // [rsp+A8h] [rbp-58h]
  __int64 v123; // [rsp+B0h] [rbp-50h]
  __int64 v124; // [rsp+B8h] [rbp-48h]
  __int16 v125; // [rsp+C0h] [rbp-40h]
  __int16 v126; // [rsp+C2h] [rbp-3Eh]
  int v127; // [rsp+C4h] [rbp-3Ch]
  int v128; // [rsp+C8h] [rbp-38h]
  int v129; // [rsp+CCh] [rbp-34h]
  KSPIN_LOCK *v130; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v131; // [rsp+D8h] [rbp-28h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v133; // [rsp+F8h] [rbp-8h] BYREF
  char v134; // [rsp+108h] [rbp+8h]
  struct _KDPC_WATCHDOG_INFORMATION v135; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v136[2]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v137[3]; // [rsp+138h] [rbp+38h] BYREF
  char v138[32]; // [rsp+150h] [rbp+50h] BYREF
  __int64 *v139; // [rsp+170h] [rbp+70h]
  __int64 v140; // [rsp+178h] [rbp+78h]
  KSPIN_LOCK **v141; // [rsp+180h] [rbp+80h]
  __int64 v142; // [rsp+188h] [rbp+88h]
  _DWORD *v143; // [rsp+190h] [rbp+90h]
  __int64 v144; // [rsp+198h] [rbp+98h]
  __int64 v145; // [rsp+1A0h] [rbp+A0h]
  _DWORD v146[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _DWORD *v147; // [rsp+1B0h] [rbp+B0h]
  __int64 v148; // [rsp+1B8h] [rbp+B8h]
  char *v149; // [rsp+1C0h] [rbp+C0h]
  _DWORD v150[2]; // [rsp+1C8h] [rbp+C8h] BYREF

  v2 = (char *)*((_QWORD *)SpinLock + 73);
  *((_QWORD *)SpinLock + 73) = 0LL;
  v134 = 0;
  v115 = 0;
  v4 = a2;
  v5 = SpinLock[144];
  v133 = 0LL;
  v118 = a2;
  v6 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * v5);
  KeAcquireSpinLockAtDpcLevel(v6);
  RtlDeleteElementGenericTableBasicAvl(v6 + 2, v2 + 16);
  KeReleaseSpinLockFromDpcLevel(v6);
  if ( TcpCreateAndConnectTcbRateLimitDepth )
    TcpCreateAndConnectTcbRateLimitCleanupRoutine(SpinLock, v2, (unsigned int)v4);
  v7 = 23;
  LODWORD(v119) = 23;
  if ( v4 < 0 )
  {
    if ( *((_QWORD *)SpinLock + 3) )
    {
      if ( dword_1C02117B4
        && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 710) & 0x80) != 0)
        && (byte_1C0219081 & 8) != 0 )
      {
        v73 = SpinLock[29] & 0x10;
        if ( !v73 )
          v7 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v74 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 94);
        v116 = v7;
        ProcessId = (unsigned __int8)PsGetProcessId(v74);
        v76 = v73 != 0;
        v77 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v73 != 0,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                *((_WORD *)SpinLock + 57));
        v78 = *((_QWORD *)SpinLock + 94);
        v79 = (__int64)v77;
        v130 = (KSPIN_LOCK *)SpinLock;
        v131 = 0LL;
        ProcessStartKey = PsGetProcessStartKey(v78);
        v81 = SOCKADDR_SIZE(v7);
        LOBYTE(v82) = v76;
        v83 = v81;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v82,
          **((_QWORD **)SpinLock + 3),
          *((_WORD *)SpinLock + 56));
        v84 = SOCKADDR_SIZE(v116);
        v4 = v118;
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILURE,
          (unsigned int)&v130,
          v84,
          v85,
          v83,
          v79,
          v118,
          ProcessId,
          0,
          (char)SpinLock,
          ProcessStartKey);
      }
    }
    else if ( dword_1C02117B4
           && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 710) & 0x80) != 0)
           && (byte_1C0219081 & 8) != 0 )
    {
      v68 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 94));
      v69 = *((_QWORD *)SpinLock + 94);
      v70 = v68;
      v131 = 0LL;
      v130 = (KSPIN_LOCK *)SpinLock;
      PsGetProcessStartKey(v69);
      v71 = SOCKADDR_SIZE(*((_WORD *)v2 + 92));
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILURE,
        (unsigned int)&v130,
        0,
        0LL,
        v71,
        (__int64)(v2 + 184),
        v4,
        v70,
        0,
        (char)SpinLock,
        v72);
    }
  }
  else
  {
    *((_QWORD *)SpinLock + 12) = *((_QWORD *)v2 + 15);
    *((_QWORD *)SpinLock + 11) = *((_QWORD *)v2 + 14);
    if ( dword_1C02117B4
      && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 710) & 0x80) != 0)
      && (byte_1C0219081 & 4) != 0 )
    {
      v39 = SpinLock[29] & 0x10;
      if ( !v39 )
        v7 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v40 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 94);
      v116 = v7;
      v41 = (unsigned __int8)PsGetProcessId(v40);
      v42 = v39 != 0;
      v43 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v39 != 0,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v44 = *((_QWORD *)SpinLock + 94);
      v45 = (__int64)v43;
      v130 = (KSPIN_LOCK *)SpinLock;
      v131 = 0LL;
      v46 = PsGetProcessStartKey(v44);
      v47 = SOCKADDR_SIZE(v7);
      LOBYTE(v48) = v42;
      v49 = v47;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v48,
        **((_QWORD **)SpinLock + 3),
        *((_WORD *)SpinLock + 56));
      v50 = SOCKADDR_SIZE(v116);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_COMPLETE,
        (unsigned int)&v130,
        v50,
        v51,
        v49,
        v45,
        0,
        v41,
        0,
        (char)SpinLock,
        v46);
      v4 = v118;
    }
    if ( (unsigned int)dword_1C0211810 > 4 && tlgKeywordOn((__int64)&dword_1C0211810, 1LL) )
    {
      v117 = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 94));
      v52 = (struct _KTHREAD *)*((_QWORD *)v2 + 11);
      v139 = &v117;
      v140 = 8LL;
      if ( v52 )
        ThreadId = (unsigned int)PsGetThreadId(v52);
      else
        ThreadId = 0;
      v54 = (__int64 *)*((_QWORD *)SpinLock + 3);
      v55 = SpinLock[29];
      v56 = *((_WORD *)SpinLock + 56);
      v57 = *((_QWORD *)SpinLock + 2);
      v130 = (KSPIN_LOCK *)ThreadId;
      v55 >>= 4;
      v141 = &v130;
      LOBYTE(v55) = v55 & 1;
      v142 = 8LL;
      v58 = InetFormatLocalSockAddrAtDispatchLevel(v57, v55, *v54, v56);
      v59 = *((_QWORD *)SpinLock + 2);
      v60 = 28;
      v108 = *((_WORD *)SpinLock + 57);
      v61 = *(_WORD *)(v59 + 24);
      v143 = v146;
      v62 = v61 == 23;
      v63 = *((_QWORD *)SpinLock + 3);
      v64 = SpinLock[29];
      v145 = v58;
      v65 = 28;
      if ( !v62 )
        v65 = 16;
      v144 = 2LL;
      v146[0] = v65;
      v146[1] = 0;
      v66 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v59 + 24),
              (v64 & 0x10) != 0,
              1,
              *(_QWORD *)(v63 + 16),
              *(_DWORD *)(v63 + 8),
              v108);
      v67 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v149 = v66;
      v147 = v150;
      if ( v67 != 23 )
        v60 = 16;
      v148 = 2LL;
      v150[0] = v60;
      v150[1] = 0;
      tlgWriteTransfer_EtwWriteTransfer(
        (int)&dword_1C0211810,
        (int)&dword_1C01E089B,
        0,
        0,
        8u,
        (PEVENT_DATA_DESCRIPTOR)v138);
    }
    SpinLock[29] |= 0x200000u;
    *((_QWORD *)SpinLock + 57) = &v133;
    v8 = *((_QWORD *)SpinLock + 3);
    v9 = *((_QWORD *)SpinLock + 2);
    LOBYTE(v133) = 0;
    Argument2[1] = 0;
    v10 = *(_QWORD *)v8;
    Argument2[0] = *(_WORD *)(v9 + 24);
    v122 = 5LL;
    v11 = *(__int64 **)(v10 + 16);
    v121 = 3;
    v123 = *v11;
    v124 = *(_QWORD *)(v8 + 16);
    v125 = *((_WORD *)SpinLock + 56);
    v126 = *((_WORD *)SpinLock + 57);
    v127 = *((_DWORD *)v11 + 2);
    v128 = *(_DWORD *)(v8 + 8);
    v129 = *(_DWORD *)(*(_QWORD *)(v10 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  LODWORD(v12) = -1;
  if ( _bittest16((const signed __int16 *)SpinLock + 61, 9u) )
  {
    v19 = 0;
    v86 = (SpinLock[178] & 0x400) != 0;
    LODWORD(v117) = 0;
    v115 = v86;
    goto LABEL_21;
  }
  v13 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 101);
  v14 = *((_QWORD *)SpinLock + 3);
  v116 = *((_WORD *)SpinLock + 57);
  LOWORD(v117) = *((_WORD *)SpinLock + 56);
  v130 = v13;
  if ( v4 < 0 )
  {
LABEL_53:
    v19 = v4;
    v29 = v4;
    goto LABEL_41;
  }
  v15 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v16 = *v15;
  if ( !*v15 )
  {
    *v15 = 3;
    v18 = v15 + 14;
    *(_OWORD *)(v15 + 14) = 0LL;
    *(_OWORD *)(v15 + 18) = 0LL;
    *(_OWORD *)(v15 + 22) = 0LL;
    *(_OWORD *)(v15 + 2) = 0LL;
    *(_OWORD *)(v15 + 6) = 0LL;
    *(_OWORD *)(v15 + 10) = 0LL;
    v15[26] = 1;
    goto LABEL_90;
  }
  switch ( v16 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v18 = v15 + 8;
LABEL_14:
      *v18 = DpcTimeCount;
      break;
    case 2:
      v18 = v15 + 4;
      goto LABEL_90;
    case 3:
      ++v15[26];
      v18 = v15 + 14;
LABEL_90:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_14;
  }
  LODWORD(v117) = WfpAleAuthorizeConnectComplete(v13, v116, *(_DWORD *)(v14 + 8), (__int64)&v115);
  v19 = v117;
  v20 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v21 = *v20;
  if ( *v20 == 1 )
  {
    memset(&v135, 0, sizeof(v135));
    KeQueryDpcWatchdogInformation(&v135);
    v22 = v135.DpcTimeCount;
    v23 = v20 + 8;
  }
  else if ( v21 == 2 )
  {
    v23 = v20 + 4;
    v22 = MEMORY[0xFFFFF78000000008];
  }
  else
  {
    if ( v21 != 3 )
      goto LABEL_18;
    --v20[26];
    v23 = v20 + 14;
    v22 = MEMORY[0xFFFFF78000000008];
    if ( !v20[26] )
      *v20 = 0;
  }
  v23[2] += v22 - *v23;
LABEL_18:
  if ( dword_1C02117B4 && (byte_1C021908C & 4) != 0 )
  {
    LODWORD(v110) = v19;
    v136[1] = 0LL;
    v136[0] = SpinLock;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v136,
      (_DWORD)SpinLock,
      (char)v130,
      13,
      v19 >= 0,
      v110);
  }
LABEL_21:
  if ( v4 < 0 )
    goto LABEL_53;
  if ( v19 < 0 )
  {
    v87 = *((_QWORD *)SpinLock + 3);
    if ( v87 )
    {
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219081 & 8) != 0 )
      {
        v90 = *((_QWORD *)SpinLock + 2);
        v91 = SpinLock[29] & 0x10;
        if ( v91 )
        {
          v92 = 23;
        }
        else
        {
          v92 = *(_WORD *)(v90 + 24);
          LODWORD(v119) = v92;
        }
        v93 = v91 != 0;
        v94 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v90 + 24),
                v91 != 0,
                1,
                *(_QWORD *)(v87 + 16),
                *(_DWORD *)(v87 + 8),
                *((_WORD *)SpinLock + 57));
        v95 = *((_QWORD *)SpinLock + 94);
        v96 = (__int64)v94;
        v131 = 0LL;
        v130 = (KSPIN_LOCK *)SpinLock;
        v97 = PsGetProcessStartKey(v95);
        v98 = SOCKADDR_SIZE(v92);
        LOBYTE(v99) = v93;
        v100 = v98;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v99,
          **((_QWORD **)SpinLock + 3),
          *((_WORD *)SpinLock + 56));
        v101 = SOCKADDR_SIZE(v119);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILURE,
          (unsigned int)&v130,
          v101,
          v102,
          v100,
          v96,
          v117,
          0,
          0,
          (char)SpinLock,
          v97);
        v19 = v117;
      }
    }
    else if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219081 & 8) != 0 )
    {
      v88 = *((_QWORD *)SpinLock + 94);
      v131 = 0LL;
      v130 = (KSPIN_LOCK *)SpinLock;
      v89 = PsGetProcessStartKey(v88);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
        (unsigned int)&v130,
        0,
        0LL,
        0,
        0LL,
        v19,
        0,
        0,
        (char)SpinLock,
        v89);
    }
  }
  v119 = 0LL;
  KeQuerySystemTimePrecise(&v119);
  v24 = *((_QWORD *)SpinLock + 97);
  if ( v24 )
  {
    if ( (__int64)(v119 - v24) < 0xA00000000LL )
      v12 = (__int64)(v119 - v24) / 10;
    SpinLock[196] = v12;
    if ( qword_1C0219FA8 )
    {
      if ( TcpConnectionSetupTimeHistogram )
      {
        if ( TcpConnectionSetupTimeHistogram == 1 && dword_1C0219FA4 >= (unsigned int)dword_1C0219FA0 )
        {
          if ( (unsigned int)v12 < dword_1C0219FA0 )
          {
            ++*(_DWORD *)qword_1C0219FA8;
          }
          else if ( (unsigned int)v12 >= dword_1C0219FA4 )
          {
            ++*((_DWORD *)qword_1C0219FA8 + (unsigned __int16)word_1C0219F9C - 1);
          }
          else
          {
            v25 = v12 - dword_1C0219FA0;
            v26 = 0;
            for ( i = 60; i >= 0; i -= 5 )
            {
              v28 = 2 * v26;
              v26 = v28 + 1;
              if ( v26 * v26 * v26 * v26 * (unsigned __int64)(unsigned int)(v28 + 1) > (((unsigned __int16)word_1C0219F9C
                                                                                       - 2LL)
                                                                                      * ((unsigned __int16)word_1C0219F9C
                                                                                       - 2LL)
                                                                                      * ((unsigned __int16)word_1C0219F9C
                                                                                       - 2LL)
                                                                                      * ((unsigned __int16)word_1C0219F9C
                                                                                       - 2LL)
                                                                                      * ((unsigned __int16)word_1C0219F9C
                                                                                       - 2LL)
                                                                                      * (unsigned __int64)v25
                                                                                      / (unsigned int)(dword_1C0219FA4 - dword_1C0219FA0)) >> i )
                v26 = v28;
            }
            if ( v26 > v25 )
              v26 = v25;
            ++*((_DWORD *)qword_1C0219FA8 + v26 + 1);
          }
        }
      }
      else if ( (unsigned int)v12 < (unsigned __int16)word_1C0219F9C )
      {
        ++*((_DWORD *)qword_1C0219FA8 + (unsigned int)v12);
      }
    }
  }
  if ( qword_1C0218D40 )
  {
    v103 = *((_BYTE *)SpinLock + 697);
    v104 = -1;
    if ( SpinLock[41] < 0xFFFF )
      v104 = SpinLock[41];
    LOWORD(v114) = (v103 & 0x10) != 0;
    LOWORD(v113) = (v103 & 4) != 0;
    LOWORD(v112) = v103 & 1;
    LOWORD(v111) = v104;
    LOWORD(v110) = *((_WORD *)SpinLock + 57);
    LOWORD(v109) = *((_WORD *)SpinLock + 56);
    InetTraceConnectionDataCore(
      &TcpInetTransport,
      1548LL,
      *((_QWORD *)SpinLock + 94),
      *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
      **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL),
      *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
      v109,
      v110,
      v111,
      v112,
      v113,
      v114,
      SpinLock[166],
      *((unsigned __int8 *)SpinLock + 709),
      *((unsigned __int8 *)SpinLock + 708));
  }
  v4 = v118;
  v29 = v19;
LABEL_41:
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  SpinLock[178] ^= (SpinLock[178] ^ (v115 << 10)) & 0x400;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *, __int64 (__fastcall **)()))v2)(
    *((_QWORD *)v2 + 1),
    v29,
    SpinLock,
    TcpTlProviderConnectDispatch);
  v30 = *((_WORD *)SpinLock + 61);
  if ( (v30 & 0xC00) != 0 )
  {
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219082 & 0x40) != 0 )
    {
      v62 = (v30 & 0x400) == 0;
      v137[1] = 0LL;
      v105 = L"normal-deferred";
      v137[0] = SpinLock;
      if ( v62 )
        v105 = L"inspect-deferred";
      McTemplateK0pzqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SEND_COMPLETE,
        (unsigned int)v137,
        (_DWORD)SpinLock,
        (__int64)v105,
        *((_DWORD *)v2 + 86),
        0);
    }
    (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))v2 + 35))(*((_QWORD *)v2 + 37), v29, *((_QWORD *)v2 + 43));
  }
  ExFreePoolWithTag(v2, 0x52436354u);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v4 >= 0 )
  {
    LockArray_high = 2048;
    v32 = SpinLock[30] & 0xFFFE;
    v33 = SpinLock[29];
    *((_WORD *)SpinLock + 60) = v32;
    v34 = v33 & 0xFFDFFFFF;
    SpinLock[29] = v34;
    v35 = *((_QWORD *)SpinLock + 57);
    *((_QWORD *)SpinLock + 57) = 0LL;
    v36 = *(_BYTE *)v35;
    if ( *(_BYTE *)v35 )
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (v36 & 8) != 0 )
    {
      SpinLock[29] = v34 | 0x4000;
      TcpTcbDelay((__int64)SpinLock, LockArray_high);
      *(_BYTE *)v35 &= ~8u;
      v36 = *(_BYTE *)v35;
      v32 = *((_WORD *)SpinLock + 60);
    }
    if ( (v32 & 1) != 0 && (v36 & 1) != 0 )
      goto LABEL_147;
    if ( *((_QWORD *)SpinLock + 63) )
    {
      TcpDeliverInput(SpinLock, (KSPIN_LOCK *)SpinLock + 57, 0, 2u);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      v37 = SpinLock[29];
      if ( (v37 & 0x80u) != 0
        && (v37 & 0x100) == 0
        && !(*((_QWORD *)SpinLock + 60) + *((_QWORD *)SpinLock + 61) + *((_QWORD *)SpinLock + 67)) )
      {
        TcpDeliverFinToClient((KSPIN_LOCK *)SpinLock);
        if ( (SpinLock[30] & 2) != 0 )
          goto LABEL_51;
      }
    }
    v38 = *(_BYTE *)v35;
    if ( !*(_BYTE *)v35 )
      goto LABEL_51;
    if ( (v38 & 2) != 0 )
    {
      TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
      goto LABEL_51;
    }
    if ( (v38 & 1) != 0 )
    {
LABEL_147:
      if ( (unsigned __int8)TcpShutdownTcb(SpinLock, *(_DWORD *)(v35 + 4), 0, *(_DWORD *)(v35 + 16)) )
        TcpDereferenceTcb((__int64)SpinLock);
    }
    else if ( (v38 & 4) != 0 )
    {
      TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
    }
  }
LABEL_51:
  if ( v19 < 0 && (SpinLock[30] & 2) == 0 )
  {
    TcpShutdownTcb(SpinLock, v19, 0, 0xBu);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219081 & 4) != 0 )
    {
      v106 = *((_QWORD *)SpinLock + 2);
      *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
      *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
      LODWORD(v107) = *(unsigned __int16 *)(v106 + 24);
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ACTIVE_CONNECT,
        (unsigned int)&WatchdogInformation,
        (_DWORD)SpinLock,
        v19,
        v107);
    }
    TcpCloseTcb((PKSPIN_LOCK)SpinLock, 0LL);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
