/*
 * XREFs of TcpSetSockOptTcb @ 0x1C0002540
 * Callers:
 *     TcpTlConnectionIoControlEndpointCalloutRoutine @ 0x1C0002430 (TcpTlConnectionIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     TcpFlushDelay @ 0x1C0001A54 (TcpFlushDelay.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0002234 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpSetSioLevelOption @ 0x1C0003B98 (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C0004238 (TcpSetTcpLevelOption.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0004514 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpSetSoLevelOption @ 0x1C00046B4 (TcpSetSoLevelOption.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000492C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0004A58 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0004BA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C0027FF0 (TcpTryToIncreaseTcbRcvWnd.c)
 *     InetDereferenceNextHopAf @ 0x1C0028EE8 (InetDereferenceNextHopAf.c)
 *     TcpDereferenceTcb @ 0x1C002B6C4 (TcpDereferenceTcb.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C004E454 (WfpAleQueryOrInsertEndpointHandle.c)
 *     InetQueryPathInfoAf @ 0x1C005C1B8 (InetQueryPathInfoAf.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C0094934 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C009637C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     InetSetSessionInformationAf @ 0x1C00AC5F4 (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C00AD364 (InetInitializeSessionInformationAf.c)
 *     InetInspectSocketOption @ 0x1C00BAE44 (InetInspectSocketOption.c)
 *     InetQuerySessionInformationAf @ 0x1C00BDBAC (InetQuerySessionInformationAf.c)
 *     TcpRecomputeMss @ 0x1C00BDC2C (TcpRecomputeMss.c)
 *     TcpRefreshMssForTcb @ 0x1C00BDCD4 (TcpRefreshMssForTcb.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DCD8E (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x1C00DD0F8 (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 *     TcpQueryTickCount @ 0x1C014209C (TcpQueryTickCount.c)
 *     TcpFindReceiveProcessorTcb @ 0x1C014578C (TcpFindReceiveProcessorTcb.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C014657C (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0pqpq_EtwWriteTransfer @ 0x1C01478C8 (McTemplateK0pqpq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer @ 0x1C01479F0 (McTemplateK0pqqqqqqqqqq_EtwWriteTransfer.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C014BA38 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpTcbSelectDelAckParameters @ 0x1C014BBCC (TcpTcbSelectDelAckParameters.c)
 *     TcpHasUrgentTcbInput @ 0x1C0153D24 (TcpHasUrgentTcbInput.c)
 *     TcpEndTcbRcvBufTuning @ 0x1C0154064 (TcpEndTcbRcvBufTuning.c)
 *     WfpAleOnProxyHandleChanged @ 0x1C0167B9C (WfpAleOnProxyHandleChanged.c)
 *     QimInspectAssociateQoS @ 0x1C0173E6C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0173FD8 (QimInspectSetQoS.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01CC574 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 */

