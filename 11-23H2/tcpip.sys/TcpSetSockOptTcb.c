/*
 * XREFs of TcpSetSockOptTcb
 * Callers:
 *     TcpTlConnectionIoControlEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     InetDereferenceNextHopAf
 *     InetInitializeSessionInformationAf
 *     InetInspectSocketOption
 *     InetQueryPathInfoAf
 *     InetQuerySessionInformationAf
 *     InetSetSessionInformationAf
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 *     McTemplateK0pqpq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqbr3_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqxxii_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     QimInspectAssociateQoS
 *     QimInspectSetQoS
 *     TcpDereferenceTcb
 *     TcpEndTcbRcvBufTuning
 *     TcpFindReceiveProcessorTcb
 *     TcpFlushDelay
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpHasUrgentTcbInput
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpQueryTickCount
 *     TcpRecomputeMss
 *     TcpRefreshMssForTcb
 *     TcpSetSioLevelOption
 *     TcpSetSoLevelOption
 *     TcpSetTcpLevelOption
 *     TcpStartTimerTcbAndTraceInternal
 *     TcpStopTimerTcbAndTraceInternal
 *     TcpTcbProcessNotificationChannelSetupRequest
 *     TcpTcbProcessNotificationChannelUnmarkRequest
 *     TcpTcbSelectDelAckParameters
 *     TcpTcbSignalNotificationChannelEvent
 *     TcpTryToIncreaseTcbRcvWnd
 *     WfpAleOnProxyHandleChanged
 *     WfpAleQueryOrInsertEndpointHandle
 */

