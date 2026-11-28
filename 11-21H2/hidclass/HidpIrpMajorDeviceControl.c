/*
 * XREFs of HidpIrpMajorDeviceControl @ 0x1C00065F0
 * Callers:
 *     HidpMajorHandler @ 0x1C0001AA0 (HidpMajorHandler.c)
 * Callees:
 *     HidpWriteReport @ 0x1C0005E40 (HidpWriteReport.c)
 *     WPP_RECORDER_SF_qdqqcLd @ 0x1C0007B50 (WPP_RECORDER_SF_qdqqcLd.c)
 *     WPP_RECORDER_SF_qdqqcL @ 0x1C0007C70 (WPP_RECORDER_SF_qdqqcL.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007D70 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0008000 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C00097A0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C000A110 (WPP_RECORDER_SF_qdqqd.c)
 *     GetHidclassCollection @ 0x1C000B310 (GetHidclassCollection.c)
 *     HIDSM_AddEvent @ 0x1C000B3E0 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E790 (WPP_RECORDER_SF_qdqd.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000EDCC (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     HidpFdoResumeIdleForIo @ 0x1C000F490 (HidpFdoResumeIdleForIo.c)
 *     QueuePowerEventIrp @ 0x1C000F540 (QueuePowerEventIrp.c)
 *     WPP_RECORDER_SF_qdqcqq @ 0x1C0010180 (WPP_RECORDER_SF_qdqcqq.c)
 *     WPP_RECORDER_SF_qdqqcLdd @ 0x1C00102DC (WPP_RECORDER_SF_qdqqcLdd.c)
 *     WPP_RECORDER_SF_qdqqqqd @ 0x1C0010678 (WPP_RECORDER_SF_qdqqqqd.c)
 *     HidpFdoNotifyPdoClientInputSuppression @ 0x1C0012F28 (HidpFdoNotifyPdoClientInputSuppression.c)
 *     memmove @ 0x1C0014FC0 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 *     HidpCallDriverAsynchronous @ 0x1C0018184 (HidpCallDriverAsynchronous.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0018958 (TraceLoggingIrpIoctlFailed.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0018A60 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdqc @ 0x1C0018D8C (WPP_RECORDER_SF_qdqc.c)
 *     WPP_RECORDER_SF_qdqqcLdl @ 0x1C0019160 (WPP_RECORDER_SF_qdqqcLdl.c)
 *     HidpDbgBreak @ 0x1C001A9B8 (HidpDbgBreak.c)
 *     HidpFlushReportQueue @ 0x1C001AF30 (HidpFlushReportQueue.c)
 *     HidpGetDeviceString @ 0x1C001AFA4 (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C001B0FC (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C001B1E0 (HidpGetMsGenreDescriptor.c)
 *     HidpGetSetReport @ 0x1C001B2B0 (HidpGetSetReport.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001BDB8 (TraceLoggingGetCollectionDescFailed.c)
 *     StartPollingLoop @ 0x1C001DF38 (StartPollingLoop.c)
 *     StopPollingLoop @ 0x1C001E028 (StopPollingLoop.c)
 *     HidpFdoNotifyPdoIdleTimeout @ 0x1C00205BC (HidpFdoNotifyPdoIdleTimeout.c)
 */

