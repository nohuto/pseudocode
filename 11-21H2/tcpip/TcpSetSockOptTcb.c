/*
 * XREFs of TcpSetSockOptTcb @ 0x1C00429C0
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C00428C0 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C000194C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001DBC (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpSetSioLevelOption @ 0x1C004338C (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C0043A50 (TcpSetTcpLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C0043B10 (TcpSetSoLevelOption.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0043F0C (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     InetQueryPathInfoAf @ 0x1C0046354 (InetQueryPathInfoAf.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0064820 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00687F4 (TcpStartTimerTcbAndTraceInternal.c)
 *     InetDereferenceNextHopAf @ 0x1C0068D40 (InetDereferenceNextHopAf.c)
 *     InetInspectSocketOption @ 0x1C00882DC (InetInspectSocketOption.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C008C4F8 (TcpTryToIncreaseTcbRcvWnd.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C00AD5C8 (WfpAleQueryOrInsertEndpointHandle.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00AEBAC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     InetSetSessionInformationAf @ 0x1C00AF378 (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C00AF734 (InetInitializeSessionInformationAf.c)
 *     TcpRecomputeMss @ 0x1C00B24D8 (TcpRecomputeMss.c)
 *     TcpRefreshMssForTcb @ 0x1C00B2580 (TcpRefreshMssForTcb.c)
 *     InetQuerySessionInformationAf @ 0x1C00B25E4 (InetQuerySessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer @ 0x1C012E224 (McTemplateK0pqqqqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C012E330 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     TcpFindReceiveProcessorTcb @ 0x1C01333B0 (TcpFindReceiveProcessorTcb.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C0134A5C (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqpq_EtwWriteTransfer @ 0x1C0134C60 (McTemplateK0pqpq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x1C0134CF8 (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C01392AC (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpTcbSelectDelAckParameters @ 0x1C0139440 (TcpTcbSelectDelAckParameters.c)
 *     TcpFlushDelay @ 0x1C013BC74 (TcpFlushDelay.c)
 *     TcpEndTcbRcvBufTuning @ 0x1C013EE5C (TcpEndTcbRcvBufTuning.c)
 *     TcpHasUrgentTcbInput @ 0x1C0141D1C (TcpHasUrgentTcbInput.c)
 *     WfpAleOnProxyHandleChanged @ 0x1C0158788 (WfpAleOnProxyHandleChanged.c)
 *     QimInspectAssociateQoS @ 0x1C0164E40 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0164FAC (QimInspectSetQoS.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01C2EA0 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 */