__int64 __fastcall TcpSetSockOptTcb(
        PKSPIN_LOCK SpinLock,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int64 a5,
        int *a6,
        unsigned __int64 a7,
        size_t *a8)
{
  size_t *v8; // r14
  int v9; // r12d
  int v13; // eax
  KIRQL v14; // dl
  int v15; // eax
  int v16; // r14d
  unsigned int v17; // ebx
  unsigned int v18; // eax
  KSPIN_LOCK *v19; // rcx
  int v21; // r10d
  unsigned int v22; // r8d
  char v23; // cl
  PKSPIN_LOCK v24; // rcx
  unsigned int v25; // edx
  unsigned int LockArray_high; // edi
  int TickCount; // r12d
  int v28; // ecx
  __int64 v29; // rcx
  __int64 v30; // rcx
  KSPIN_LOCK v31; // rax
  int v32; // eax
  unsigned int ProcessId; // eax
  __int64 v34; // rdi
  void *v35; // rcx
  __int64 v36; // rdx
  KIRQL v37; // r13
  _QWORD *v38; // rbx
  __int64 v39; // rdx
  unsigned int v40; // r13d
  unsigned int v41; // eax
  unsigned __int64 v42; // r8
  unsigned int v43; // edi
  int v44; // ecx
  unsigned int Data1; // ebx
  int v46; // eax
  int v47; // edx
  PKSPIN_LOCK *v48; // rbx
  unsigned __int16 v49; // dx
  __int64 v50; // r9
  __int16 v51; // ax
  int v52; // eax
  unsigned __int16 *v53; // rcx
  unsigned int v54; // eax
  int v55; // edx
  __int64 v56; // rcx
  __int64 v57; // rcx
  int v58; // eax
  int v59; // ecx
  KIRQL v60; // r13
  KIRQL v61; // r13
  int v62; // r9d
  int v63; // r10d
  int v64; // r11d
  int v65; // ebx
  int v66; // eax
  int v67; // r8d
  int v68; // ecx
  int v69; // edi
  __int64 *v70; // rcx
  __int64 *v71; // r8
  __int64 v72; // rdx
  int v73; // ebx
  unsigned int v74; // edx
  unsigned int v75; // ebx
  bool v76; // cf
  char v77; // cl
  char v78; // al
  char v79; // cl
  char v80; // dl
  char v81; // al
  char v82; // al
  __int64 v83; // r8
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rdx
  KSPIN_LOCK v87; // rax
  int v88; // eax
  KIRQL v89; // cl
  __int64 v90; // r8
  __int64 v91; // rdx
  _DWORD *v92; // rdx
  PVOID *Object; // [rsp+20h] [rbp-120h]
  PVOID *Objectb; // [rsp+20h] [rbp-120h]
  PVOID *Objecta; // [rsp+20h] [rbp-120h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-118h]
  __int64 v97; // [rsp+30h] [rbp-110h]
  __int64 v98; // [rsp+38h] [rbp-108h]
  int v99; // [rsp+40h] [rbp-100h]
  KIRQL v100; // [rsp+C0h] [rbp-80h] BYREF
  bool v101; // [rsp+C1h] [rbp-7Fh] BYREF
  char v102[2]; // [rsp+C2h] [rbp-7Eh] BYREF
  __int16 v103; // [rsp+C4h] [rbp-7Ch] BYREF
  char v104[4]; // [rsp+C8h] [rbp-78h] BYREF
  unsigned int v105; // [rsp+CCh] [rbp-74h]
  unsigned int v106; // [rsp+D0h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-68h] BYREF
  _QWORD v108[2]; // [rsp+F0h] [rbp-50h] BYREF
  __int128 v109; // [rsp+100h] [rbp-40h]
  __int128 v110; // [rsp+110h] [rbp-30h]
  __int128 v111; // [rsp+120h] [rbp-20h]
  __int128 v112; // [rsp+130h] [rbp-10h] BYREF
  __int128 v113; // [rsp+140h] [rbp+0h]
  __int128 v114; // [rsp+150h] [rbp+10h]
  __int128 v115; // [rsp+160h] [rbp+20h]
  __int128 v116; // [rsp+170h] [rbp+30h]
  __int128 v117; // [rsp+180h] [rbp+40h]
  __int128 v118; // [rsp+190h] [rbp+50h]
  __int128 v119; // [rsp+1A0h] [rbp+60h]
  __int64 v120; // [rsp+1B0h] [rbp+70h]
  GUID v121; // [rsp+1C0h] [rbp+80h] BYREF
  GUID CurrentTime; // [rsp+1D0h] [rbp+90h] BYREF
  GUID v123; // [rsp+1E0h] [rbp+A0h] BYREF

  v8 = a8;
  v9 = 0;
  v105 = a2;
  *(_QWORD *)&v121.Data1 = a8;
  v101 = 0;
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    v13 = a5;
    *(_QWORD *)&CurrentTime.Data1 = SpinLock;
    if ( !a4 )
    {
      v13 = 0;
    }
    *(_QWORD *)CurrentTime.Data4 = 0LL;
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_SETSOCKOPT,
      &CurrentTime,
      SpinLock,
      a2,
      a3,
      v13,
      a4);
  }
  v14 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v100 = v14;
  if ( v105 == 6 )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222703 & 0x20) != 0 )
    {
      LODWORD(HandleInformation) = 0;
      LODWORD(Object) = a3;
      *(_QWORD *)v121.Data4 = 0LL;
      *(_QWORD *)&v121.Data1 = SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SET_TCP_OPTION,
        &v121,
        SpinLock,
        Object,
        HandleInformation);
    }
    if ( ((a3 - 2) & 0xFFFFFFFA) != 0
      || a3 == 3
      || !TcpHasUrgentTcbInput((__int64)SpinLock) && (*((_DWORD *)SpinLock + 29) & 0x1000) == 0 )
    {
      if ( a3 > 0xF || (v15 = 37888, !_bittest(&v15, a3)) )
      {
        v16 = TcpSetTcpLevelOption((_BYTE *)SpinLock + 768, a3, (char *)a4, a5, &v101);
        if ( v16 < 0 || !v101 || (SpinLock[15] & 2) != 0 )
        {
          goto LABEL_24;
        }
        if ( a3 != 3 )
        {
          if ( a3 == 5 || a3 == 14 )
          {
            *((_DWORD *)SpinLock + 189) = 0;
          }
          goto LABEL_24;
        }
        if ( (*((_BYTE *)SpinLock + 802) & 4) != 0 )
        {
          goto LABEL_23;
        }
        if ( _bittest((const signed __int32 *)SpinLock + 204, 8u) )
        {
          goto LABEL_24;
        }
        goto LABEL_29;
      }
    }
LABEL_43:
    v16 = -1073741436;
    goto LABEL_24;
  }
  if ( v105 == 0xFFFF )
  {
    if ( ((a3 - 12293) & 0xFFFFFFFD) != 0 )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222703 & 0x20) != 0 )
      {
        LODWORD(HandleInformation) = a3;
        LODWORD(Object) = 0;
        *(_QWORD *)v121.Data4 = 0LL;
        *(_QWORD *)&v121.Data1 = SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SET_TCP_SO_OPTION,
          &v121,
          SpinLock,
          Object,
          HandleInformation);
        v14 = v100;
      }
      if ( a3 == 256 )
      {
        if ( TcpHasUrgentTcbInput((__int64)SpinLock) || (*((_DWORD *)SpinLock + 29) & 0x1000) != 0 )
        {
          goto LABEL_43;
        }
      }
      else if ( a3 == 4098 )
      {
        if ( a5 < 4 )
        {
          v16 = -1073741306;
          goto LABEL_24;
        }
        v21 = *((_DWORD *)SpinLock + 27);
        v22 = *(_DWORD *)a4;
        if ( v21 >= 2 )
        {
          v23 = *((_BYTE *)SpinLock + 813);
          if ( v22 > 0xFFFF << v23 )
          {
            KeReleaseSpinLock(SpinLock, v14);
            return (unsigned int)-1073741436;
          }
          if ( v22 && v22 < 1 << v23 )
          {
            v22 = 1 << v23;
          }
        }
        v24 = SpinLock + 96;
        if ( v22 < *((_DWORD *)SpinLock + 192) && *((char *)SpinLock + 803) >= 0 && v21 >= 4 )
        {
          v16 = 0;
          goto LABEL_24;
        }
        v25 = 4098;
        goto LABEL_59;
      }
      v24 = SpinLock + 96;
      v25 = a3;