__int64 __fastcall TcpSetSockOptTcb(
        unsigned int *SpinLock,
        int a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned __int64 a5,
        int *a6,
        unsigned __int64 a7,
        void *a8)
{
  PVOID v8; // r14
  int v9; // r12d
  int v13; // eax
  KIRQL v14; // al
  __int64 v15; // rdx
  int v16; // eax
  NTSTATUS v17; // r14d
  unsigned int v18; // ebx
  int v19; // eax
  KSPIN_LOCK *v20; // rcx
  int v22; // r10d
  unsigned int v23; // r8d
  char v24; // cl
  int v25; // ecx
  int v26; // edx
  unsigned int LockArray_high; // edi
  unsigned int TickCount; // r12d
  int v29; // ecx
  KSPIN_LOCK v30; // rcx
  KSPIN_LOCK v31; // rax
  int v32; // eax
  char ProcessId; // al
  __int64 v34; // rdi
  void *v35; // rcx
  int v36; // edx
  KIRQL v37; // r13
  _QWORD *v38; // rbx
  __int64 v39; // rdx
  unsigned int v40; // r13d
  unsigned int v41; // eax
  KSPIN_LOCK v42; // r8
  unsigned int v43; // edi
  unsigned int v44; // ecx
  unsigned int v45; // ebx
  int v46; // eax
  unsigned int v47; // edx
  __int64 v48; // rbx
  unsigned __int16 v49; // dx
  __int64 v50; // r9
  __int16 v51; // ax
  int v52; // eax
  __int16 *v53; // rcx
  unsigned int v54; // eax
  __int16 v55; // dx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  int v59; // eax
  unsigned int v60; // ecx
  KIRQL v61; // r13
  KIRQL v62; // r13
  char v63; // r9
  __int16 v64; // r10
  char v65; // r11
  char v66; // bl
  __int16 v67; // ax
  int v68; // r8d
  int v69; // ecx
  int v70; // edi
  __int64 *v71; // rcx
  KSPIN_LOCK v72; // r8
  __int64 v73; // rdx
  int v74; // ebx
  __int64 v75; // rdx
  int v76; // ebx
  bool v77; // cf
  char v78; // cl
  char v79; // al
  char v80; // cl
  char v81; // dl
  char v82; // al
  char v83; // al
  KSPIN_LOCK v84; // r8
  KSPIN_LOCK v85; // rdx
  KSPIN_LOCK v86; // rcx
  KSPIN_LOCK v87; // rdx
  KSPIN_LOCK v88; // rax
  int SessionInformationAf; // eax
  KIRQL v90; // cl
  KSPIN_LOCK v91; // r8
  KSPIN_LOCK v92; // rdx
  __int64 v93; // rdx
  PVOID *Object; // [rsp+20h] [rbp-120h]
  int v95; // [rsp+40h] [rbp-100h]
  KIRQL v96; // [rsp+C0h] [rbp-80h] BYREF
  char v97; // [rsp+C1h] [rbp-7Fh] BYREF
  _BYTE v98[2]; // [rsp+C2h] [rbp-7Eh] BYREF
  __int16 v99; // [rsp+C4h] [rbp-7Ch] BYREF
  _BYTE v100[4]; // [rsp+C8h] [rbp-78h] BYREF
  int v101; // [rsp+CCh] [rbp-74h]
  unsigned int v102; // [rsp+D0h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-68h] BYREF
  _QWORD v104[2]; // [rsp+F0h] [rbp-50h] BYREF
  __int128 v105; // [rsp+100h] [rbp-40h]
  __int128 v106; // [rsp+110h] [rbp-30h]
  __int128 v107; // [rsp+120h] [rbp-20h]
  __int128 v108; // [rsp+130h] [rbp-10h] BYREF
  __int128 v109; // [rsp+140h] [rbp+0h]
  __int128 v110; // [rsp+150h] [rbp+10h]
  __int128 v111; // [rsp+160h] [rbp+20h]
  __int128 v112; // [rsp+170h] [rbp+30h]
  __int128 v113; // [rsp+180h] [rbp+40h]
  __int128 v114; // [rsp+190h] [rbp+50h]
  __int128 v115; // [rsp+1A0h] [rbp+60h]
  __int64 v116; // [rsp+1B0h] [rbp+70h]
  PVOID v117; // [rsp+1C0h] [rbp+80h] BYREF
  __int64 v118; // [rsp+1C8h] [rbp+88h]
  _QWORD v119[2]; // [rsp+1D0h] [rbp+90h] BYREF
  unsigned int *v120; // [rsp+1E0h] [rbp+A0h] BYREF
  __int64 v121; // [rsp+1E8h] [rbp+A8h]

  v8 = a8;
  v9 = 0;
  v101 = a2;
  v117 = a8;
  v97 = 0;
  if ( dword_1C021B774 && (byte_1C022270C & 4) != 0 )
  {
    v13 = a5;
    v119[0] = SpinLock;
    if ( !a4 )
      v13 = 0;
    v119[1] = 0LL;
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SETSOCKOPT,
      (unsigned int)v119,
      (_DWORD)SpinLock,
      a2,
      a3,
      v13,
      (__int64)a4);
  }
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v15 = v14;
  v96 = v14;
  if ( v101 == 6 )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222703 & 0x20) != 0 )
    {
      v118 = 0LL;
      v117 = SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SET_TCP_OPTION,
        (unsigned int)&v117,
        (_DWORD)SpinLock,
        a3,
        0);
    }
    if ( ((a3 - 2) & 0xFFFFFFFA) != 0
      || a3 == 3
      || !(unsigned __int8)TcpHasUrgentTcbInput(SpinLock, v15) && (SpinLock[29] & 0x1000) == 0 )
    {
      if ( a3 > 0xF || (v16 = 37888, !_bittest(&v16, a3)) )
      {
        v17 = TcpSetTcpLevelOption((int)SpinLock + 768, a3, (_DWORD)a4, a5, (__int64)&v97);
        if ( v17 < 0 || !v97 || (SpinLock[30] & 2) != 0 )
          goto LABEL_24;
        if ( a3 != 3 )
        {
          if ( a3 == 5 || a3 == 14 )
            SpinLock[189] = 0;
          goto LABEL_24;
        }
        if ( (*((_BYTE *)SpinLock + 802) & 4) != 0 )
          goto LABEL_23;
        if ( _bittest((const signed __int32 *)SpinLock + 204, 8u) )
          goto LABEL_24;
        goto LABEL_29;
      }
    }