__int64 __fastcall TcpSetSockOptTcb(
        unsigned __int16 *SpinLock,
        int a2,
        unsigned int a3,
        _BYTE *a4,
        unsigned __int64 a5,
        int *a6,
        unsigned __int64 a7,
        __int64 a8)
{
  int v10; // r12d
  KIRQL v12; // al
  int v13; // r15d
  __int64 v14; // rcx
  KIRQL v15; // r12
  KIRQL v16; // dl
  KSPIN_LOCK *v17; // rcx
  unsigned __int16 v19; // r13
  unsigned int v20; // r14d
  KSPIN_LOCK v21; // rbx
  KSPIN_LOCK *v22; // rsi
  LARGE_INTEGER v23; // rax
  LARGE_INTEGER v24; // r9
  LARGE_INTEGER v25; // r8
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  unsigned __int16 v28; // ax
  unsigned __int16 v29; // ax
  unsigned __int64 v30; // rbx
  KSPIN_LOCK v31; // rcx
  int v32; // esi
  __int64 v33; // rdx
  unsigned __int64 v34; // rbx
  int v35; // eax
  int v36; // edx
  int v37; // eax
  int v38; // r8d
  unsigned int v39; // edx
  char v40; // cl
  int v41; // ecx
  int v42; // edx
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v45; // eax
  KSPIN_LOCK v46; // rax
  int v47; // eax
  int v48; // eax
  char HasUrgentTcbInput; // al
  KIRQL v50; // dl
  unsigned int v51; // r12d
  unsigned __int64 v52; // rsi
  int v53; // ecx
  KSPIN_LOCK v54; // rcx
  KSPIN_LOCK v55; // rcx
  int v56; // eax
  __int64 v57; // rsi
  void *v58; // rcx
  int v59; // edx
  _QWORD *QuadPart; // rbx
  __int64 v61; // rdx
  __int64 v62; // rdx
  __int64 v63; // rbx
  __int64 v64; // r9
  __int16 v65; // ax
  char ProcessId; // al
  __int64 v67; // rcx
  __int64 *v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rdx
  int v71; // ebx
  char v72; // cl
  char v73; // dl
  bool v74; // dl
  int v75; // ebx
  int SessionInformationAf; // eax
  KIRQL v77; // cl
  KSPIN_LOCK v78; // r8
  KSPIN_LOCK v79; // rdx
  __int64 v80; // rdx
  PVOID *Objecta; // [rsp+20h] [rbp-120h]
  char Object; // [rsp+20h] [rbp-120h]
  char HandleInformation; // [rsp+28h] [rbp-118h]
  char v84; // [rsp+30h] [rbp-110h]
  char v85; // [rsp+38h] [rbp-108h]
  int v86; // [rsp+40h] [rbp-100h]
  char v87; // [rsp+40h] [rbp-100h]
  char v88; // [rsp+48h] [rbp-F8h]
  char v89; // [rsp+50h] [rbp-F0h]
  char v90; // [rsp+58h] [rbp-E8h]
  char v91; // [rsp+60h] [rbp-E0h]
  char v92; // [rsp+68h] [rbp-D8h]
  KIRQL v93; // [rsp+C0h] [rbp-80h] BYREF
  char v94; // [rsp+C1h] [rbp-7Fh] BYREF
  _BYTE v95[6]; // [rsp+C2h] [rbp-7Eh] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+C8h] [rbp-78h] BYREF
  __int64 v97; // [rsp+D0h] [rbp-70h] BYREF
  unsigned __int16 v98[2]; // [rsp+D8h] [rbp-68h] BYREF
  _BYTE v99[4]; // [rsp+DCh] [rbp-64h] BYREF
  unsigned int v100; // [rsp+E0h] [rbp-60h] BYREF
  unsigned int v101; // [rsp+E4h] [rbp-5Ch] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-58h] BYREF
  _QWORD v103[2]; // [rsp+100h] [rbp-40h] BYREF
  __int128 v104; // [rsp+110h] [rbp-30h]
  __int128 v105; // [rsp+120h] [rbp-20h]
  __int128 v106; // [rsp+130h] [rbp-10h]
  _QWORD v107[17]; // [rsp+140h] [rbp+0h] BYREF
  unsigned __int16 *v108; // [rsp+1D0h] [rbp+90h] BYREF
  __int64 v109; // [rsp+1D8h] [rbp+98h]

  v10 = a2;
  LODWORD(v97) = a2;
  PerformanceFrequency.QuadPart = a8;
  v94 = 0;
  if ( dword_1C02117B4 && (byte_1C021908C & 4) != 0 )
  {
    v109 = 0LL;
    v48 = a5;
    v108 = SpinLock;
    if ( !a4 )
      v48 = 0;
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SETSOCKOPT,
      (unsigned int)&v108,
      (_DWORD)SpinLock,
      a2,
      a3,
      v48,
      (__int64)a4);
  }
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v93 = v12;
  if ( v10 == 6 )
  {
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219083 & 0x20) != 0 )
    {
      v109 = 0LL;
      v108 = SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SET_TCP_OPTION,
        (unsigned int)&v108,
        (_DWORD)SpinLock,
        a3,
        0);
    }
    if ( ((a3 - 2) & 0xFFFFFFFA) != 0
      || a3 == 3
      || (HasUrgentTcbInput = TcpHasUrgentTcbInput(SpinLock),
          !HasUrgentTcbInput && (*((_DWORD *)SpinLock + 29) & 0x1000) == 0) )
    {
      if ( a3 > 0xF || (v37 = 37888, !_bittest(&v37, a3)) )
      {
        v13 = TcpSetTcpLevelOption((int)SpinLock + 664, a3, (_DWORD)a4, a5, (__int64)&v94);
        if ( v13 >= 0 && v94 && (SpinLock[60] & 2) == 0 )
        {
          if ( a3 != 3 )
          {
            if ( a3 == 5 || a3 == 14 )
              *((_DWORD *)SpinLock + 163) = 0;
            goto LABEL_74;
          }
          if ( (SpinLock[349] & 4) != 0 )
          {
LABEL_101:
            *((_BYTE *)SpinLock + 658) = 0;
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
            TcpStartTimerTcbAndTraceInternal(
              (_DWORD)SpinLock,
              4,
              *((_DWORD *)SpinLock + 167),
              MicrosecondCount / 0x3E8,
              LockArray_high,
              4);
            v16 = v93;
            v17 = (KSPIN_LOCK *)SpinLock;
            goto LABEL_30;
          }
          if ( !_bittest((const signed __int32 *)SpinLock + 178, 8u) )
            goto LABEL_156;
        }
        goto LABEL_74;
      }
    }
    goto LABEL_162;
  }
  if ( v10 == 0xFFFF )
  {
    if ( ((a3 - 12293) & 0xFFFFFFFD) == 0 )
    {
      v50 = v93;
      goto LABEL_262;
    }
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219083 & 0x20) != 0 )
    {
      v109 = 0LL;
      v108 = SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SET_TCP_SO_OPTION,
        (unsigned int)&v108,
        (_DWORD)SpinLock,
        0,
        a3);
    }
    if ( a3 != 256 )
    {
      if ( a3 == 4098 )
      {
        if ( a5 < 4 )
        {
          v13 = -1073741306;
          goto LABEL_74;
        }
        v38 = *((_DWORD *)SpinLock + 27);
        v39 = *(_DWORD *)a4;
        if ( v38 >= 2 )
        {
          v40 = *((_BYTE *)SpinLock + 709);
          if ( v39 > 0xFFFF << v40 )
          {
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v93);
            return (unsigned int)-1073741436;
          }
          if ( v39 && v39 < 1 << v40 )
            v39 = 1 << v40;
        }
        v41 = (_DWORD)SpinLock + 664;
        if ( v39 < *((_DWORD *)SpinLock + 166) && *((char *)SpinLock + 699) >= 0 && v38 >= 4 )
        {
          v16 = v93;
          v13 = 0;
          v17 = (KSPIN_LOCK *)SpinLock;
          goto LABEL_30;
        }
        v42 = 4098;
LABEL_96:
        v13 = TcpSetSoLevelOption(v41, v42, (_DWORD)a4, a5, (__int64)&v94);
        if ( v13 >= 0 && v94 && (SpinLock[60] & 2) == 0 )
        {
          if ( a3 != 8 )
          {
            if ( a3 == 4098 )
            {
              *((_DWORD *)SpinLock + 29) |= 0x800u;
              v51 = HIDWORD(KeGetPcr()[1].LockArray);
              v52 = TcpQueryMicrosecondCount(v51, 0) / 0x3E8uLL;
              if ( (SpinLock[61] & 0x100) != 0 && (SpinLock[350] & 0x10) == 0 )
                TcpEndTcbRcvBufTuning(SpinLock);
              if ( *((int *)SpinLock + 27) >= 4 && (unsigned __int8)TcpTryToIncreaseTcbRcvWnd(SpinLock, v51, 0LL) )
              {
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
                TcpFlushDelay(v51, (unsigned int)v52);
                KeLowerIrql(v93);
                return (unsigned int)v13;
              }
            }
            goto LABEL_74;
          }
          if ( (SpinLock[349] & 4) != 0 )
            goto LABEL_101;
          if ( (*((_DWORD *)SpinLock + 178) & 0x100) == 0 )
LABEL_156:
            TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
        }
LABEL_74:
        v17 = (KSPIN_LOCK *)SpinLock;
LABEL_75:
        v16 = v93;
        goto LABEL_30;
      }