LABEL_59:
      v16 = TcpSetSoLevelOption(v24, v25, (int *)a4, a5, &v101);
      if ( v16 < 0 || !v101 || (SpinLock[15] & 2) != 0 )
      {
        goto LABEL_24;
      }
      if ( a3 != 8 )
      {
        if ( a3 == 4098 )
        {
          *((_DWORD *)SpinLock + 29) |= 0x800u;
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          TickCount = TcpQueryTickCount(LockArray_high, 0);
          if ( (*((_WORD *)SpinLock + 62) & 0x100) != 0 && (*((_BYTE *)SpinLock + 804) & 0x10) == 0 )
          {
            TcpEndTcbRcvBufTuning((__int64)SpinLock);
          }
          if ( *((int *)SpinLock + 27) >= 4 && TcpTryToIncreaseTcbRcvWnd((__int64)SpinLock, LockArray_high, 0) )
          {
            KeReleaseSpinLockFromDpcLevel(SpinLock);
            TcpFlushDelay(LockArray_high, TickCount);
            KeLowerIrql(v100);
            return (unsigned int)v16;
          }
        }
        goto LABEL_24;
      }
      if ( (*((_BYTE *)SpinLock + 802) & 4) != 0 )
      {
LABEL_23:
        *((_BYTE *)SpinLock + 762) = 0;
        v17 = HIDWORD(KeGetPcr()[1].LockArray);
        v18 = TcpQueryTickCount(v17, 0);
        TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 4, *((_DWORD *)SpinLock + 193), v18, v17, 4);
LABEL_24:
        v14 = v100;
LABEL_25:
        v19 = SpinLock;
LABEL_26:
        KeReleaseSpinLock(v19, v14);
        return (unsigned int)v16;
      }
      if ( (SpinLock[102] & 0x100) != 0 )
      {
        goto LABEL_24;
      }
LABEL_29:
      TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 4, 4);
      goto LABEL_24;
    }