LABEL_43:
    v17 = -1073741436;
    goto LABEL_24;
  }
  if ( v101 == 0xFFFF )
  {
    if ( ((a3 - 12293) & 0xFFFFFFFD) != 0 )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222703 & 0x20) != 0 )
      {
        v118 = 0LL;
        v117 = SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SET_TCP_SO_OPTION,
          (unsigned int)&v117,
          (_DWORD)SpinLock,
          0,
          a3);
        v15 = v96;
      }
      if ( a3 == 256 )
      {
        if ( (unsigned __int8)TcpHasUrgentTcbInput(SpinLock, v15) || (SpinLock[29] & 0x1000) != 0 )
          goto LABEL_43;
      }
      else if ( a3 == 4098 )
      {
        if ( a5 < 4 )
        {
          v17 = -1073741306;
          goto LABEL_24;
        }
        v22 = SpinLock[27];
        v23 = *a4;
        if ( v22 >= 2 )
        {
          v24 = *((_BYTE *)SpinLock + 813);
          if ( v23 > 0xFFFF << v24 )
          {
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v15);
            return (unsigned int)-1073741436;
          }
          if ( v23 && v23 < 1 << v24 )
            v23 = 1 << v24;
        }
        v25 = (_DWORD)SpinLock + 768;
        if ( v23 < SpinLock[192] && *((char *)SpinLock + 803) >= 0 && v22 >= 4 )
        {
          v17 = 0;
          goto LABEL_24;
        }
        v26 = 4098;
        goto LABEL_59;
      }
      v25 = (_DWORD)SpinLock + 768;
      v26 = a3;
LABEL_59:
      v17 = TcpSetSoLevelOption(v25, v26, (_DWORD)a4, a5, (__int64)&v97);
      if ( v17 < 0 || !v97 || (SpinLock[30] & 2) != 0 )
        goto LABEL_24;
      if ( a3 != 8 )
      {
        if ( a3 == 4098 )
        {
          SpinLock[29] |= 0x800u;
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          TickCount = TcpQueryTickCount(LockArray_high, 0LL);
          if ( (SpinLock[31] & 0x100) != 0 && (SpinLock[201] & 0x10) == 0 )
            TcpEndTcbRcvBufTuning(SpinLock);
          if ( (int)SpinLock[27] >= 4 && (unsigned __int8)TcpTryToIncreaseTcbRcvWnd(SpinLock, LockArray_high, 0LL) )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
            TcpFlushDelay(LockArray_high, TickCount);
            KeLowerIrql(v96);
            return (unsigned int)v17;
          }
        }
        goto LABEL_24;
      }
      if ( (*((_BYTE *)SpinLock + 802) & 4) != 0 )
      {
LABEL_23:
        *((_BYTE *)SpinLock + 762) = 0;
        v18 = HIDWORD(KeGetPcr()[1].LockArray);
        v19 = TcpQueryTickCount(v18, 0LL);
        TcpStartTimerTcbAndTraceInternal((_DWORD)SpinLock, 4, SpinLock[193], v19, v18, 4);
LABEL_24:
        LOBYTE(v15) = v96;
LABEL_25:
        v20 = (KSPIN_LOCK *)SpinLock;
LABEL_26:
        KeReleaseSpinLock(v20, v15);
        return (unsigned int)v17;
      }
      if ( (SpinLock[204] & 0x100) != 0 )
        goto LABEL_24;
LABEL_29:
      TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
      goto LABEL_24;
    }