LABEL_112:
      v41 = (_DWORD)SpinLock + 664;
      v42 = a3;
      goto LABEL_96;
    }
    if ( !(unsigned __int8)TcpHasUrgentTcbInput(SpinLock) && (*((_DWORD *)SpinLock + 29) & 0x1000) == 0 )
      goto LABEL_112;
LABEL_162:
    v13 = -1073741436;
    goto LABEL_74;
  }
  if ( v10 != 65532 )
  {
    if ( v10 != 41 || a3 != 27 )
      goto LABEL_264;
    v50 = v12;
LABEL_262:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v50);
    return (unsigned int)-1073741256;
  }
  switch ( a3 )
  {
    case 0x98000004:
    case 0x9800012C:
      goto LABEL_16;
    case 0x98000010:
LABEL_197:
      v13 = -1073741637;
      goto LABEL_18;
    case 0x98000011:
LABEL_198:
      if ( *((int *)SpinLock + 27) < 2 )
        goto LABEL_17;
      v13 = -1073741436;
LABEL_18:
      if ( a3 == -671088601 )
      {
        v97 = 0LL;
        if ( !a4 || a5 != 4 )
          goto LABEL_235;
        if ( a6 )
        {
          KeQuerySystemTimePrecise(&v97);
          if ( *(_DWORD *)a4 )
          {
            if ( *(_DWORD *)a4 == 1 )
            {
              if ( a7 == 136 )
              {
                v14 = v97;
                *a6 = *((_DWORD *)SpinLock + 27);
                a6[1] = *((_DWORD *)SpinLock + 41);
                *((_QWORD *)a6 + 1) = (v14 - *((_QWORD *)SpinLock + 97)) / 10000;
                *((_BYTE *)a6 + 16) = (*((_BYTE *)SpinLock + 697) & 4) != 0;
                a6[5] = *((_DWORD *)SpinLock + 154) >> 3;
                a6[6] = *((_DWORD *)SpinLock + 156);
                a6[7] = *((_DWORD *)SpinLock + 33) - *((_DWORD *)SpinLock + 31);
                a6[8] = *((_DWORD *)SpinLock + 48);
                a6[9] = *((_DWORD *)SpinLock + 37);
                a6[10] = *((_DWORD *)SpinLock + 112);
                a6[11] = *((_DWORD *)SpinLock + 166);
                *((_QWORD *)a6 + 6) = *((_QWORD *)SpinLock + 34);
                *((_QWORD *)a6 + 7) = *((_QWORD *)SpinLock + 52);
                a6[16] = *((_DWORD *)SpinLock + 282);
                a6[17] = *((_DWORD *)SpinLock + 276);
                a6[18] = *((_DWORD *)SpinLock + 277);
                a6[19] = *((_DWORD *)SpinLock + 278);
                a6[20] = *((_DWORD *)SpinLock + 279);
                *((_BYTE *)a6 + 84) = *((_BYTE *)SpinLock + 1124);
                if ( PerformanceFrequency.QuadPart )
                  *(_QWORD *)PerformanceFrequency.QuadPart = 136LL;
                a6[22] = *((_DWORD *)SpinLock + 76);
                a6[23] = *((_DWORD *)SpinLock + 77);
                *((_QWORD *)a6 + 12) = *((_QWORD *)SpinLock + 39);
                a6[26] = *((_DWORD *)SpinLock + 80);
                a6[27] = *((_DWORD *)SpinLock + 81);
                *((_QWORD *)a6 + 14) = *((_QWORD *)SpinLock + 41);
                a6[30] = *((_DWORD *)SpinLock + 72);
                a6[31] = *((_DWORD *)SpinLock + 73);
                *((_QWORD *)a6 + 16) = *((_QWORD *)SpinLock + 37);
                goto LABEL_28;
              }
              goto LABEL_205;
            }
LABEL_235:
            v13 = -1073741811;
            goto LABEL_28;
          }
          if ( a7 >= 0x58 )
          {
            v67 = v97;
            v15 = v93;
            *a6 = *((_DWORD *)SpinLock + 27);
            a6[1] = *((_DWORD *)SpinLock + 41);
            *((_QWORD *)a6 + 1) = (v67 - *((_QWORD *)SpinLock + 97)) / 10000;
            *((_BYTE *)a6 + 16) = (*((_BYTE *)SpinLock + 697) & 4) != 0;
            a6[5] = *((_DWORD *)SpinLock + 154) >> 3;
            a6[6] = *((_DWORD *)SpinLock + 156);
            a6[7] = *((_DWORD *)SpinLock + 33) - *((_DWORD *)SpinLock + 31);
            a6[8] = *((_DWORD *)SpinLock + 48);
            a6[9] = *((_DWORD *)SpinLock + 37);
            a6[10] = *((_DWORD *)SpinLock + 112);
            a6[11] = *((_DWORD *)SpinLock + 166);
            *((_QWORD *)a6 + 6) = *((_QWORD *)SpinLock + 34);
            *((_QWORD *)a6 + 7) = *((_QWORD *)SpinLock + 52);
            a6[16] = *((_DWORD *)SpinLock + 282);
            a6[17] = *((_DWORD *)SpinLock + 276);
            a6[18] = *((_DWORD *)SpinLock + 277);
            a6[19] = *((_DWORD *)SpinLock + 278);
            a6[20] = *((_DWORD *)SpinLock + 279);
            *((_BYTE *)a6 + 84) = *((_BYTE *)SpinLock + 1124);
            if ( PerformanceFrequency.QuadPart )
              *(_QWORD *)PerformanceFrequency.QuadPart = 88LL;
            goto LABEL_29;
          }
        }
        goto LABEL_205;
      }
      if ( a3 > 0x98000014 )
      {
        if ( a3 == -1744830442 )
        {
          if ( v13 < 0 || !v94 || (SpinLock[60] & 2) != 0 )
            goto LABEL_28;
          if ( *((_BYTE *)SpinLock + 690) )
          {
            v45 = *((_DWORD *)SpinLock + 41) * SpinLock[343];
            if ( *((_DWORD *)SpinLock + 48) < v45 )
              *((_DWORD *)SpinLock + 48) = v45;
          }
          else if ( ((((int)(*((_DWORD *)SpinLock + 165) << 8) >> 8) - 5) & 0xFFFFFFFD) != 0 )
          {
            SpinLock[343] = word_1C0218E84[10 * ((__int64)(int)(*((_DWORD *)SpinLock + 165) << 8) >> 8)];
          }
          if ( !dword_1C02117B4 )
            goto LABEL_28;
          if ( !TcpipTraceFiltersExist )
            goto LABEL_110;
        }
        else
        {
          if ( a3 != -1744830441 )
          {
            if ( a3 == -1744830440 )
            {
              if ( a7 >= 8 )
              {
                v13 = 0;
                v15 = v93;
                *a6 = *((_BYTE *)SpinLock + 701) & 7;
                a6[1] = 2 * ((*((_BYTE *)SpinLock + 703) & 1) == 0);
                if ( PerformanceFrequency.QuadPart )
                  *(_QWORD *)PerformanceFrequency.QuadPart = 8LL;
                goto LABEL_29;
              }
              v13 = -1073741789;
            }
            goto LABEL_28;
          }
          if ( v13 < 0 || !v94 || (SpinLock[60] & 2) != 0 )
            goto LABEL_28;
          if ( (*((_DWORD *)SpinLock + 178) & 0x20) == 0 )
            TcpTcbSelectDelAckParameters(SpinLock);
          if ( !dword_1C02117B4 )
          {
LABEL_28:
            v15 = v93;
LABEL_29:
            v16 = v15;
            v17 = (KSPIN_LOCK *)SpinLock;
LABEL_30:
            KeReleaseSpinLock(v17, v16);
            return (unsigned int)v13;
          }
          if ( !TcpipTraceFiltersExist )
          {
LABEL_110:
            if ( (byte_1C0219083 & 0x10) != 0 )
            {
              v92 = *((_BYTE *)SpinLock + 701) >> 7;
              v91 = (*((_BYTE *)SpinLock + 701) & 0x40) != 0;
              v90 = *((_BYTE *)SpinLock + 691);
              v89 = SpinLock[344];
              v88 = *((_BYTE *)SpinLock + 692);
              v87 = SpinLock[348] & 7;
              v85 = SpinLock[343];
              v84 = (SpinLock[350] & 2) != 0;
              HandleInformation = SpinLock[341];
              Object = *((_BYTE *)SpinLock + 660);
              v109 = 0LL;
              v108 = SpinLock;
              McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TEMPLATE_PARAMETERS,
                (unsigned int)&v108,
                (_DWORD)SpinLock,
                Object,
                HandleInformation,
                v84,
                v85,
                v87,
                v88,
                v89,
                v90,
                v91,
                v92);
            }
            goto LABEL_28;
          }
        }
        if ( *((char *)SpinLock + 710) >= 0 )
          goto LABEL_28;
        goto LABEL_110;
      }
      if ( a3 != -1744830444 )
      {
        if ( a3 == -1744830460 )
        {
          if ( v13 >= 0 && v94 && (SpinLock[60] & 2) == 0 )
          {
            if ( (SpinLock[349] & 4) != 0 )
            {
              *((_BYTE *)SpinLock + 658) = 0;
              v19 = 2;
              v20 = HIDWORD(KeGetPcr()[1].LockArray);
              if ( _bittest64(&TcpStartedModules, 8u) )
              {
                v21 = MEMORY[0xFFFFF78000000008];
                v22 = &TimerTable[51 * v20];
                if ( MEMORY[0xFFFFF78000000008] != v22[3] )
                {
                  PerformanceFrequency.QuadPart = 0LL;
                  v23 = KeQueryPerformanceCounter(&PerformanceFrequency);
                  v24 = PerformanceFrequency;
                  v25 = v23;
                  v26 = *((unsigned __int16 *)v22 + 16);
                  v27 = ((1000000 * HIDWORD(v23.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                      + (((1000000 * HIDWORD(v23.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                       + 1000000LL * v23.LowPart)
                      / PerformanceFrequency.QuadPart;
                  if ( (_WORD)v26 )
                    v28 = v26 - 1;
                  else
                    v28 = 2;
                  if ( (__int64)(v22[v28 + 5] - v25.QuadPart) > 0 )
                    v22[v26 + 5] = v22[v28 + 5];
                  else
                    v22[v26 + 5] = v25.QuadPart;
                  if ( (__int64)(v22[v28 + 11] - v27) > 0 )
                  {
                    v22[v26 + 11] = v22[v28 + 11];
                    v27 = v22[v28 + 11];
                  }
                  else
                  {
                    v22[v26 + 11] = v27;
                  }
                  v22[v26 + 8] = v24.QuadPart;
                  v22[v26 + 14] = v21;
                  v29 = *((_WORD *)v22 + 16) + 1;
                  v22[2] = v27;
                  v22[3] = v21;
                  *((_WORD *)v22 + 16) = v29 % 3u;
                }
                v30 = v22[2];
              }
              else
              {
                v30 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
              }
              v31 = *((_QWORD *)SpinLock + 7);
              v32 = *((_DWORD *)SpinLock + 167);
              v33 = (v30 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
              memset(&LockHandle, 0, sizeof(LockHandle));
              v97 = v31;
              v34 = v30 / 0x3E8;
              if ( (*((_DWORD *)SpinLock + 29) & 8) == 0 )
              {
                MicrosoftTelemetryAssertTriggeredNoArgsKM(v31, v33);
                v31 = v97;
              }
              v35 = v32 + v34;
              if ( v32 + (_DWORD)v34 != *((_DWORD *)SpinLock + 295) )
              {
                if ( !v35 )
                  v35 = 1;
                *((_DWORD *)SpinLock + 295) = v35;
                v36 = *((_DWORD *)SpinLock + 290);
                if ( !v36 || v35 - v36 < 0 )
                {
                  v97 = TcpGetAndWriteLockPartitionAtDpcLevel(v31, &LockHandle);
                  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v97 + 64)) )
                  {
                    v62 = (unsigned int)v34;
                    v63 = v97;
                    RtlResumeTimerWheel(*(_QWORD *)(v97 + 64), v62);
                  }
                  else
                  {
                    v63 = v97;
                  }
                  if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v63 + 64), SpinLock + 572) )
                    TcpPartitionUpdateNextExpirationTick(v63, *((unsigned int *)SpinLock + 290));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                }
              }
              if ( (byte_1C0219082 & 8) != 0 )
              {
                v64 = 51LL * v20;
                v65 = TimerTable[v64 + 4];
                if ( v65 )
                  v19 = v65 - 1;
                if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
                {
                  v109 = 0LL;
                  v108 = SpinLock;
                  McTemplateK0pqqqxxii_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v19 + 51 * v20,
                    (unsigned int)&v108,
                    (_DWORD)SpinLock,
                    4,
                    v32,
                    v20,
                    TimerTable[v64 + 3],
                    TimerTable[v64 + 2],
                    TimerTable[51 * v20 + 5 + v19],
                    TimerTable[51 * v20 + 8 + v19]);
                }
              }
            }
            else if ( !_bittest((const signed __int32 *)SpinLock + 178, 8u) )
            {
              TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
            }
          }
          goto LABEL_28;
        }
        if ( a3 == 1476395048 )
        {
          v15 = v93;
          if ( a7 >= 4 )
            *a6 = *((_DWORD *)SpinLock + 284);
          else
            v13 = -1073741789;
          goto LABEL_29;
        }
        if ( a3 != -1744830445 )
          goto LABEL_28;
        if ( !a4 || a5 < 0x10 )
          goto LABEL_205;
        if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, a4, 0x10uLL) == 16 )
        {
          LOBYTE(v57) = 0;
          if ( a5 >= 0x18 )
          {
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v93);
            v58 = (void *)*((_QWORD *)a4 + 2);
            PerformanceFrequency.QuadPart = 0LL;
            v13 = ObReferenceObjectByHandle(
                    v58,
                    0,
                    (POBJECT_TYPE)IoFileObjectType,
                    1,
                    (PVOID *)&PerformanceFrequency,
                    0LL);
            v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
            if ( v13 >= 0 )
            {
              QuadPart = (_QWORD *)PerformanceFrequency.QuadPart;
              if ( (unsigned __int8)NetioNrtIsTrackerDevice(*(_QWORD *)(PerformanceFrequency.QuadPart + 8)) )
              {
                v57 = QuadPart[3];
                LOBYTE(v61) = 1;
                v13 = NetioNrtAssociateContext(SpinLock, v61, v57, SpinLock + 548);
                if ( v13 >= 0 )
                  WfpAleOnProxyHandleChanged(*((_QWORD *)SpinLock + 101), *((_QWORD *)SpinLock + 137));
              }
              else
              {
                v13 = -1073741816;
              }
              ObfDereferenceObject(QuadPart);
            }
            if ( dword_1C02117B4
              && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0)
              && (byte_1C021908A & 0x10) != 0 )
            {
              v109 = 0LL;
              v108 = SpinLock;
              McTemplateK0pqpq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v59,
                (unsigned int)&v108,
                (_DWORD)SpinLock,
                1,
                v57,
                v13);
            }
            goto LABEL_29;
          }
          goto LABEL_205;
        }
        if ( a5 >= 0x20 )
        {
          if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) == 16 )
          {
            if ( a5 < 0x24 )
              goto LABEL_205;
            if ( a4[32] )
            {
              v15 = v93;
              v13 = TcpTcbProcessNotificationChannelUnmarkRequest((PKSPIN_LOCK)SpinLock);
              goto LABEL_29;
            }
          }
          else if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16 )
          {
            goto LABEL_235;
          }
          v15 = v93;
          v13 = TcpTcbProcessNotificationChannelSetupRequest((PKSPIN_LOCK)SpinLock, (__int64)(a4 + 16), v93);
          goto LABEL_29;
        }