LABEL_245:
    KeReleaseSpinLock(SpinLock, v14);
    return (unsigned int)-1073741256;
  }
  if ( v105 != 65532 )
  {
    if ( v105 == 41 && a3 == 27 )
    {
      goto LABEL_245;
    }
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
      if ( *((int *)SpinLock + 27) >= 2 )
      {
        v16 = -1073741436;
        goto LABEL_111;
      }
LABEL_110:
      v16 = TcpSetSioLevelOption((__int64)(SpinLock + 96), a3, (char *)a4, a5, (__int64)a6, a7, (char *)&v101);
LABEL_111:
      if ( a3 > 0x98000016 )
      {
        if ( a3 != -1744830441 )
        {
          if ( a3 == -1744830440 )
          {
            if ( a7 < 8 )
            {
              v16 = -1073741789;
              v14 = v100;
              goto LABEL_25;
            }
            v16 = 0;
            v37 = v100;
            *a6 = *((_BYTE *)SpinLock + 805) & 7;
            a6[1] = ((unsigned __int8)~*((_BYTE *)SpinLock + 806) >> 5) & 2;
            if ( *(_QWORD *)&v121.Data1 )
            {
              **(_QWORD **)&v121.Data1 = 8LL;
              v14 = v37;
              goto LABEL_25;
            }
            goto LABEL_242;
          }
          if ( a3 != -671088601 )
          {
            goto LABEL_241;
          }
          *(_QWORD *)&CurrentTime.Data1 = 0LL;
          if ( !a4 || a5 != 4 )
          {
            goto LABEL_123;
          }
          if ( !a6 )
          {
            goto LABEL_140;
          }
          KeQuerySystemTimePrecise((PLARGE_INTEGER)&CurrentTime);
          if ( !*(_DWORD *)a4 )
          {
            if ( a7 < 0x58 )
            {
              goto LABEL_140;
            }
            v56 = *(_QWORD *)&CurrentTime.Data1;
            v37 = v100;
            *a6 = *((_DWORD *)SpinLock + 27);
            a6[1] = *((_DWORD *)SpinLock + 42);
            *((_QWORD *)a6 + 1) = (__int64)(v56 - SpinLock[110]) / 10000;
            *((_BYTE *)a6 + 16) = (*((_BYTE *)SpinLock + 801) & 4) != 0;
            a6[5] = *((_DWORD *)SpinLock + 180) >> 3;
            a6[6] = *((_DWORD *)SpinLock + 182);
            a6[7] = *((_DWORD *)SpinLock + 34) - *((_DWORD *)SpinLock + 32);
            a6[8] = *((_DWORD *)SpinLock + 50);
            a6[9] = *((_DWORD *)SpinLock + 38);
            a6[10] = *((_DWORD *)SpinLock + 138);
            a6[11] = *((_DWORD *)SpinLock + 192);
            *((_QWORD *)a6 + 6) = SpinLock[49];
            *((_QWORD *)a6 + 7) = SpinLock[65];
            a6[16] = *((_DWORD *)SpinLock + 289);
            a6[17] = *((_DWORD *)SpinLock + 284);
            a6[18] = *((_DWORD *)SpinLock + 285);
            a6[19] = *((_DWORD *)SpinLock + 286);
            a6[20] = *((_DWORD *)SpinLock + 287);
            *((_BYTE *)a6 + 84) = *((_BYTE *)SpinLock + 1152);
            if ( *(_QWORD *)&v121.Data1 )
            {
              **(_QWORD **)&v121.Data1 = 88LL;
              v14 = v37;
              goto LABEL_25;
            }
            goto LABEL_242;
          }
          if ( *(_DWORD *)a4 == 1 )
          {
            if ( a7 != 136 )
            {
              goto LABEL_140;
            }
            v57 = *(_QWORD *)&CurrentTime.Data1;
            *a6 = *((_DWORD *)SpinLock + 27);
            a6[1] = *((_DWORD *)SpinLock + 42);
            *((_QWORD *)a6 + 1) = (__int64)(v57 - SpinLock[110]) / 10000;
            *((_BYTE *)a6 + 16) = (*((_BYTE *)SpinLock + 801) & 4) != 0;
            a6[5] = *((_DWORD *)SpinLock + 180) >> 3;
            a6[6] = *((_DWORD *)SpinLock + 182);
            a6[7] = *((_DWORD *)SpinLock + 34) - *((_DWORD *)SpinLock + 32);
            a6[8] = *((_DWORD *)SpinLock + 50);
            a6[9] = *((_DWORD *)SpinLock + 38);
            a6[10] = *((_DWORD *)SpinLock + 138);
            a6[11] = *((_DWORD *)SpinLock + 192);
            *((_QWORD *)a6 + 6) = SpinLock[49];
            *((_QWORD *)a6 + 7) = SpinLock[65];
            a6[16] = *((_DWORD *)SpinLock + 289);
            a6[17] = *((_DWORD *)SpinLock + 284);
            a6[18] = *((_DWORD *)SpinLock + 285);
            a6[19] = *((_DWORD *)SpinLock + 286);
            a6[20] = *((_DWORD *)SpinLock + 287);
            *((_BYTE *)a6 + 84) = *((_BYTE *)SpinLock + 1152);
            if ( *(_QWORD *)&v121.Data1 )
            {
              **(_QWORD **)&v121.Data1 = 136LL;
            }
            a6[22] = *((_DWORD *)SpinLock + 104);
            a6[23] = *((_DWORD *)SpinLock + 105);
            *((_QWORD *)a6 + 12) = SpinLock[53];
            a6[26] = *((_DWORD *)SpinLock + 108);
            a6[27] = *((_DWORD *)SpinLock + 109);
            *((_QWORD *)a6 + 14) = SpinLock[55];
            a6[30] = *((_DWORD *)SpinLock + 100);
            a6[31] = *((_DWORD *)SpinLock + 101);
            *((_QWORD *)a6 + 16) = SpinLock[51];
            v58 = TcpQueryTickCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
            v59 = *((_DWORD *)SpinLock + 127);
            if ( !v59 )
            {
              v60 = v100;
              a6[31] += v58 - *((_DWORD *)SpinLock + 112);
              v14 = v60;
              goto LABEL_25;
            }
            if ( v59 == 1 )
            {
              v61 = v100;
              a6[23] += v58 - *((_DWORD *)SpinLock + 112);
              v14 = v61;
              goto LABEL_25;
            }
            v37 = v100;
            if ( v59 == 2 )
            {
              v14 = v100;
              a6[27] += v58 - *((_DWORD *)SpinLock + 112);
              goto LABEL_25;
            }
            goto LABEL_242;
          }
          goto LABEL_123;
        }
        if ( v16 < 0 || !v101 || (SpinLock[15] & 2) != 0 )
        {
          goto LABEL_241;
        }
        if ( (SpinLock[102] & 0x20) == 0 )
        {
          TcpTcbSelectDelAckParameters((__int64)SpinLock);
        }
        if ( !dword_1C021B774 || TcpipTraceFiltersExist && *((char *)SpinLock + 814) >= 0 || (unk_1C0222703 & 0x10) == 0 )
        {
          goto LABEL_241;
        }
        v55 = *((unsigned __int16 *)SpinLock + 395);
      }
      else
      {
        if ( a3 != -1744830442 )
        {
          if ( a3 == 1476395048 )
          {
            if ( a7 >= 4 )
            {
              v14 = v100;
              *a6 = *((_DWORD *)SpinLock + 290);
            }
            else
            {
              v16 = -1073741789;
              v14 = v100;
            }
            goto LABEL_25;
          }
          if ( a3 == -1744830460 )
          {
            if ( v16 >= 0 && v101 && (SpinLock[15] & 2) == 0 )
            {
              if ( (*((_BYTE *)SpinLock + 802) & 4) != 0 )
              {
                *((_BYTE *)SpinLock + 762) = 0;
                v40 = HIDWORD(KeGetPcr()[1].LockArray);
                v41 = TcpQueryTickCount(v40, 0);
                v42 = SpinLock[7];
                v43 = v41;
                v44 = *((_DWORD *)SpinLock + 29);
                Data1 = *((_DWORD *)SpinLock + 193);
                v121.Data1 = Data1;
                *(_QWORD *)&CurrentTime.Data1 = v42;
                memset(&LockHandle, 0, sizeof(LockHandle));
                if ( (v44 & 8) == 0 )
                {
                  MicrosoftTelemetryAssertTriggeredNoArgsKM();
                  v42 = *(_QWORD *)&CurrentTime.Data1;
                }
                v46 = Data1 + v43;
                if ( Data1 + v43 != *((_DWORD *)SpinLock + 301) )
                {
                  if ( !v46 )
                  {
                    v46 = 1;
                  }
                  *((_DWORD *)SpinLock + 301) = v46;
                  v47 = *((_DWORD *)SpinLock + 296);
                  if ( !v47 || v46 - v47 < 0 )
                  {
                    v48 = TcpGetAndWriteLockPartitionAtDpcLevel(v42, &LockHandle);
                    if ( (unsigned __int8)RtlIsTimerWheelSuspended((__int64)v48[8]) )
                    {
                      RtlResumeTimerWheel((__int64)v48[8], v43);
                    }
                    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(
                                            (__int64)v48[8],
                                            (__int64)(SpinLock + 146)) )
                    {
                      TcpPartitionUpdateNextExpirationTick((__int64)v48, *((_DWORD *)SpinLock + 296));
                    }
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                    Data1 = v121.Data1;
                  }
                }
                if ( (unk_1C0222702 & 8) != 0 )
                {
                  v49 = 2;
                  v50 = 51LL * v40;
                  v51 = TimerTable[v50 + 4];
                  if ( v51 )
                  {
                    v49 = v51 - 1;
                  }
                  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
                  {
                    *(_QWORD *)v123.Data4 = 0LL;
                    *(_QWORD *)&v123.Data1 = SpinLock;
                    LODWORD(v97) = v40;
                    LODWORD(HandleInformation) = Data1;
                    LODWORD(Object) = 4;
                    McTemplateK0pqqqxxii_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      51LL * v40 + v49,
                      &v123,
                      SpinLock,
                      Object,
                      HandleInformation,
                      v97,
                      TimerTable[v50 + 3],
                      TimerTable[v50 + 2],
                      TimerTable[51 * v40 + 5 + v49],
                      TimerTable[51 * v40 + 8 + v49]);
                    v14 = v100;
                    goto LABEL_25;
                  }
                }
              }
              else if ( !_bittest((const signed __int32 *)SpinLock + 204, 8u) )
              {
                TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 4, 4);
                v14 = v100;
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
                if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, (const void *)a4, 0x10uLL) != 16
                  && RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, (const void *)a4, 0x10uLL) != 16 )
                {
                  goto LABEL_123;
                }
                v31 = SpinLock[4];
                if ( v31 )
                {
                  v108[1] = 0LL;
                  v109 = 0LL;
                  v110 = 0LL;
                  v111 = 0LL;
                  v108[0] = v31;
                  NetioNcmTlObjectRequest((__int64)v108, 2LL);
                  v32 = DWORD2(v110);
                  *a6 = DWORD2(v110);
                  if ( (unsigned int)(v32 - 1) > 1 )
                  {
LABEL_131:
                    if ( v16 >= 0 && *(_QWORD *)&v121.Data1 )
                    {
                      **(_QWORD **)&v121.Data1 = 4LL;
                    }
LABEL_135:
                    if ( dword_1C021B774
                      && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0)
                      && unk_1C0222707 < 0 )
                    {
                      ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[107]);
                      v99 = *a6;
                      LODWORD(v98) = 0;
                      LODWORD(v97) = ProcessId;
                      LODWORD(HandleInformation) = 0;
                      Objectb = (PVOID *)SpinLock[4];
                      *(_QWORD *)v121.Data4 = 0LL;
                      *(_QWORD *)&v121.Data1 = SpinLock;
                      McTemplateK0ppqqqqq_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                        &v121,
                        SpinLock,
                        Objectb,
                        HandleInformation,
                        v97,
                        v98,
                        v99,
                        v16);
                      v14 = v100;
                      goto LABEL_25;
                    }
                    goto LABEL_241;
                  }
                  if ( *((_DWORD *)SpinLock + 27) == 4 )
                  {
                    if ( (SpinLock[102] & 0x1C00000) != 0 )
                    {
                      TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 0, 0, 0);
                    }
                    goto LABEL_131;
                  }
                }
                else if ( *((_DWORD *)SpinLock + 27) == 4 )
                {
                  v16 = -1073741637;
                  goto LABEL_135;
                }
                *a6 = 5;
                goto LABEL_131;
              }