__int64 __fastcall HidpIrpMajorDeviceControl(__int64 a1, KSPIN_LOCK *a2, unsigned __int64 a3, __int64 a4)
{
  ULONG_PTR v4; // r15
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rsi
  NTSTATUS DeviceProperty; // edi
  __int64 v10; // r14
  const char *v11; // r8
  __int64 v12; // r13
  __int64 v13; // rcx
  __int64 v14; // rdx
  char v15; // bl
  const char *v16; // r8
  unsigned __int8 *v17; // rax
  _DWORD *v18; // rax
  signed __int32 v19; // r12d
  int v20; // r9d
  volatile void *v21; // rdi
  unsigned int v22; // r12d
  unsigned int v23; // r10d
  __int64 v24; // r9
  unsigned int i; // edx
  unsigned int v26; // ebx
  unsigned __int8 *v27; // rax
  __int32 v28; // ebx
  __int64 v29; // r12
  __int64 v30; // rcx
  KIRQL v31; // r8
  int v32; // edx
  int v33; // edx
  _QWORD *v34; // rcx
  _QWORD *v35; // rdx
  bool v36; // zf
  bool v37; // al
  unsigned int v38; // ebx
  unsigned int v39; // r11d
  __int64 v40; // r10
  unsigned int v41; // edx
  unsigned int v42; // r9d
  size_t v43; // r8
  int v44; // r9d
  __int64 HidclassCollection; // rax
  _DWORD *v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rdi
  unsigned int *v49; // rax
  unsigned int v50; // r12d
  __int64 v51; // rcx
  NTSTATUS SetReport; // eax
  __int64 v53; // r8
  unsigned int *v54; // rax
  __int64 v55; // rcx
  int *v56; // rax
  int v57; // ecx
  KSPIN_LOCK v58; // rcx
  __int64 v59; // rdx
  _DEVICE_OBJECT *v60; // rdi
  ULONG v61; // ebx
  __int64 v62; // rcx
  PVOID v63; // rax
  __int64 v64; // r13
  KSPIN_LOCK *v65; // rax
  int v66; // edx
  int v67; // r9d
  KSPIN_LOCK *v68; // rbx
  KIRQL v69; // al
  __int64 v70; // rbx
  __int64 v71; // rax
  __int64 v72; // r13
  KIRQL v73; // al
  int v74; // edx
  __int64 v75; // rcx
  _BYTE *v76; // r9
  __int64 v77; // rax
  __int64 v78; // rax
  char v79; // r13
  KIRQL v80; // al
  int v81; // edx
  int v82; // edx
  char v83; // al
  int BugCheckOnFailure; // [rsp+20h] [rbp-C8h]
  int v86; // [rsp+48h] [rbp-A0h]
  unsigned int v87; // [rsp+70h] [rbp-78h]
  char v88; // [rsp+74h] [rbp-74h] BYREF
  char v89; // [rsp+75h] [rbp-73h] BYREF
  char v90; // [rsp+76h] [rbp-72h]
  char v91; // [rsp+77h] [rbp-71h]
  char v92; // [rsp+78h] [rbp-70h]
  __int64 Src; // [rsp+80h] [rbp-68h] BYREF
  __int16 v94; // [rsp+88h] [rbp-60h]
  __int16 v95; // [rsp+8Ah] [rbp-5Eh]
  unsigned int v96; // [rsp+90h] [rbp-58h]
  __int64 v97; // [rsp+98h] [rbp-50h]
  NTSTATUS v98; // [rsp+A0h] [rbp-48h]
  unsigned int v99; // [rsp+A4h] [rbp-44h]
  __int64 v100; // [rsp+A8h] [rbp-40h]
  KSPIN_LOCK *ResultLength; // [rsp+F0h] [rbp+8h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+F8h] [rbp+10h]
  bool v103; // [rsp+100h] [rbp+18h]
  char v104; // [rsp+108h] [rbp+20h]

  SpinLock = a2;
  ResultLength = (KSPIN_LOCK *)a1;
  v4 = (ULONG_PTR)a2;
  v103 = 1;
  v89 = 0;
  v88 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      46,
      (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids);
  }
  v6 = *(_QWORD *)(v4 + 184);
  v7 = *(unsigned int *)(v6 + 24);
  v87 = *(_DWORD *)(v6 + 24);
  v99 = v87;
  v90 = *(_BYTE *)(a1 + 24);
  v91 = v90;
  v104 = 0;
  v92 = 0;
  v8 = a1 + 32;
  if ( v90 )
  {
    v10 = a1 + 32;
    Src = a1 + 32;
    v8 = *(_QWORD *)(a1 + 96) + 32LL;
    v97 = v8;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qdqqcL(
        *(_QWORD *)(v8 + 672),
        v7,
        a3,
        a4,
        BugCheckOnFailure,
        *(_QWORD *)v8,
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        v4);
      v7 = v87;
    }
    if ( *(_DWORD *)(v8 + 1720) && *(_DWORD *)(a1 + 36) == 3 )
    {
      v12 = 0LL;
      *(_QWORD *)(v4 + 56) = 0LL;
      switch ( (int)v7 )
      {
        case 721299:
          v21 = *(volatile void **)(v4 + 112);
          if ( v21 )
          {
            v22 = *(_DWORD *)(v6 + 8);
            LODWORD(ResultLength) = v22;
            if ( *(_BYTE *)(v4 + 64) )
            {
              ProbeForWrite(v21, v22, 1u);
              v21 = *(volatile void **)(v4 + 112);
            }
            v23 = *(_DWORD *)(v10 + 8);
            v100 = 0LL;
            v96 = 0;
            v24 = *(_QWORD *)(v8 + 160);
            if ( v24 )
            {
              for ( i = 0; ; ++i )
              {
                v96 = i;
                if ( i >= *(_DWORD *)(v8 + 168) )
                  goto LABEL_52;
                if ( *(unsigned __int8 *)(v24 + 40LL * i + 4) == v23 )
                  break;
              }
              v12 = v24 + 40LL * i;
              v100 = v12;
            }
LABEL_52:
            if ( v12 )
            {
              v26 = *(unsigned __int16 *)(v12 + 26);
              if ( (unsigned int)ResultLength >= v26 )
                v22 = *(unsigned __int16 *)(v12 + 26);
              memmove((void *)v21, *(const void **)(v12 + 32), v22);
              v22 = *(unsigned __int16 *)(v12 + 26);
              DeviceProperty = (unsigned int)ResultLength < v26 ? 0xC0000206 : 0;
            }
            else
            {
              TraceLoggingGetCollectionDescFailed(v8, v23);
              DeviceProperty = -1073741762;
            }
            v98 = DeviceProperty;
            *(_QWORD *)(v4 + 56) = v22;
            v15 = v87;
            LOBYTE(v12) = 0;
            goto LABEL_62;
          }
          DeviceProperty = -1073741306;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v7) = 3;
            WPP_RECORDER_SF_qdqd(
              *(_QWORD *)(v8 + 672),
              v7,
              4,
              52,
              (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
              *(_DWORD *)(v10 + 8),
              *(_QWORD *)(v10 + 48),
              6);
            v7 = v87;
          }
          TraceLoggingIrpIoctlFailed(v8, v7, "Invalid buffer");
          v15 = v87;
LABEL_62:
          v103 = 1;
          goto LABEL_222;
        case 721324:
          v103 = 1;
          if ( *(_DWORD *)(v6 + 16) == 1 )
          {
            v17 = *(unsigned __int8 **)(v4 + 24);
            if ( v17 )
            {
              LODWORD(v7) = *v17;
              *(_BYTE *)(a1 + 290) = v7;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_SF_qdqc(
                  *(_QWORD *)(v8 + 672),
                  v7,
                  a3,
                  a4,
                  BugCheckOnFailure,
                  *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
                  *(_DWORD *)(a1 + 40),
                  *(_QWORD *)(a1 + 80),
                  v7);
LABEL_26:
              DeviceProperty = 0;
              goto LABEL_218;
            }
            v16 = "Null Buffer";
          }
          else
          {
            v16 = "Input size incorrect";
          }
          TraceLoggingIrpIoctlFailed(v8, 721324LL, v16);
          DeviceProperty = -1073741811;
          goto LABEL_218;
        case 721328:
          v103 = 1;
          if ( *(_DWORD *)(v6 + 16) == 4 )
          {
            v18 = *(_DWORD **)(v4 + 24);
            if ( v18 )
            {
              if ( *v18 <= 0x186A0u )
              {
                HidpFdoNotifyPdoIdleTimeout(v8, v10);
                DeviceProperty = 0;
              }
              else
              {
                TraceLoggingIrpIoctlFailed(v8, 721328LL, "Timeout too long");
                DeviceProperty = -1073741811;
              }
            }
            else
            {
              TraceLoggingIrpIoctlFailed(v8, 721328LL, "Null Buffer");
              DeviceProperty = -1073741811;
            }
          }
          else
          {
            TraceLoggingIrpIoctlFailed(v8, 721328LL, "Input size incorrect");
            DeviceProperty = -1073741811;
          }
          goto LABEL_218;
        case 721459:
          v13 = v8;
          if ( *(_DWORD *)(v6 + 16) )
          {
            v14 = 721459LL;
            goto LABEL_13;
          }
          DeviceProperty = HidpFdoEnqueuePdoDeviceResetNotification(v8, v10, v4, &v89);
          v15 = v87;
          if ( DeviceProperty == 259 )
            goto LABEL_232;
          v103 = 1;
          goto LABEL_222;
        case 721499:
          v19 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 296), 1u);
          if ( !((v19 + 1 < 0) ^ __OFADD__(1, v19) | (v19 == -1)) )
          {
            HidpFdoAcquirePoFxPowerReferenceWithTag(v8, 16LL, 0LL);
            DeviceProperty = 0;
            goto LABEL_218;
          }
          DeviceProperty = -1073741436;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_218;
          v20 = 49;
          goto LABEL_39;
        case 721503:
          if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 296)) < 0 )
          {
            DeviceProperty = -1073741436;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v20 = 50;
LABEL_39:
              WPP_RECORDER_SF_qdqqcLdl(
                *(_QWORD *)(v8 + 672),
                v7,
                a3,
                v20,
                BugCheckOnFailure,
                *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                *(_DWORD *)(v10 + 8),
                *(_QWORD *)(v10 + 48),
                v4);
            }
          }
          else
          {
            HidpFdoReleasePoFxPowerReferenceWithTag(v8, 16LL, 0LL);
            DeviceProperty = 0;
          }
          goto LABEL_218;
        case 721511:
          v13 = v8;
          if ( *(_DWORD *)(v6 + 16) )
          {
            v14 = 721511LL;
LABEL_13:
            DeviceProperty = -1073741808;
            TraceLoggingIrpIoctlFailed(v13, v14, "Invalid input length");
            v103 = 1;
            v15 = v87;
          }
          else
          {
            DeviceProperty = HidpFdoEnqueuePdoDevicePresenceNotification(v8, v10, v4);
            v15 = v87;
            if ( DeviceProperty == 259 )
              goto LABEL_232;
            v103 = 1;
          }
          goto LABEL_222;
        case 721512:
          v103 = 1;
          a3 = *(_QWORD *)(v6 + 48);
          if ( a3 && (a4 = *(_QWORD *)(a3 + 24)) != 0 )
          {
            if ( *(_DWORD *)(v6 + 16) != 1 )
            {
              TraceLoggingIrpIoctlFailed(v8, v7, "Input size incorrect");
              DeviceProperty = -1073741811;
              goto LABEL_218;
            }
            v27 = *(unsigned __int8 **)(v4 + 24);
            if ( v27 )
            {
              v28 = *v27;
              if ( v28 == _InterlockedExchange((volatile __int32 *)(a4 + 148), v28) )
                goto LABEL_26;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_SF_qdqcqq(
                  *(_QWORD *)(v8 + 672),
                  v7,
                  a3,
                  a4,
                  BugCheckOnFailure,
                  *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
                  *(_DWORD *)(a1 + 40),
                  *(_QWORD *)(a1 + 80),
                  v28,
                  a3,
                  a4);
              HidpFdoNotifyPdoClientInputSuppression(v8, v10, (unsigned __int8)v28);
              DeviceProperty = 0;
            }
            else
            {
              TraceLoggingIrpIoctlFailed(v8, v7, "Null Buffer");
              DeviceProperty = -1073741811;
            }
          }
          else
          {
            DeviceProperty = -1073741727;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( a3 )
                v12 = *(_QWORD *)(a3 + 24);
              WPP_RECORDER_SF_qdqqqqd(
                *(_QWORD *)(v8 + 672),
                v7,
                a3,
                a4,
                BugCheckOnFailure,
                *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                *(_DWORD *)(v10 + 8),
                *(_QWORD *)(v10 + 48),
                v4,
                a3,
                v12,
                97);
            }
          }
          goto LABEL_218;
        default:
          v29 = *(_QWORD *)(a1 + 96) + 32LL;
          v97 = v29;
          v30 = MEMORY[0xFFFFF78000000014];
          _InterlockedExchange64((volatile __int64 *)(v29 + 2104), MEMORY[0xFFFFF78000000014]);
          _InterlockedExchange64((volatile __int64 *)(a1 + 368), v30);
          HidpFdoAcquirePoFxPowerReferenceWithTag(v29, 8LL, v4);
          v104 = 1;
          SpinLock = (PKSPIN_LOCK)(v29 + 384);
          v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v29 + 384));
          DeviceProperty = 0;
          v32 = *(_DWORD *)(v29 + 1720);
          if ( v32 )
          {
            v33 = v32 - 1;
            if ( v33 )
            {
              if ( v33 != 1 )
                goto LABEL_90;
              _InterlockedExchange64((volatile __int64 *)(v4 + 104), (__int64)&PowerDelayedCancelRoutine);
              if ( *(_BYTE *)(v4 + 68) )
              {
                if ( _InterlockedExchange64((volatile __int64 *)(v4 + 104), 0LL) )
                {
                  DeviceProperty = -1073741536;
                  goto LABEL_90;
                }
                *(_QWORD *)(v4 + 176) = v4 + 168;
                *(_QWORD *)(v4 + 168) = v4 + 168;
              }
              else
              {
                v34 = (_QWORD *)(v4 + 168);
                v35 = *(_QWORD **)(v29 + 400);
                if ( *v35 != v29 + 392 )
                  __fastfail(3u);
                *v34 = v29 + 392;
                *(_QWORD *)(v4 + 176) = v35;
                *v35 = v34;
                *(_QWORD *)(v29 + 400) = v34;
              }
              ++*(_DWORD *)(v29 + 408);
              *(_QWORD *)(v4 + 120) = ResultLength;
              *(_BYTE *)(*(_QWORD *)(v4 + 184) + 3LL) |= 1u;
              DeviceProperty = 259;
            }
            else
            {
              ++*(_DWORD *)(v29 + 1860);
            }
          }
          else
          {
            DeviceProperty = -1073741811;
          }