LABEL_245:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
    return (unsigned int)-1073741256;
  }
  if ( v101 != 65532 )
  {
    if ( v101 == 41 && a3 == 27 )
      goto LABEL_245;
    goto LABEL_246;
  }
  switch ( a3 )
  {
    case 0x98000004:
    case 0x9800012C:
      goto LABEL_110;
    case 0x98000010:
      goto LABEL_106;
    case 0x98000011:
LABEL_108:
      if ( (int)SpinLock[27] >= 2 )
      {
        v17 = -1073741436;
        goto LABEL_111;
      }
LABEL_110:
      v17 = TcpSetSioLevelOption((int)SpinLock + 768, a3, (_DWORD)a4, a5, (__int64)a6, a7, (__int64)&v97);
LABEL_111:
      if ( a3 > 0x98000016 )
      {
        if ( a3 != -1744830441 )
        {
          if ( a3 == -1744830440 )
          {
            if ( a7 < 8 )
            {
              v17 = -1073741789;
              LOBYTE(v15) = v96;
              goto LABEL_25;
            }
            v17 = 0;
            v37 = v96;
            *a6 = *((_BYTE *)SpinLock + 805) & 7;
            a6[1] = ((unsigned __int8)~*((_BYTE *)SpinLock + 806) >> 5) & 2;
            if ( v117 )
            {
              *(_QWORD *)v117 = 8LL;
              LOBYTE(v15) = v37;
              goto LABEL_25;
            }
            goto LABEL_242;
          }
          if ( a3 != -671088601 )
            goto LABEL_241;
          v119[0] = 0LL;
          if ( !a4 || a5 != 4 )
            goto LABEL_123;
          if ( !a6 )
            goto LABEL_140;
          KeQuerySystemTimePrecise(v119);
          if ( !*a4 )
          {
            if ( a7 < 0x58 )
              goto LABEL_140;
            v56 = v119[0];
            v37 = v96;
            *a6 = SpinLock[27];
            a6[1] = SpinLock[42];
            *((_QWORD *)a6 + 1) = (v56 - *((_QWORD *)SpinLock + 110)) / 10000;
            *((_BYTE *)a6 + 16) = (*((_BYTE *)SpinLock + 801) & 4) != 0;
            a6[5] = SpinLock[180] >> 3;
            a6[6] = SpinLock[182];
            a6[7] = SpinLock[34] - SpinLock[32];
            a6[8] = SpinLock[50];
            a6[9] = SpinLock[38];
            a6[10] = SpinLock[138];
            a6[11] = SpinLock[192];
            *((_QWORD *)a6 + 6) = *((_QWORD *)SpinLock + 49);
            *((_QWORD *)a6 + 7) = *((_QWORD *)SpinLock + 65);
            a6[16] = SpinLock[289];
            a6[17] = SpinLock[284];
            a6[18] = SpinLock[285];
            a6[19] = SpinLock[286];
            a6[20] = SpinLock[287];
            *((_BYTE *)a6 + 84) = *((_BYTE *)SpinLock + 1152);
            if ( v117 )
            {
              *(_QWORD *)v117 = 88LL;
              LOBYTE(v15) = v37;
              goto LABEL_25;
            }
            goto LABEL_242;
          }
          if ( *a4 == 1 )
          {
            if ( a7 != 136 )
              goto LABEL_140;
            v57 = v119[0];
            *a6 = SpinLock[27];
            a6[1] = SpinLock[42];
            *((_QWORD *)a6 + 1) = (v57 - *((_QWORD *)SpinLock + 110)) / 10000;
            *((_BYTE *)a6 + 16) = (*((_BYTE *)SpinLock + 801) & 4) != 0;
            a6[5] = SpinLock[180] >> 3;
            a6[6] = SpinLock[182];
            v58 = SpinLock[34] - SpinLock[32];
            a6[7] = v58;
            a6[8] = SpinLock[50];
            a6[9] = SpinLock[38];
            a6[10] = SpinLock[138];
            a6[11] = SpinLock[192];
            *((_QWORD *)a6 + 6) = *((_QWORD *)SpinLock + 49);
            *((_QWORD *)a6 + 7) = *((_QWORD *)SpinLock + 65);
            a6[16] = SpinLock[289];
            a6[17] = SpinLock[284];
            a6[18] = SpinLock[285];
            a6[19] = SpinLock[286];
            a6[20] = SpinLock[287];
            *((_BYTE *)a6 + 84) = *((_BYTE *)SpinLock + 1152);
            if ( v117 )
              *(_QWORD *)v117 = 136LL;
            a6[22] = SpinLock[104];
            a6[23] = SpinLock[105];
            *((_QWORD *)a6 + 12) = *((_QWORD *)SpinLock + 53);
            a6[26] = SpinLock[108];
            a6[27] = SpinLock[109];
            *((_QWORD *)a6 + 14) = *((_QWORD *)SpinLock + 55);
            a6[30] = SpinLock[100];
            a6[31] = SpinLock[101];
            *((_QWORD *)a6 + 16) = *((_QWORD *)SpinLock + 51);
            LODWORD(v58) = HIDWORD(KeGetPcr()[1].LockArray);
            v59 = TcpQueryTickCount(v58, 0LL);
            v60 = SpinLock[127];
            if ( !v60 )
            {
              v61 = v96;
              a6[31] += v59 - SpinLock[112];
              LOBYTE(v15) = v61;
              goto LABEL_25;
            }
            if ( v60 == 1 )
            {
              v62 = v96;
              a6[23] += v59 - SpinLock[112];
              LOBYTE(v15) = v62;
              goto LABEL_25;
            }
            v37 = v96;
            if ( v60 == 2 )
            {
              LOBYTE(v15) = v96;
              a6[27] += v59 - SpinLock[112];
              goto LABEL_25;
            }
            goto LABEL_242;
          }
          goto LABEL_123;
        }
        if ( v17 < 0 || !v97 || (SpinLock[30] & 2) != 0 )
          goto LABEL_241;
        if ( (SpinLock[204] & 0x20) == 0 )
          TcpTcbSelectDelAckParameters(SpinLock, v15);
        if ( !dword_1C021B774
          || TcpipTraceFiltersExist && *((char *)SpinLock + 814) >= 0
          || (byte_1C0222703 & 0x10) == 0 )
        {
          goto LABEL_241;
        }
        v55 = *((_WORD *)SpinLock + 395);
      }
      else
      {
        if ( a3 != -1744830442 )
        {
          if ( a3 == 1476395048 )
          {
            if ( a7 >= 4 )
            {
              LOBYTE(v15) = v96;
              *a6 = SpinLock[290];
            }
            else
            {
              v17 = -1073741789;
              LOBYTE(v15) = v96;
            }
            goto LABEL_25;
          }
          if ( a3 == -1744830460 )
          {
            if ( v17 >= 0 && v97 && (SpinLock[30] & 2) == 0 )
            {
              if ( (*((_BYTE *)SpinLock + 802) & 4) != 0 )
              {
                *((_BYTE *)SpinLock + 762) = 0;
                v40 = HIDWORD(KeGetPcr()[1].LockArray);
                v41 = TcpQueryTickCount(v40, 0LL);
                v42 = *((_QWORD *)SpinLock + 7);
                v43 = v41;
                v44 = SpinLock[29];
                v45 = SpinLock[193];
                LODWORD(v117) = v45;
                v119[0] = v42;
                memset(&LockHandle, 0, sizeof(LockHandle));
                if ( (v44 & 8) == 0 )
                {
                  MicrosoftTelemetryAssertTriggeredNoArgsKM();
                  v42 = v119[0];
                }
                v46 = v45 + v43;
                if ( v45 + v43 != SpinLock[301] )
                {
                  if ( !v46 )
                    v46 = 1;
                  SpinLock[301] = v46;
                  v47 = SpinLock[296];
                  if ( !v47 || (int)(v46 - v47) < 0 )
                  {
                    v48 = TcpGetAndWriteLockPartitionAtDpcLevel(v42, &LockHandle);
                    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v48 + 64)) )
                      RtlResumeTimerWheel(*(_QWORD *)(v48 + 64), v43);
                    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v48 + 64), SpinLock + 292) )
                      TcpPartitionUpdateNextExpirationTick(v48, SpinLock[296]);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                    LOBYTE(v45) = (_BYTE)v117;
                  }
                }
                if ( (byte_1C0222702 & 8) != 0 )
                {
                  v49 = 2;
                  v50 = 51LL * v40;
                  v51 = TimerTable[v50 + 4];
                  if ( v51 )
                    v49 = v51 - 1;
                  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
                  {
                    v121 = 0LL;
                    v120 = SpinLock;
                    McTemplateK0pqqqxxii_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      51 * v40 + v49,
                      (unsigned int)&v120,
                      (_DWORD)SpinLock,
                      4,
                      v45,
                      v40,
                      TimerTable[v50 + 3],
                      TimerTable[v50 + 2],
                      TimerTable[51 * v40 + 5 + v49],
                      TimerTable[51 * v40 + 8 + v49]);
                    LOBYTE(v15) = v96;
                    goto LABEL_25;
                  }
                }
              }
              else if ( !_bittest((const signed __int32 *)SpinLock + 204, 8u) )
              {
                TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
                LOBYTE(v15) = v96;
                goto LABEL_25;
              }
            }
            goto LABEL_241;
          }
          if ( a3 != -1744830445 )
          {
            if ( a3 == -1744830444 )
            {
              if ( a4 && a6 && a5 >= 0x10 && a7 >= 4 )
              {
                if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16
                  && RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) != 16 )
                {
                  goto LABEL_123;
                }
                v31 = *((_QWORD *)SpinLock + 4);
                if ( v31 )
                {
                  v104[1] = 0LL;
                  v105 = 0LL;
                  v106 = 0LL;
                  v107 = 0LL;
                  v104[0] = v31;
                  NetioNcmTlObjectRequest(v104, 2LL);
                  v32 = DWORD2(v106);
                  *a6 = DWORD2(v106);
                  if ( (unsigned int)(v32 - 1) > 1 )
                  {
LABEL_131:
                    if ( v17 >= 0 && v117 )
                      *(_QWORD *)v117 = 4LL;
LABEL_135:
                    if ( dword_1C021B774
                      && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0)
                      && byte_1C0222707 < 0 )
                    {
                      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 107));
                      v95 = *a6;
                      Object = (PVOID *)*((_QWORD *)SpinLock + 4);
                      v118 = 0LL;
                      v117 = SpinLock;
                      McTemplateK0ppqqqqq_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                        (unsigned int)&v117,
                        (_DWORD)SpinLock,
                        (char)Object,
                        0,
                        ProcessId,
                        0,
                        v95,
                        v17);
                      LOBYTE(v15) = v96;
                      goto LABEL_25;
                    }
                    goto LABEL_241;
                  }
                  if ( SpinLock[27] == 4 )
                  {
                    if ( (SpinLock[204] & 0x1C00000) != 0 )
                      TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 0, 0, 0);
                    goto LABEL_131;
                  }
                }
                else if ( SpinLock[27] == 4 )
                {
                  v17 = -1073741637;
                  goto LABEL_135;
                }
                *a6 = 5;
                goto LABEL_131;
              }