LABEL_140:
              v16 = -1073741306;
              v14 = v100;
              goto LABEL_25;
            }
LABEL_241:
            v37 = v100;
            goto LABEL_242;
          }
          if ( !a4 || a5 < 0x10 )
          {
            goto LABEL_140;
          }
          if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, (const void *)a4, 0x10uLL) == 16 )
          {
            v34 = 0LL;
            if ( a5 < 0x18 )
            {
              goto LABEL_140;
            }
            KeReleaseSpinLock(SpinLock, v100);
            v35 = *(void **)(a4 + 16);
            *(_QWORD *)&v121.Data1 = 0LL;
            v16 = ObReferenceObjectByHandle(v35, 0, (POBJECT_TYPE)IoFileObjectType, 1, (PVOID *)&v121, 0LL);
            v37 = KeAcquireSpinLockRaiseToDpc(SpinLock);
            if ( v16 >= 0 )
            {
              v38 = *(_QWORD **)&v121.Data1;
              if ( (unsigned __int8)NetioNrtIsTrackerDevice(*(_QWORD *)(*(_QWORD *)&v121.Data1 + 8LL)) )
              {
                v34 = v38[3];
                LOBYTE(v39) = 1;
                v16 = NetioNrtAssociateContext((__int64)SpinLock, v39, v34, (__int64)(SpinLock + 141));
                if ( v16 >= 0 )
                {
                  WfpAleOnProxyHandleChanged(SpinLock[114], SpinLock[141]);
                }
              }
              else
              {
                v16 = -1073741816;
              }
              ObfDereferenceObject(v38);
            }
            if ( dword_1C021B774
              && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0)
              && (unk_1C022270A & 0x10) != 0 )
            {
              LODWORD(v97) = v16;
              LODWORD(Objecta) = 1;
              *(_QWORD *)v121.Data4 = 0LL;
              *(_QWORD *)&v121.Data1 = SpinLock;
              McTemplateK0pqpq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                v36,
                &v121,
                SpinLock,
                Objecta,
                v34,
                v97);
              v14 = v37;
              goto LABEL_25;
            }