LABEL_90:
          KeReleaseSpinLock(SpinLock, v31);
          v36 = DeviceProperty == 0;
          if ( DeviceProperty < 0 )
          {
            HidpFdoReleasePoFxPowerReferenceWithTag(v97, 8LL, v4);
            v104 = 0;
            v36 = DeviceProperty == 0;
          }
          if ( !v36 )
          {
            v37 = DeviceProperty != 259;
            v103 = DeviceProperty != 259;
            goto LABEL_219;
          }
          v7 = v87;
          if ( v87 <= 0x294140 )
          {
            if ( v87 != 2703680 )
            {
              a3 = 0x1C0000000uLL;
              switch ( v87 )
              {
                case 0xB0190u:
                case 0xB0194u:
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LOBYTE(v7) = 3;
                    WPP_RECORDER_SF_qdqL(
                      *(_QWORD *)(v8 + 672),
                      v7,
                      4,
                      55,
                      (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
                      *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                      *(_DWORD *)(v10 + 8),
                      *(_QWORD *)(v10 + 48),
                      v87);
                  }
                  DeviceProperty = -1073741822;
                  goto LABEL_218;
                case 0xB0191u:
                case 0xB0192u:
                case 0xB0195u:
                case 0xB01A2u:
                case 0xB01A6u:
                  SetReport = HidpGetSetReport(ResultLength, v4, *(unsigned int *)(v6 + 24), &v88);
                  goto LABEL_140;
                case 0xB0197u:
                  if ( *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL) )
                  {
                    HidpFlushReportQueue();
                    DeviceProperty = 0;
                    goto LABEL_218;
                  }
                  DeviceProperty = -1073741727;
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    goto LABEL_117;
                  v44 = 56;
                  goto LABEL_116;
                case 0xB0198u:
                  HidclassCollection = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
                  if ( !HidclassCollection || !*(_BYTE *)(HidclassCollection + 292) )
                    goto LABEL_125;
                  v46 = *(_DWORD **)(v4 + 24);
                  if ( !v46 || *(_DWORD *)(v6 + 8) < 4u )
                    goto LABEL_124;
                  *v46 = *(_DWORD *)(HidclassCollection + 80);
                  *(_QWORD *)(v4 + 56) = 4LL;
                  DeviceProperty = 0;
                  goto LABEL_218;
                case 0xB019Au:
                  v58 = ResultLength[12];
                  v59 = *(_QWORD *)(v4 + 184);
                  *(_BYTE *)(v59 - 72) = 15;
                  *(_DWORD *)(v59 - 48) = 721306;
                  *(_DWORD *)(v59 - 64) = *(_DWORD *)(v59 + 8);
                  DeviceProperty = HidpCallDriverAsynchronous(*(_QWORD *)(v58 + 32), v4);
                  v15 = v87;
                  goto LABEL_232;
                case 0xB019Cu:
                  v47 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
                  v48 = v47;
                  if ( !v47 || !*(_BYTE *)(v47 + 292) )
                  {
LABEL_125:
                    DeviceProperty = -1073741808;
                    v15 = v87;
                    TraceLoggingIrpIoctlFailed(v8, v87, "Cannot find collection for poll");
                    v37 = 1;
                    goto LABEL_220;
                  }
                  v49 = *(unsigned int **)(v4 + 24);
                  if ( !v49 || *(_DWORD *)(v6 + 16) < 4u )
                  {
LABEL_124:
                    DeviceProperty = -1073741306;
                    v15 = v87;
                    TraceLoggingIrpIoctlFailed(v8, v87, "Invalid buffer size");
                    v37 = 1;
                    goto LABEL_220;
                  }
                  v50 = *v49;
                  v51 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
                  if ( !v51 )
                  {
                    DeviceProperty = -1073741727;
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      LOBYTE(v7) = 3;
                      WPP_RECORDER_SF_qdqd(
                        *(_QWORD *)(v8 + 672),
                        v7,
                        4,
                        57,
                        (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
                        *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                        *(_DWORD *)(v10 + 8),
                        *(_QWORD *)(v10 + 48),
                        97);
                    }
                    v15 = v87;
                    TraceLoggingIrpIoctlFailed(v8, v87, "FsContext NULL");
                    v37 = 1;
                    goto LABEL_220;
                  }
                  if ( v50 )
                  {
                    if ( v50 > 0x2710 )
                      v50 = 10000;
                    *(_DWORD *)(v48 + 80) = v50;
                    *(_BYTE *)(v51 + 117) = 0;
                    StopPollingLoop(v48, 0LL);
                    StartPollingLoop(v8, v48, 0LL);
                    DeviceProperty = 0;
                  }
                  else
                  {
                    *(_BYTE *)(v51 + 117) = 1;
                    DeviceProperty = 0;
                  }
                  goto LABEL_218;
                case 0xB019Eu:
                  v60 = **(_DEVICE_OBJECT ***)(v10 + 64);
                  v61 = *(_DWORD *)(v6 + 8);
                  v62 = *(_QWORD *)(v4 + 8);
                  v63 = 0LL;
                  if ( v62 )
                  {
                    if ( (*(_BYTE *)(v62 + 10) & 5) != 0 )
                      v63 = *(PVOID *)(v62 + 24);
                    else
                      v63 = MmMapLockedPagesSpecifyCache((PMDL)v62, 0, MmCached, 0LL, 0, 0x40000010u);
                  }
                  if ( v63 && v61 )
                  {
                    LODWORD(ResultLength) = 0;
                    DeviceProperty = IoGetDeviceProperty(v60, DevicePropertyHardwareID, v61, v63, (PULONG)&ResultLength);
                    if ( DeviceProperty >= 0 )
                      *(_QWORD *)(v4 + 56) = (unsigned int)ResultLength;
                  }
                  else
                  {
                    DeviceProperty = -1073741592;
                  }
                  goto LABEL_218;
                case 0xB01A0u:
                  a3 = *(_QWORD *)(v4 + 24);
                  if ( !a3 || *(_DWORD *)(v6 + 8) < 4u )
                    goto LABEL_112;
                  v55 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
                  if ( v55 )
                  {
                    *(_DWORD *)a3 = *(_DWORD *)(v55 + 92);
                    *(_QWORD *)(v4 + 56) = 4LL;
                    DeviceProperty = 0;
                    v15 = v87;
                    v37 = 1;
                    goto LABEL_220;
                  }
                  DeviceProperty = -1073741727;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LOBYTE(v7) = 3;
                    WPP_RECORDER_SF_qdqd(
                      *(_QWORD *)(v8 + 672),
                      v7,
                      4,
                      58,
                      (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
                      *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                      *(_DWORD *)(v10 + 8),
                      *(_QWORD *)(v10 + 48),
                      97);
                  }
                  goto LABEL_218;
                case 0xB01A4u:
                  v56 = *(int **)(v4 + 24);
                  if ( !v56 || *(_DWORD *)(v6 + 16) < 4u )
                    goto LABEL_112;
                  v57 = *v56;
                  a3 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
                  if ( !a3 )
                  {
                    DeviceProperty = -1073741727;
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      goto LABEL_117;
                    v44 = 59;
                    goto LABEL_116;
                  }
                  if ( (unsigned int)(v57 - 2) <= 0x1FE )
                  {
                    *(_DWORD *)(a3 + 92) = v57;
                    DeviceProperty = 0;
                    v15 = v87;
                    v37 = 1;
                    goto LABEL_220;
                  }
                  DeviceProperty = -1073741811;
                  TraceLoggingIrpIoctlFailed(v8, v87, "Invalid input report queue size");
                  goto LABEL_218;
                case 0xB01A8u:
                  ResultLength = *(KSPIN_LOCK **)(v4 + 24);
                  if ( !ResultLength )
                    goto LABEL_112;
                  v38 = *(_DWORD *)(v6 + 8);
                  v39 = *(_DWORD *)(v10 + 8);
                  BYTE5(Src) = 0;
                  v40 = *(_QWORD *)(v8 + 160);
                  if ( !v40 )
                    goto LABEL_107;
                  v41 = 0;
                  v42 = *(_DWORD *)(v8 + 168);
                  if ( !v42 )
                    goto LABEL_107;
                  break;
                case 0xB01BAu:
                  v53 = 14LL;
                  goto LABEL_143;
                case 0xB01BEu:
                  v53 = 15LL;
                  goto LABEL_143;
                case 0xB01C2u:
                  v53 = 16LL;
LABEL_143:
                  DeviceProperty = HidpGetDeviceString(v8, v4, v53);
                  v15 = v87;
                  goto LABEL_232;
                case 0xB01E2u:
                  v54 = *(unsigned int **)(v4 + 24);
                  if ( !v54 || *(_DWORD *)(v6 + 16) < 4u )
                  {
LABEL_112:
                    DeviceProperty = -1073741811;
                    TraceLoggingIrpIoctlFailed(v8, v87, "Invalid buffer");
                    goto LABEL_218;
                  }
                  DeviceProperty = HidpGetIndexedString(v8, v4, *v54);
                  v15 = v87;
                  goto LABEL_232;
                case 0xB01E6u:
                  DeviceProperty = HidpGetMsGenreDescriptor(v8, v4);
                  v15 = v87;
                  goto LABEL_232;
                case 0xB020Bu:
                  v64 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
                  if ( !v64 )
                  {
                    DeviceProperty = -1073741727;
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      goto LABEL_117;
                    v44 = 60;
                    goto LABEL_116;
                  }
                  v65 = (KSPIN_LOCK *)GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
                  ResultLength = v65;
                  if ( !v65 )
                  {
                    DeviceProperty = -1073741823;
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      goto LABEL_181;
                    v67 = 61;
                    goto LABEL_180;
                  }
                  if ( !*(_BYTE *)(v64 + 118) )
                  {
                    v15 = v87;
                    TraceLoggingIrpIoctlFailed(v8, v87, "Secure open not enabled");
                    DeviceProperty = -1073741727;
                    v37 = 1;
                    goto LABEL_220;
                  }
                  v68 = v65 + 43;
                  v69 = KeAcquireSpinLockRaiseToDpc(v65 + 43);
                  ++*(_DWORD *)(v64 + 120);
                  ++*((_DWORD *)ResultLength + 84);
                  KeReleaseSpinLock(v68, v69);
                  goto LABEL_218;
                case 0xB020Fu:
                  v70 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
                  if ( !v70 )
                  {
                    DeviceProperty = -1073741727;
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      v44 = 62;
LABEL_116:
                      LOBYTE(v7) = 3;
                      WPP_RECORDER_SF_qdqd(
                        *(_QWORD *)(v8 + 672),
                        v7,
                        4,
                        v44,
                        (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
                        *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                        *(_DWORD *)(v10 + 8),
                        *(_QWORD *)(v10 + 48),
                        97);
                      v7 = v87;
                    }
LABEL_117:
                    TraceLoggingIrpIoctlFailed(v8, v7, "FsContext NULL");
                    goto LABEL_218;
                  }
                  v71 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
                  v72 = v71;
                  if ( !v71 )
                  {
                    DeviceProperty = -1073741823;
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      v67 = 63;
LABEL_180:
                      LOBYTE(v66) = 3;
                      WPP_RECORDER_SF_qdqd(
                        *(_QWORD *)(v8 + 672),
                        v66,
                        4,
                        v67,
                        (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
                        *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                        *(_DWORD *)(v10 + 8),
                        *(_QWORD *)(v10 + 48),
                        1);
                    }
LABEL_181:
                    v15 = v87;
                    TraceLoggingIrpIoctlFailed(v8, v87, "Cannot find collection");
                    v37 = 1;
                    goto LABEL_220;
                  }
                  if ( !*(_BYTE *)(v70 + 118) )
                  {
                    DeviceProperty = -1073741727;
                    v15 = v87;
                    TraceLoggingIrpIoctlFailed(v8, v87, "Secure open not enabled");
                    v37 = 1;
                    goto LABEL_220;
                  }
                  v73 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v71 + 344));
                  v74 = *(_DWORD *)(v70 + 120);
                  if ( v74 )
                  {
                    *(_DWORD *)(v70 + 120) = v74 - 1;
                    --*(_DWORD *)(v72 + 336);
                  }
                  KeReleaseSpinLock((PKSPIN_LOCK)(v72 + 344), v73);
                  goto LABEL_218;
                case 0xB0263u:
                  v75 = *(_QWORD *)(v4 + 8);
                  if ( !v75
                    || (v76 = *(_BYTE **)(v6 + 32), (_BYTE *)(*(_QWORD *)(v75 + 32) + *(unsigned int *)(v75 + 44)) != v76) )
                  {
                    DeviceProperty = -1073741808;
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      LOBYTE(v7) = 2;
                      WPP_RECORDER_SF_qdqqd(
                        *(_QWORD *)(v8 + 672),
                        v7,
                        4,
                        64,
                        (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
                        *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                        *(_DWORD *)(v10 + 8),
                        *(_QWORD *)(v10 + 48),
                        v4,
                        16);
                    }
                    v103 = 1;
                    v15 = v87;
                    goto LABEL_221;
                  }
                  SetReport = HidpWriteReport(v8, v10, v4, v76, *(_DWORD *)(v6 + 16), *(_BYTE *)(v8 + 1968), &v88);