LABEL_205:
        v13 = -1073741306;
        goto LABEL_28;
      }
      if ( !a4 || !a6 || a5 < 0x10 || a7 < 4 )
        goto LABEL_205;
      if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16
        && RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) != 16 )
      {
        goto LABEL_235;
      }
      v46 = *((_QWORD *)SpinLock + 4);
      if ( v46 )
      {
        v103[1] = 0LL;
        v104 = 0LL;
        v105 = 0LL;
        v106 = 0LL;
        v103[0] = v46;
        NetioNcmTlObjectRequest(v103, 2LL);
        v47 = DWORD2(v105);
        *a6 = DWORD2(v105);
        if ( (unsigned int)(v47 - 1) > 1 )
        {
LABEL_136:
          if ( v13 >= 0 && PerformanceFrequency.QuadPart )
            *(_QWORD *)PerformanceFrequency.QuadPart = 4LL;
          goto LABEL_139;
        }
        if ( *((_DWORD *)SpinLock + 27) == 4 )
        {
          if ( (*((_DWORD *)SpinLock + 178) & 0x1C00000) != 0 )
            TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 0, 0, 0);
          goto LABEL_136;
        }
      }
      else if ( *((_DWORD *)SpinLock + 27) == 4 )
      {
        v13 = -1073741637;
LABEL_139:
        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && byte_1C0219087 < 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 94));
          v86 = *a6;
          Objecta = (PVOID *)*((_QWORD *)SpinLock + 4);
          v109 = 0LL;
          v108 = SpinLock;
          McTemplateK0ppqqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
            (unsigned int)&v108,
            (_DWORD)SpinLock,
            (char)Objecta,
            0,
            ProcessId,
            0,
            v86,
            v13);
        }
        goto LABEL_28;
      }
      *a6 = 5;
      goto LABEL_136;
  }
  if ( a3 + 1744830445 <= 1 )
  {
LABEL_16:
    if ( a3 != -1744830440 )
    {
LABEL_17:
      v13 = TcpSetSioLevelOption((int)SpinLock + 664, a3, (_DWORD)a4, a5, (__int64)a6, a7, (__int64)&v94);
      goto LABEL_18;
    }
    goto LABEL_198;
  }
  if ( a3 == -1744830446 )
    goto LABEL_197;
  if ( a3 == -671088601 || a3 == -1744830234 || a3 + 1744830442 <= 1 )
    goto LABEL_17;
  switch ( a3 )
  {
    case 0x98000018:
      goto LABEL_198;
    case 0x58000028u:
      goto LABEL_17;
    case 0x8800000B:
    case 0x8800001A:
      v17 = (KSPIN_LOCK *)SpinLock;
      if ( *((_QWORD *)SpinLock + 101) )
      {
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v93);
        v55 = *((_QWORD *)SpinLock + 101);
        if ( a3 == -2013265909 )
          v56 = QimInspectSetQoS(v55, a4, a5);
        else
          v56 = QimInspectAssociateQoS(v55, a4, a5);
        v13 = v56;
        TcpDereferenceTcb(SpinLock);
        return (unsigned int)v13;
      }
      v13 = -1073741808;
      goto LABEL_75;
  }
  if ( a3 + 1744830264 <= 0x15 && (v53 = 3145757, _bittest(&v53, a3 + 1744830264)) || a3 == -671088439 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v93);
    return (unsigned int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))InetInspectSocketOption)(
                           SpinLock,
                           *((_QWORD *)SpinLock + 101),
                           a3,
                           a4,
                           a5,
                           a6,
                           a7,
                           (LARGE_INTEGER)PerformanceFrequency.QuadPart);
  }
  if ( a3 == 1476395213 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v93);
    v54 = *((_QWORD *)SpinLock + 101);
    v13 = 0;
    if ( v54 && a7 >= 8 && a6 )
    {
      *(_QWORD *)a6 = WfpAleQueryOrInsertEndpointHandle(v54);
      if ( PerformanceFrequency.QuadPart )
        *(_QWORD *)PerformanceFrequency.QuadPart = 8LL;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v13;
  }
  if ( a3 == 1207959589 )
    return (unsigned int)TcpFindReceiveProcessorTcb(
                           (_DWORD)SpinLock,
                           v93,
                           (_DWORD)a6,
                           a7,
                           PerformanceFrequency.QuadPart);
  v10 = v97;