LABEL_242:
            v14 = v37;
            goto LABEL_25;
          }
          if ( a5 < 0x20 )
          {
            goto LABEL_140;
          }
          if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, (const void *)a4, 0x10uLL) == 16 )
          {
            if ( a5 < 0x24 )
            {
              goto LABEL_140;
            }
            if ( *(_BYTE *)(a4 + 32) )
            {
              v16 = TcpTcbProcessNotificationChannelUnmarkRequest(SpinLock, v100);
              v14 = v100;
              goto LABEL_25;
            }
LABEL_162:
            v16 = TcpTcbProcessNotificationChannelSetupRequest(SpinLock, (_OWORD *)(a4 + 16), v100);
            v14 = v100;
            goto LABEL_25;
          }
          if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, (const void *)a4, 0x10uLL) == 16 )
          {
            goto LABEL_162;
          }
LABEL_123:
          v16 = -1073741811;
          v14 = v100;
          goto LABEL_25;
        }
        if ( v16 < 0 || !v101 || (SpinLock[15] & 2) != 0 )
        {
          goto LABEL_241;
        }
        if ( *((_BYTE *)SpinLock + 794) )
        {
          v53 = (unsigned __int16 *)SpinLock + 395;
          v54 = *((_DWORD *)SpinLock + 42) * *((unsigned __int16 *)SpinLock + 395);
          if ( *((_DWORD *)SpinLock + 50) < v54 )
          {
            *((_DWORD *)SpinLock + 50) = v54;
          }
        }
        else
        {
          v52 = (int)(*((_DWORD *)SpinLock + 191) << 8) >> 8;
          if ( v52 != 5 && v52 != 7 )
          {
            *((_WORD *)SpinLock + 395) = word_1C0222544[10 * ((__int64)(int)(*((_DWORD *)SpinLock + 191) << 8) >> 8)];
          }
          v53 = (unsigned __int16 *)SpinLock + 395;
        }
        if ( !dword_1C021B774 || TcpipTraceFiltersExist && *((char *)SpinLock + 814) >= 0 || (unk_1C0222703 & 0x10) == 0 )
        {
          goto LABEL_241;
        }
        v55 = *v53;
      }
      v62 = *((unsigned __int8 *)SpinLock + 795);
      v63 = *((unsigned __int16 *)SpinLock + 396);
      v64 = *((unsigned __int8 *)SpinLock + 796);
      v65 = SpinLock[100] & 7;
      v66 = *((unsigned __int16 *)SpinLock + 393);
      v67 = (*((unsigned __int8 *)SpinLock + 804) >> 1) & 1;
      v68 = (int)(*((_DWORD *)SpinLock + 191) << 8) >> 8;
      v69 = (*((unsigned __int8 *)SpinLock + 805) >> 6) & 1;
      *(_QWORD *)&v123.Data1 = SpinLock;
      LODWORD(v98) = v55;
      LODWORD(v97) = v67;
      LODWORD(HandleInformation) = v66;
      LODWORD(Object) = v68;
      *(_QWORD *)v123.Data4 = 0LL;
      McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TEMPLATE_PARAMETERS,
        &v123,
        SpinLock,
        Object,
        HandleInformation,
        v97,
        v98,
        v65,
        v64,
        v63,
        v62,
        1,
        v69);
      goto LABEL_241;
  }
  if ( a3 + 1744830445 <= 1 )
  {
    goto LABEL_110;
  }
  if ( a3 == -1744830446 )
  {
LABEL_106:
    v16 = -1073741637;
    goto LABEL_111;
  }
  if ( a3 + 1744830442 <= 1 )
  {
    goto LABEL_110;
  }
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
      v19 = SpinLock;
      if ( !SpinLock[114] )
      {
        v16 = -1073741808;
        goto LABEL_26;
      }
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      KeReleaseSpinLock(SpinLock, v14);
      v30 = SpinLock[114];
      if ( a3 == -2013265909 )
      {
        v16 = QimInspectSetQoS(v30, a4, a5);
      }
      else
      {
        v16 = QimInspectAssociateQoS(v30, a4, a5);
      }
      TcpDereferenceTcb((__int64)SpinLock);
      return (unsigned int)v16;
  }
  if ( a3 + 1744830264 <= 0x15 && (v28 = 3145757, _bittest(&v28, a3 + 1744830264)) || a3 == -671088439 )
  {
    KeReleaseSpinLock(SpinLock, v14);
    return (unsigned int)InetInspectSocketOption(
                           (unsigned __int64)SpinLock,
                           SpinLock[114],
                           a3,
                           (__int16 *)a4,
                           a5,
                           a6,
                           a7,
                           a8);
  }
  if ( a3 == 1476395213 )
  {
    KeReleaseSpinLock(SpinLock, v14);
    v29 = SpinLock[114];
    v16 = 0;
    if ( v29 && a7 >= 8 && a6 )
    {
      *(_QWORD *)a6 = WfpAleQueryOrInsertEndpointHandle(v29);
      if ( *(_QWORD *)&v121.Data1 )
      {
        **(_QWORD **)&v121.Data1 = 8LL;
      }
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v16;
  }
  if ( a3 == 1207959589 )
  {
    return (unsigned int)TcpFindReceiveProcessorTcb((__int64)SpinLock, v14, (__int64)a6, a7, a8);
  }
LABEL_246:
  if ( !SpinLock[115] )
  {
    v16 = InetInitializeSessionInformationAf(SpinLock[2], SpinLock + 115);
    if ( v16 < 0 )
    {
      goto LABEL_24;
    }
    v8 = *(size_t **)&v121.Data1;
  }
  v70 = (__int64 *)SpinLock[3];
  v71 = (__int64 *)SpinLock[114];
  v102[0] = 0;
  CurrentTime.Data1 = 0;
  v72 = *v70;
  v106 = 0;
  v103 = 0;
  v121.Data1 = 0;
  v73 = v105;
  v16 = InetSetSessionInformationAf(
          SpinLock[2],
          (__int64 *)SpinLock[115],
          v71,
          **(__int64 ***)(v72 + 8),
          ***(_DWORD ***)(v72 + 8),
          v72,
          v70,
          0LL,
          0LL,
          v105,
          a3,
          (__int64 *)a4,
          a5,
          (__int64 *)a6,
          a7,
          v8,
          0LL,
          0LL,
          v104,
          v102,
          &CurrentTime,
          &v106,
          &v103,
          &v121);
  if ( v16 < 0 )
  {
    goto LABEL_24;
  }
  if ( v102[0] == 1 )
  {
    v74 = v106;
    v75 = v121.Data1;
    if ( (SpinLock[15] & 0x200) == 0 )
    {
      v74 = CurrentTime.Data1;
    }
    TcpRecomputeMss((__int64)SpinLock, v74, v121.Data1);
    v76 = v75 != 0;
    v73 = v105;
    *((_WORD *)SpinLock + 410) = v103;
    *((_DWORD *)SpinLock + 204) = (v76 ? 0x20000 : 0) | SpinLock[102] & 0xFFFDFFFF;
  }
  if ( (!v73 || v73 == 41) && a3 == 71 )
  {
    v77 = *((_BYTE *)SpinLock + 803);
    v78 = v77 | 4;
    *((_BYTE *)SpinLock + 803) = v77 | 4;
    v79 = (v77 & 2) != 0;
    v80 = *(_BYTE *)a4 < 2u ? 2 : 0;
    v81 = v80 | v78 & 0xFD;
    *((_BYTE *)SpinLock + 803) = v81;
    v82 = (v81 & 2) != 0;
    if ( v82 != v79 )
    {
      if ( v82 )
      {
        v83 = SpinLock[115];
        v84 = SpinLock[3];
        v85 = SpinLock[2];
        v112 = 0LL;
        v120 = 0LL;
        v113 = 0LL;
        v114 = 0LL;
        v115 = 0LL;
        v116 = 0LL;
        v117 = 0LL;
        v118 = 0LL;
        v119 = 0LL;
        if ( (int)InetQueryPathInfoAf(v85, v84, v83, (__int64)&v112, 0LL) >= 0 )
        {
          TcpRefreshMssForTcb((__int64)SpinLock, v113);
        }
        if ( (_QWORD)v119 )
        {
          InetDereferenceNextHopAf(SpinLock[2], (_DWORD *)v119);
        }
      }
      else
      {
        TcpRefreshMssForTcb((__int64)SpinLock, 0);
      }
    }
  }
  KeReleaseSpinLock(SpinLock, v100);
  if ( (!v73 || v73 == 41) && a3 == 14 )
  {
    v86 = SpinLock[115];
    v100 = 0;
    v120 = 0LL;
    v87 = SpinLock[3];
    v112 = 0LL;
    v113 = 0LL;
    v114 = 0LL;
    v115 = 0LL;
    v116 = 0LL;
    v117 = 0LL;
    v118 = 0LL;
    v119 = 0LL;
    v88 = InetQuerySessionInformationAf(
            SpinLock[2],
            v86,
            **(_QWORD **)(*(_QWORD *)v87 + 8LL),
            v73,
            14,
            (__int64)&v100,
            1u,
            &v121);
    v89 = v100;
    v90 = SpinLock[115];
    v91 = SpinLock[3];
    if ( v88 < 0 )
    {
      v89 = 0;
    }
    v100 = v89;
    if ( (int)InetQueryPathInfoAf(SpinLock[2], v91, v90, (__int64)&v112, 0LL) >= 0 )
    {
      if ( !BYTE9(v119) && v100 )
      {
LABEL_277:
        v92 = (_DWORD *)v119;
        *((_DWORD *)SpinLock + 204) = v9 | SpinLock[102] & 0xFFFEFFFF;
        if ( v92 )
        {
          InetDereferenceNextHopAf(SpinLock[2], v92);
        }
        return (unsigned int)v16;
      }
    }
    else
    {
      BYTE9(v119) = 1;
    }
    v9 = 0x10000;
    goto LABEL_277;
  }
  return (unsigned int)v16;
}