LABEL_140:
                  DeviceProperty = SetReport;
                  v15 = v87;
                  if ( !v88 )
                  {
                    v103 = 1;
                    goto LABEL_221;
                  }
                  goto LABEL_232;
                default:
                  goto LABEL_209;
              }
              while ( *(unsigned __int8 *)(v40 + 40LL * v41 + 4) != v39 )
              {
                if ( ++v41 >= v42 )
                  goto LABEL_107;
              }
              v12 = v40 + 40LL * v41;
LABEL_107:
              if ( v12 )
              {
                LODWORD(Src) = *(unsigned __int16 *)(v12 + 26);
                BYTE4(Src) = *(_BYTE *)(*(_QWORD *)(v8 + 8) + 296LL);
                HIWORD(Src) = *(_WORD *)(v8 + 108);
                v94 = *(_WORD *)(v8 + 110);
                v95 = *(_WORD *)(v8 + 112);
                v43 = 12LL;
                if ( v38 < 0xC )
                  v43 = v38;
                DeviceProperty = v38 < 0xC ? 0xC0000206 : 0;
                memmove(ResultLength, &Src, v43);
                *(_QWORD *)(v4 + 56) = 12LL;
              }
              else
              {
                TraceLoggingGetCollectionDescFailed(v8, v39);
                DeviceProperty = -1073741762;
                *(_QWORD *)(v4 + 56) = v38;
              }
              goto LABEL_218;
            }
            v77 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
            if ( v77 )
            {
              if ( *(_DWORD *)(v6 + 8) < 4u )
              {
                DeviceProperty = -1073741306;
                *(_QWORD *)(v4 + 56) = 4LL;
                TraceLoggingIrpIoctlFailed(v8, 2703680LL, "Invalid Buffer");
              }
              else
              {
                LODWORD(ResultLength) = 0;
                DeviceProperty = HidP_SysPowerCaps(*(PHIDP_PREPARSED_DATA *)(v77 + 304), (PULONG)&ResultLength);
                if ( DeviceProperty >= 0 )
                {
                  **(_DWORD **)(v4 + 24) = (_DWORD)ResultLength;
                  *(_QWORD *)(v4 + 56) = 4LL;
                }
              }
            }
            else
            {
              DeviceProperty = -1073741667;
              TraceLoggingIrpIoctlFailed(v8, 2703680LL, "Cannot find collection");
            }
            goto LABEL_218;
          }
          if ( v87 != 2703684 )
          {
LABEL_209:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v7) = 3;
              WPP_RECORDER_SF_qdqL(
                *(_QWORD *)(v8 + 672),
                v7,
                4,
                65,
                (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                *(_DWORD *)(v10 + 8),
                *(_QWORD *)(v10 + 48),
                v87);
            }
            DeviceProperty = -1073741808;
            goto LABEL_218;
          }
          v78 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
          if ( !v78 )
          {
            DeviceProperty = -1073741667;
            TraceLoggingIrpIoctlFailed(v8, 2703684LL, "Cannot find collection");
            goto LABEL_218;
          }
          DeviceProperty = QueuePowerEventIrp(v78, v4);
          if ( DeviceProperty != 259 )
            goto LABEL_218;
          v103 = 0;
          HidpFdoResumeIdleForIo(v8, v4);
          v37 = 0;
          goto LABEL_219;
      }
    }
    DeviceProperty = -1073741667;
    v11 = "Device not started";
  }
  else
  {
    DeviceProperty = -1073741585;
    v10 = 0LL;
    v11 = "Ioctl sent to FDO";
  }
  TraceLoggingIrpIoctlFailed(v8, v7, v11);