LABEL_140:
              v17 = -1073741306;
              LOBYTE(v15) = v96;
              goto LABEL_25;
            }
LABEL_241:
            v37 = v96;
            goto LABEL_242;
          }
          if ( !a4 || a5 < 0x10 )
            goto LABEL_140;
          if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, a4, 0x10uLL) == 16 )
          {
            LOBYTE(v34) = 0;
            if ( a5 < 0x18 )
              goto LABEL_140;
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v96);
            v35 = (void *)*((_QWORD *)a4 + 2);
            v117 = 0LL;
            v17 = ObReferenceObjectByHandle(v35, 0, (POBJECT_TYPE)IoFileObjectType, 1, &v117, 0LL);
            v37 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
            if ( v17 >= 0 )
            {
              v38 = v117;
              if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)v117 + 1)) )
              {
                v34 = v38[3];
                LOBYTE(v39) = 1;
                v17 = NetioNrtAssociateContext(SpinLock, v39, v34, SpinLock + 282);
                if ( v17 >= 0 )
                  WfpAleOnProxyHandleChanged(*((_QWORD *)SpinLock + 114), *((_QWORD *)SpinLock + 141));
              }
              else
              {
                v17 = -1073741816;
              }
              ObfDereferenceObject(v38);
            }
            if ( dword_1C021B774
              && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0)
              && (byte_1C022270A & 0x10) != 0 )
            {
              v118 = 0LL;
              v117 = SpinLock;
              McTemplateK0pqpq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v36,
                (unsigned int)&v117,
                (_DWORD)SpinLock,
                1,
                v34,
                v17);
              LOBYTE(v15) = v37;
              goto LABEL_25;
            }