LABEL_264:
  if ( !*((_QWORD *)SpinLock + 102) )
  {
    v13 = InetInitializeSessionInformationAf(*((_QWORD *)SpinLock + 2), SpinLock + 408);
    if ( v13 < 0 )
      goto LABEL_74;
  }
  v68 = (__int64 *)*((_QWORD *)SpinLock + 3);
  v101 = 0;
  v100 = 0;
  v98[0] = 0;
  v69 = *v68;
  LODWORD(v97) = 0;
  v95[0] = 0;
  v13 = InetSetSessionInformationAf(
          *((_QWORD *)SpinLock + 2),
          *((_QWORD *)SpinLock + 102),
          *((_QWORD *)SpinLock + 101),
          **(_QWORD **)(v69 + 8),
          ***(_DWORD ***)(v69 + 8),
          v69,
          (__int64)v68,
          0LL,
          0LL,
          v10,
          a3,
          (__int64)a4,
          a5,
          (__int64)a6,
          a7,
          PerformanceFrequency.QuadPart,
          0LL,
          0LL,
          (__int64)v99,
          (__int64)v95,
          (__int64)&v101,
          (__int64)&v100,
          (__int64)v98,
          (__int64)&v97);
  if ( v13 < 0 )
    goto LABEL_74;
  if ( v95[0] == 1 )
  {
    v70 = v100;
    v71 = v97;
    if ( !_bittest16((const signed __int16 *)SpinLock + 60, 0xAu) )
      v70 = v101;
    TcpRecomputeMss(SpinLock, v70, (unsigned int)v97);
    SpinLock[358] = v98[0];
    *((_DWORD *)SpinLock + 178) = (v71 != 0 ? 0x20000 : 0) | *((_DWORD *)SpinLock + 178) & 0xFFFDFFFF;
  }
  if ( v10 && v10 != 41 )
    goto LABEL_281;
  if ( a3 != 71 )
    goto LABEL_281;
  v72 = *((_BYTE *)SpinLock + 699);
  *((_BYTE *)SpinLock + 699) = v72 | 4;
  v73 = (*a4 < 2u ? 2 : 0) | v72 & 0xF9 | 4;
  *((_BYTE *)SpinLock + 699) = v73;
  v74 = (v73 & 2) != 0;
  if ( v74 == ((v72 & 2) != 0) )
    goto LABEL_281;
  if ( !v74 )
  {
    TcpRefreshMssForTcb(SpinLock, 0LL);
LABEL_281:
    v75 = 0;
    goto LABEL_282;
  }
  memset(v107, 0, sizeof(v107));
  v75 = 0;
  if ( (int)InetQueryPathInfoAf(
              *((_QWORD *)SpinLock + 2),
              *((_QWORD *)SpinLock + 3),
              *((_QWORD *)SpinLock + 102),
              (unsigned int)v107,
              0LL) >= 0 )
    TcpRefreshMssForTcb(SpinLock, LODWORD(v107[2]));
  if ( v107[14] )
    InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 2));