LABEL_218:
  v37 = 1;
LABEL_219:
  v15 = v87;
LABEL_220:
  if ( v37 )
  {
LABEL_221:
    LOBYTE(v12) = v104;
LABEL_222:
    *(_DWORD *)(v4 + 48) = DeviceProperty;
    IofCompleteRequest((PIRP)v4, 0);
    if ( (_BYTE)v12 )
    {
      v79 = 0;
      v80 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 384));
      LOBYTE(ResultLength) = v80;
      v81 = *(_DWORD *)(v8 + 1860);
      if ( v81 <= 0 )
      {
        HidpDbgBreak("Invalid InFlightIoCount");
        v81 = *(_DWORD *)(v8 + 1860);
        v80 = (unsigned __int8)ResultLength;
      }
      v82 = v81 - 1;
      *(_DWORD *)(v8 + 1860) = v82;
      if ( !v82 && *(_BYTE *)(v8 + 1724) )
      {
        *(_BYTE *)(v8 + 1724) = 0;
        v79 = 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 384), v80);
      if ( v79 )
        HIDSM_AddEvent((PVOID)(v8 + 704));
      HidpFdoReleasePoFxPowerReferenceWithTag(v8, 8LL, v4);
    }
  }
  LOBYTE(v12) = v103;
LABEL_232:
  if ( v90 )
  {
    if ( (_BYTE)v12 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_243;
      WPP_RECORDER_SF_qdqqcLdd(
        *(_QWORD *)(v8 + 672),
        *(_QWORD *)(v10 + 64),
        a3,
        a4,
        BugCheckOnFailure,
        *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
        *(_DWORD *)(v10 + 8),
        *(_QWORD *)(v10 + 48),
        v4,
        v86,
        v15,
        DeviceProperty,
        v89);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_243;
      v83 = DeviceProperty;
      if ( v89 )
        v83 = 3;
      WPP_RECORDER_SF_qdqqcLd(
        *(_QWORD *)(v8 + 672),
        v7,
        a3,
        a4,
        BugCheckOnFailure,
        *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
        *(_DWORD *)(v10 + 8),
        *(_QWORD *)(v10 + 48),
        v4,
        v86,
        v15,
        v83);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v7) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      4,
      68,
      (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids);
  }
LABEL_243:
  if ( v89 )
    return 259;
  return (unsigned int)DeviceProperty;
}