LABEL_242:
            LOBYTE(v15) = v37;
            goto LABEL_25;
          }
          if ( a5 < 0x20 )
            goto LABEL_140;
          if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) == 16 )
          {
            if ( a5 < 0x24 )
              goto LABEL_140;
            if ( *((_BYTE *)a4 + 32) )
            {
              v17 = TcpTcbProcessNotificationChannelUnmarkRequest((PKSPIN_LOCK)SpinLock);
              LOBYTE(v15) = v96;
              goto LABEL_25;
            }
LABEL_162:
            v17 = TcpTcbProcessNotificationChannelSetupRequest((PKSPIN_LOCK)SpinLock);
            LOBYTE(v15) = v96;
            goto LABEL_25;
          }
          if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) == 16 )
            goto LABEL_162;
LABEL_123:
          v17 = -1073741811;
          LOBYTE(v15) = v96;
          goto LABEL_25;
        }
        if ( v17 < 0 || !v97 || (SpinLock[30] & 2) != 0 )
          goto LABEL_241;
        if ( *((_BYTE *)SpinLock + 794) )
        {
          v53 = (__int16 *)SpinLock + 395;
          v54 = SpinLock[42] * *((unsigned __int16 *)SpinLock + 395);
          if ( SpinLock[50] < v54 )
            SpinLock[50] = v54;
        }
        else
        {
          v52 = (int)(SpinLock[191] << 8) >> 8;
          if ( v52 != 5 && v52 != 7 )
            *((_WORD *)SpinLock + 395) = word_1C0222544[10 * ((__int64)(int)(SpinLock[191] << 8) >> 8)];
          v53 = (__int16 *)SpinLock + 395;
        }
        if ( !dword_1C021B774
          || TcpipTraceFiltersExist && *((char *)SpinLock + 814) >= 0
          || (byte_1C0222703 & 0x10) == 0 )
        {
          goto LABEL_241;
        }
        v55 = *v53;
      }
      v63 = *((_BYTE *)SpinLock + 795);
      v64 = *((_WORD *)SpinLock + 396);
      v65 = *((_BYTE *)SpinLock + 796);
      v66 = SpinLock[200] & 7;
      v67 = *((_WORD *)SpinLock + 393);
      v68 = (*((unsigned __int8 *)SpinLock + 804) >> 1) & 1;
      v69 = (int)(SpinLock[191] << 8) >> 8;
      v70 = (*((unsigned __int8 *)SpinLock + 805) >> 6) & 1;
      v120 = SpinLock;
      v121 = 0LL;
      McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_TEMPLATE_PARAMETERS,
        (unsigned int)&v120,
        (_DWORD)SpinLock,
        v69,
        v67,
        v68,
        v55,
        v66,
        v65,
        v64,
        v63,
        1,
        v70);
      goto LABEL_241;
  }
  if ( a3 + 1744830445 <= 1 )
    goto LABEL_110;
  if ( a3 == -1744830446 )
  {
LABEL_106:
    v17 = -1073741637;
    goto LABEL_111;
  }
  if ( a3 + 1744830442 <= 1 )
    goto LABEL_110;
  switch ( a3 )
  {
    case 0x98000018:
      goto LABEL_108;
    case 0xD8000027:
    case 0x980000E6:
    case 0x58000028u:
      goto LABEL_110;
    case 0x8800000B:
    case 0x8800001A:
      v20 = (KSPIN_LOCK *)SpinLock;
      if ( !*((_QWORD *)SpinLock + 114) )
      {
        v17 = -1073741808;
        goto LABEL_26;
      }
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
      v30 = *((_QWORD *)SpinLock + 114);
      if ( a3 == -2013265909 )
        v17 = QimInspectSetQoS(v30, a4, a5);
      else
        v17 = QimInspectAssociateQoS(v30, a4, a5);
      TcpDereferenceTcb(SpinLock);
      return (unsigned int)v17;
  }
  if ( a3 + 1744830264 <= 0x15 && (v29 = 3145757, _bittest(&v29, a3 + 1744830264)) || a3 == -671088439 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
    return (unsigned int)InetInspectSocketOption(SpinLock, *((_QWORD *)SpinLock + 114), a3, a4, a5, a6, a7, a8);
  }
  if ( a3 == 1476395213 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
    v17 = 0;
    if ( *((_QWORD *)SpinLock + 114) && a7 >= 8 && a6 )
    {
      *(_QWORD *)a6 = WfpAleQueryOrInsertEndpointHandle();
      if ( v117 )
        *(_QWORD *)v117 = 8LL;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v17;
  }
  if ( a3 == 1207959589 )
    return (unsigned int)TcpFindReceiveProcessorTcb((_DWORD)SpinLock, v14, (_DWORD)a6, a7, (__int64)a8);
LABEL_246:
  if ( !*((_QWORD *)SpinLock + 115) )
  {
    v17 = InetInitializeSessionInformationAf(*((_QWORD *)SpinLock + 2), SpinLock + 230);
    if ( v17 < 0 )
      goto LABEL_24;
    v8 = v117;
  }
  v71 = (__int64 *)*((_QWORD *)SpinLock + 3);
  v72 = *((_QWORD *)SpinLock + 114);
  v98[0] = 0;
  LODWORD(v119[0]) = 0;
  v73 = *v71;
  v102 = 0;
  v99 = 0;
  LODWORD(v117) = 0;
  v74 = v101;
  v17 = InetSetSessionInformationAf(
          *((_QWORD *)SpinLock + 2),
          *((_QWORD *)SpinLock + 115),
          v72,
          **(_QWORD **)(v73 + 8),
          ***(_DWORD ***)(v73 + 8),
          v73,
          (__int64)v71,
          0LL,
          0LL,
          v101,
          a3,
          (__int64)a4,
          a5,
          (__int64)a6,
          a7,
          (__int64)v8,
          0LL,
          0LL,
          (__int64)v100,
          (__int64)v98,
          (__int64)v119,
          (__int64)&v102,
          (__int64)&v99,
          (__int64)&v117);
  if ( v17 < 0 )
    goto LABEL_24;
  if ( v98[0] == 1 )
  {
    v75 = v102;
    v76 = (int)v117;
    if ( (SpinLock[30] & 0x200) == 0 )
      v75 = LODWORD(v119[0]);
    TcpRecomputeMss(SpinLock, v75, (unsigned int)v117);
    v77 = v76 != 0;
    v74 = v101;
    *((_WORD *)SpinLock + 410) = v99;
    SpinLock[204] = (v77 ? 0x20000 : 0) | SpinLock[204] & 0xFFFDFFFF;
  }
  if ( (!v74 || v74 == 41) && a3 == 71 )
  {
    v78 = *((_BYTE *)SpinLock + 803);
    v79 = v78 | 4;
    *((_BYTE *)SpinLock + 803) = v78 | 4;
    v80 = (v78 & 2) != 0;
    v81 = *(_BYTE *)a4 < 2u ? 2 : 0;
    v82 = v81 | v79 & 0xFD;
    *((_BYTE *)SpinLock + 803) = v82;
    v83 = (v82 & 2) != 0;
    if ( v83 != v80 )
    {
      if ( v83 )
      {
        v84 = *((_QWORD *)SpinLock + 115);
        v85 = *((_QWORD *)SpinLock + 3);
        v86 = *((_QWORD *)SpinLock + 2);
        v108 = 0LL;
        v116 = 0LL;
        v109 = 0LL;
        v110 = 0LL;
        v111 = 0LL;
        v112 = 0LL;
        v113 = 0LL;
        v114 = 0LL;
        v115 = 0LL;
        if ( (int)InetQueryPathInfoAf(v86, v85, v84, (unsigned int)&v108, 0LL) >= 0 )
          TcpRefreshMssForTcb(SpinLock, (unsigned int)v109);
        if ( (_QWORD)v115 )
          InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 2));
      }
      else
      {
        TcpRefreshMssForTcb(SpinLock, 0LL);
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v96);
  if ( (!v74 || v74 == 41) && a3 == 14 )
  {
    v87 = *((_QWORD *)SpinLock + 115);
    v96 = 0;
    v116 = 0LL;
    v88 = *((_QWORD *)SpinLock + 3);
    v108 = 0LL;
    v109 = 0LL;
    v110 = 0LL;
    v111 = 0LL;
    v112 = 0LL;
    v113 = 0LL;
    v114 = 0LL;
    v115 = 0LL;
    SessionInformationAf = InetQuerySessionInformationAf(
                             *((_QWORD *)SpinLock + 2),
                             v87,
                             **(_QWORD **)(*(_QWORD *)v88 + 8LL),
                             v74,
                             14,
                             (__int64)&v96,
                             1,
                             (__int64)&v117);
    v90 = v96;
    v91 = *((_QWORD *)SpinLock + 115);
    v92 = *((_QWORD *)SpinLock + 3);
    if ( SessionInformationAf < 0 )
      v90 = 0;
    v96 = v90;
    if ( (int)InetQueryPathInfoAf(*((_QWORD *)SpinLock + 2), v92, v91, (unsigned int)&v108, 0LL) >= 0 )
    {
      if ( !BYTE9(v115) && v96 )
      {
LABEL_277:
        v93 = v115;
        SpinLock[204] = v9 | SpinLock[204] & 0xFFFEFFFF;
        if ( v93 )
          InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 2));
        return (unsigned int)v17;
      }
    }
    else
    {
      BYTE9(v115) = 1;
    }
    v9 = 0x10000;
    goto LABEL_277;
  }
  return (unsigned int)v17;
}