LABEL_282:
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v93);
  if ( v10 && v10 != 41 || a3 != 14 )
    return (unsigned int)v13;
  v93 = 0;
  memset(v107, 0, sizeof(v107));
  SessionInformationAf = InetQuerySessionInformationAf(
                           *((_QWORD *)SpinLock + 2),
                           *((_QWORD *)SpinLock + 102),
                           **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 8LL),
                           v10,
                           14,
                           (__int64)&v93,
                           1,
                           (__int64)&PerformanceFrequency);
  v77 = v93;
  v78 = *((_QWORD *)SpinLock + 102);
  v79 = *((_QWORD *)SpinLock + 3);
  if ( SessionInformationAf < 0 )
    v77 = 0;
  v93 = v77;
  if ( (int)InetQueryPathInfoAf(*((_QWORD *)SpinLock + 2), v79, v78, (unsigned int)v107, 0LL) < 0 )
  {
    BYTE1(v107[15]) = 1;
LABEL_291:
    v75 = 0x10000;
    goto LABEL_292;
  }
  if ( BYTE1(v107[15]) || !v93 )
    goto LABEL_291;
LABEL_292:
  v80 = v107[14];
  *((_DWORD *)SpinLock + 178) = v75 | *((_DWORD *)SpinLock + 178) & 0xFFFEFFFF;
  if ( v80 )
    InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 2));
  return (unsigned int)v13;
}
