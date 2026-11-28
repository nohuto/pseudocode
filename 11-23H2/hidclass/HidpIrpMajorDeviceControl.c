/*
 * XREFs of HidpIrpMajorDeviceControl @ 0x1C0008810
 * Callers:
 *     HidpMajorHandler @ 0x1C0001DE0 (HidpMajorHandler.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0005E50 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C00075C0 (WPP_RECORDER_SF_qdqqd.c)
 *     HidpWriteReport @ 0x1C0007B30 (HidpWriteReport.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0008140 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     WPP_RECORDER_SF_qdqqcL @ 0x1C0009D30 (WPP_RECORDER_SF_qdqqcL.c)
 *     WPP_RECORDER_SF_qdqqcLd @ 0x1C0009E30 (WPP_RECORDER_SF_qdqqcLd.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0009F50 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C000A1E0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     GetHidclassCollection @ 0x1C000C680 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E760 (WPP_RECORDER_SF_qdqd.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000ED9C (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     HidpFdoResumeIdleForIo @ 0x1C000F414 (HidpFdoResumeIdleForIo.c)
 *     QueuePowerEventIrp @ 0x1C000F500 (QueuePowerEventIrp.c)
 *     WPP_RECORDER_SF_qdqcqq @ 0x1C0010150 (WPP_RECORDER_SF_qdqcqq.c)
 *     WPP_RECORDER_SF_qdqqcLdd @ 0x1C00102AC (WPP_RECORDER_SF_qdqqcLdd.c)
 *     WPP_RECORDER_SF_qdqqqqd @ 0x1C0010640 (WPP_RECORDER_SF_qdqqqqd.c)
 *     HidpFdoNotifyPdoClientInputSuppression @ 0x1C0013498 (HidpFdoNotifyPdoClientInputSuppression.c)
 *     memmove @ 0x1C0015580 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 *     HidpCallDriverAsynchronous @ 0x1C0018A34 (HidpCallDriverAsynchronous.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0019200 (TraceLoggingIrpIoctlFailed.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0019308 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdqc @ 0x1C0019634 (WPP_RECORDER_SF_qdqc.c)
 *     WPP_RECORDER_SF_qdqqcLdl @ 0x1C0019A08 (WPP_RECORDER_SF_qdqqcLdl.c)
 *     HidpDbgBreak @ 0x1C001B248 (HidpDbgBreak.c)
 *     HidpFlushReportQueue @ 0x1C001B7C0 (HidpFlushReportQueue.c)
 *     HidpGetDeviceString @ 0x1C001B834 (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C001B98C (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C001BA70 (HidpGetMsGenreDescriptor.c)
 *     HidpGetSetReport @ 0x1C001BB40 (HidpGetSetReport.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001C628 (TraceLoggingGetCollectionDescFailed.c)
 *     StartPollingLoop @ 0x1C001E6B8 (StartPollingLoop.c)
 *     StopPollingLoop @ 0x1C001E7A8 (StopPollingLoop.c)
 *     HidpFdoNotifyPdoIdleTimeout @ 0x1C0020D34 (HidpFdoNotifyPdoIdleTimeout.c)
 */

__int64 __fastcall HidpIrpMajorDeviceControl(__int64 a1, KSPIN_LOCK *a2, __int64 a3, int a4)
{
  ULONG_PTR v4; // r15
  _DWORD *v6; // r8
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rsi
  signed int DeviceProperty; // edi
  __int64 v11; // r14
  const char *v12; // r8
  __int64 v13; // r13
  __int64 v14; // rcx
  __int64 v15; // rdx
  char v16; // bl
  const char *v17; // r8
  unsigned __int8 *v18; // rax
  _DWORD *v19; // rax
  signed __int32 v20; // r12d
  int v21; // r9d
  volatile void *v22; // rcx
  unsigned int v23; // r12d
  unsigned int v24; // edi
  KSPIN_LOCK *v25; // r11
  unsigned int v26; // r10d
  __int64 v27; // r9
  unsigned int i; // edx
  unsigned int v29; // ebx
  __int64 v30; // rax
  __int64 v31; // rdi
  unsigned __int8 *v32; // rcx
  unsigned __int8 v33; // bl
  __int64 v34; // r12
  __int64 v35; // rcx
  KIRQL v36; // r8
  int v37; // edx
  int v38; // edx
  _QWORD *v39; // rcx
  _QWORD *v40; // rdx
  bool v41; // zf
  unsigned int v42; // ebx
  unsigned int v43; // r11d
  __int64 v44; // r10
  unsigned int v45; // edx
  unsigned int v46; // r9d
  size_t v47; // r8
  int v48; // r9d
  __int64 v49; // rax
  _DWORD *v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rdi
  unsigned int *v53; // rax
  unsigned int v54; // r12d
  __int64 v55; // rcx
  signed int SetReport; // eax
  __int64 v57; // r8
  unsigned int *v58; // rax
  __int64 v59; // rcx
  int *v60; // rax
  int v61; // ecx
  KSPIN_LOCK v62; // rcx
  __int64 v63; // rdx
  _DEVICE_OBJECT *v64; // rdi
  ULONG v65; // ebx
  __int64 v66; // rcx
  PVOID v67; // rax
  __int64 v68; // r13
  KSPIN_LOCK *v69; // rax
  int v70; // edx
  int v71; // r9d
  KSPIN_LOCK *v72; // rbx
  KIRQL v73; // al
  __int64 v74; // rbx
  __int64 v75; // rax
  __int64 v76; // r13
  KIRQL v77; // al
  int v78; // edx
  __int64 v79; // rcx
  _BYTE *v80; // r9
  __int64 v81; // rax
  __int64 HidclassCollection; // rax
  char v83; // r13
  KIRQL v84; // al
  char v85; // al
  int BugCheckOnFailure; // [rsp+20h] [rbp-C8h]
  int v88; // [rsp+48h] [rbp-A0h]
  unsigned int v89; // [rsp+70h] [rbp-78h]
  char v90; // [rsp+74h] [rbp-74h] BYREF
  char v91; // [rsp+75h] [rbp-73h] BYREF
  char v92; // [rsp+76h] [rbp-72h]
  char v93; // [rsp+77h] [rbp-71h]
  char v94; // [rsp+78h] [rbp-70h]
  __int64 Src; // [rsp+80h] [rbp-68h] BYREF
  __int16 v96; // [rsp+88h] [rbp-60h]
  __int16 v97; // [rsp+8Ah] [rbp-5Eh]
  unsigned int v98; // [rsp+90h] [rbp-58h]
  __int64 v99; // [rsp+98h] [rbp-50h]
  signed int v100; // [rsp+A0h] [rbp-48h]
  unsigned int v101; // [rsp+A4h] [rbp-44h]
  __int64 v102; // [rsp+A8h] [rbp-40h]
  KSPIN_LOCK *ResultLength; // [rsp+F0h] [rbp+8h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+F8h] [rbp+10h]
  bool v105; // [rsp+100h] [rbp+18h]
  char v106; // [rsp+108h] [rbp+20h]

  SpinLock = a2;
  ResultLength = (KSPIN_LOCK *)a1;
  v4 = (ULONG_PTR)a2;
  v105 = 1;
  v91 = 0;
  v90 = 0;
  v6 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      46,
      (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids);
    v6 = &WPP_RECORDER_INITIALIZED;
  }
  v7 = *(_QWORD *)(v4 + 184);
  v8 = *(unsigned int *)(v7 + 24);
  v89 = *(_DWORD *)(v7 + 24);
  v101 = v89;
  v92 = *(_BYTE *)(a1 + 24);
  v93 = v92;
  v106 = 0;
  v94 = 0;
  v9 = a1 + 32;
  if ( !v92 )
  {
    DeviceProperty = -1073741585;
    v11 = 0LL;
    v12 = "Ioctl sent to FDO";
LABEL_215:
    TraceLoggingIrpIoctlFailed(v9, v8, v12);
    goto LABEL_216;
  }
  v11 = a1 + 32;
  Src = a1 + 32;
  v9 = *(_QWORD *)(a1 + 96) + 32LL;
  v99 = v9;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdqqcL(
      *(_QWORD *)(v9 + 672),
      v8,
      (unsigned int)&WPP_RECORDER_INITIALIZED,
      a4,
      BugCheckOnFailure,
      *(_QWORD *)v9,
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      v4);
    v8 = v89;
    v6 = &WPP_RECORDER_INITIALIZED;
  }
  if ( !*(_DWORD *)(v9 + 1720) || *(_DWORD *)(a1 + 36) != 3 )
  {
    DeviceProperty = -1073741667;
    v12 = "Device not started";
    goto LABEL_215;
  }
  v13 = 0LL;
  *(_QWORD *)(v4 + 56) = 0LL;
  switch ( (int)v8 )
  {
    case 721299:
      v22 = *(volatile void **)(v4 + 112);
      if ( v22 )
      {
        v23 = *(_DWORD *)(v7 + 8);
        v24 = v23;
        if ( *(_BYTE *)(v4 + 64) )
          ProbeForWrite(v22, v23, 1u);
        v25 = *(KSPIN_LOCK **)(v4 + 112);
        ResultLength = v25;
        v26 = *(_DWORD *)(v11 + 8);
        v102 = 0LL;
        v98 = 0;
        v27 = *(_QWORD *)(v9 + 160);
        if ( v27 )
        {
          for ( i = 0; ; ++i )
          {
            v98 = i;
            if ( i >= *(_DWORD *)(v9 + 168) )
              goto LABEL_52;
            if ( *(unsigned __int8 *)(v27 + 40LL * i + 4) == v26 )
              break;
          }
          v13 = v27 + 40LL * i;
          v102 = v13;
        }
LABEL_52:
        if ( v13 )
        {
          v29 = *(unsigned __int16 *)(v13 + 26);
          if ( v23 >= v29 )
            v23 = *(unsigned __int16 *)(v13 + 26);
          memmove(v25, *(const void **)(v13 + 32), v23);
          v23 = *(unsigned __int16 *)(v13 + 26);
          DeviceProperty = v24 < v29 ? 0xC0000206 : 0;
        }
        else
        {
          TraceLoggingGetCollectionDescFailed(v9, v26);
          DeviceProperty = -1073741762;
        }
        v100 = DeviceProperty;
        *(_QWORD *)(v4 + 56) = v23;
        v16 = v89;
        LOBYTE(v13) = 0;
        goto LABEL_62;
      }
      DeviceProperty = -1073741306;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 3;
        WPP_RECORDER_SF_qdqd(
          *(_QWORD *)(v9 + 672),
          v8,
          4,
          52,
          (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v11 + 64) + 32LL),
          *(_DWORD *)(v11 + 8),
          *(_QWORD *)(v11 + 48),
          6);
        v8 = v89;
      }
      TraceLoggingIrpIoctlFailed(v9, v8, "Invalid buffer");
      v16 = v89;
LABEL_62:
      v105 = 1;
      goto LABEL_219;
    case 721324:
      v105 = 1;
      if ( *(_DWORD *)(v7 + 16) == 1 )
      {
        v18 = *(unsigned __int8 **)(v4 + 24);
        if ( v18 )
        {
          LODWORD(v8) = *v18;
          *(_BYTE *)(a1 + 290) = v8;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qdqc(
              *(_QWORD *)(v9 + 672),
              v8,
              (unsigned int)&WPP_RECORDER_INITIALIZED,
              a4,
              BugCheckOnFailure,
              *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
              *(_DWORD *)(a1 + 40),
              *(_QWORD *)(a1 + 80),
              v8);
          DeviceProperty = 0;
          goto LABEL_216;
        }
        v17 = "Null Buffer";
      }
      else
      {
        v17 = "Input size incorrect";
      }
      TraceLoggingIrpIoctlFailed(v9, 721324LL, v17);
      DeviceProperty = -1073741811;
      goto LABEL_216;
    case 721328:
      v105 = 1;
      if ( *(_DWORD *)(v7 + 16) == 4 )
      {
        v19 = *(_DWORD **)(v4 + 24);
        if ( v19 )
        {
          if ( *v19 <= 0x186A0u )
          {
            HidpFdoNotifyPdoIdleTimeout(v9, v11);
            DeviceProperty = 0;
          }
          else
          {
            TraceLoggingIrpIoctlFailed(v9, 721328LL, "Timeout too long");
            DeviceProperty = -1073741811;
          }
        }
        else
        {
          TraceLoggingIrpIoctlFailed(v9, 721328LL, "Null Buffer");
          DeviceProperty = -1073741811;
        }
      }
      else
      {
        TraceLoggingIrpIoctlFailed(v9, 721328LL, "Input size incorrect");
        DeviceProperty = -1073741811;
      }
      goto LABEL_216;
    case 721459:
      v14 = v9;
      if ( *(_DWORD *)(v7 + 16) )
      {
        v15 = 721459LL;
        goto LABEL_13;
      }
      DeviceProperty = HidpFdoEnqueuePdoDeviceResetNotification((__int64 *)v9, v11, v4, &v91);
      v16 = v89;
      if ( DeviceProperty == 259 )
        goto LABEL_229;
      v105 = 1;
      goto LABEL_219;
    case 721499:
      v20 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 296), 1u);
      if ( !((v20 + 1 < 0) ^ __OFADD__(1, v20) | (v20 == -1)) )
      {
        HidpFdoAcquirePoFxPowerReferenceWithTag(v9, 16LL, 0LL);
        DeviceProperty = 0;
        goto LABEL_216;
      }
      DeviceProperty = -1073741436;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_216;
      v21 = 49;
      goto LABEL_39;
    case 721503:
      if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 296)) < 0 )
      {
        DeviceProperty = -1073741436;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v21 = 50;
LABEL_39:
          WPP_RECORDER_SF_qdqqcLdl(
            *(_QWORD *)(v9 + 672),
            v8,
            (unsigned int)&WPP_RECORDER_INITIALIZED,
            v21,
            BugCheckOnFailure,
            *(_QWORD *)(*(_QWORD *)(v11 + 64) + 32LL),
            *(_DWORD *)(v11 + 8),
            *(_QWORD *)(v11 + 48),
            v4);
        }
      }
      else
      {
        HidpFdoReleasePoFxPowerReferenceWithTag(v9, 16LL, 0LL);
        DeviceProperty = 0;
      }
      goto LABEL_216;
    case 721511:
      v14 = v9;
      if ( *(_DWORD *)(v7 + 16) )
      {
        v15 = 721511LL;
LABEL_13:
        DeviceProperty = -1073741808;
        TraceLoggingIrpIoctlFailed(v14, v15, "Invalid input length");
        v105 = 1;
        v16 = v89;
      }
      else
      {
        DeviceProperty = HidpFdoEnqueuePdoDevicePresenceNotification(v9, v11, v4);
        v16 = v89;
        if ( DeviceProperty == 259 )
          goto LABEL_229;
        v105 = 1;
      }
      goto LABEL_219;
    case 721512:
      v105 = 1;
      v30 = *(_QWORD *)(v7 + 48);
      if ( v30 && (v31 = *(_QWORD *)(v30 + 24)) != 0 )
      {
        if ( *(_DWORD *)(v7 + 16) == 1 )
        {
          v32 = *(unsigned __int8 **)(v4 + 24);
          if ( v32 )
          {
            v33 = *v32;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_qdqcqq(
                *(_QWORD *)(v9 + 672),
                v8,
                (unsigned int)&WPP_RECORDER_INITIALIZED,
                a4,
                BugCheckOnFailure,
                *(_QWORD *)(*(_QWORD *)(v11 + 64) + 32LL),
                *(_DWORD *)(v11 + 8),
                *(_QWORD *)(v11 + 48),
                v33,
                v30,
                *(_QWORD *)(v30 + 24));
            HidpFdoNotifyPdoClientInputSuppression(v9, v11, v31, v33);
            DeviceProperty = 0;
          }
          else
          {
            TraceLoggingIrpIoctlFailed(v9, v8, "Null Buffer");
            DeviceProperty = -1073741811;
          }
        }
        else
        {
          TraceLoggingIrpIoctlFailed(v9, v8, "Input size incorrect");
          DeviceProperty = -1073741811;
        }
      }
      else
      {
        DeviceProperty = -1073741727;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( v30 )
            v13 = *(_QWORD *)(v30 + 24);
          WPP_RECORDER_SF_qdqqqqd(
            *(_QWORD *)(v9 + 672),
            v8,
            (unsigned int)&WPP_RECORDER_INITIALIZED,
            a4,
            BugCheckOnFailure,
            *(_QWORD *)(*(_QWORD *)(v11 + 64) + 32LL),
            *(_DWORD *)(v11 + 8),
            *(_QWORD *)(v11 + 48),
            v4,
            v30,
            v13,
            97);
        }
      }
      goto LABEL_216;
    default:
      v34 = *(_QWORD *)(a1 + 96) + 32LL;
      v99 = v34;
      v35 = MEMORY[0xFFFFF78000000014];
      _InterlockedExchange64((volatile __int64 *)(v34 + 2112), MEMORY[0xFFFFF78000000014]);
      _InterlockedExchange64((volatile __int64 *)(a1 + 368), v35);
      HidpFdoAcquirePoFxPowerReferenceWithTag(v34, 8LL, v4);
      v106 = 1;
      SpinLock = (PKSPIN_LOCK)(v34 + 384);
      v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v34 + 384));
      DeviceProperty = 0;
      v37 = *(_DWORD *)(v34 + 1720);
      if ( v37 )
      {
        v38 = v37 - 1;
        if ( v38 )
        {
          if ( v38 != 1 )
            goto LABEL_89;
          _InterlockedExchange64((volatile __int64 *)(v4 + 104), (__int64)&PowerDelayedCancelRoutine);
          if ( *(_BYTE *)(v4 + 68) )
          {
            if ( _InterlockedExchange64((volatile __int64 *)(v4 + 104), 0LL) )
            {
              DeviceProperty = -1073741536;
              goto LABEL_89;
            }
            *(_QWORD *)(v4 + 176) = v4 + 168;
            *(_QWORD *)(v4 + 168) = v4 + 168;
          }
          else
          {
            v39 = (_QWORD *)(v4 + 168);
            v40 = *(_QWORD **)(v34 + 400);
            if ( *v40 != v34 + 392 )
              __fastfail(3u);
            *v39 = v34 + 392;
            *(_QWORD *)(v4 + 176) = v40;
            *v40 = v39;
            *(_QWORD *)(v34 + 400) = v39;
          }
          ++*(_DWORD *)(v34 + 408);
          *(_QWORD *)(v4 + 120) = ResultLength;
          *(_BYTE *)(*(_QWORD *)(v4 + 184) + 3LL) |= 1u;
          DeviceProperty = 259;
        }
        else
        {
          ++*(_DWORD *)(v34 + 1860);
        }
      }
      else
      {
        DeviceProperty = -1073741811;
      }
LABEL_89:
      KeReleaseSpinLock(SpinLock, v36);
      v41 = DeviceProperty == 0;
      if ( DeviceProperty < 0 )
      {
        HidpFdoReleasePoFxPowerReferenceWithTag(v99, 8LL, v4);
        v106 = 0;
        v41 = DeviceProperty == 0;
      }
      if ( !v41 )
      {
        v105 = DeviceProperty != 259;
        goto LABEL_216;
      }
      v8 = v89;
      if ( v89 > 0x294140 )
      {
        if ( v89 != 2703684 )
        {
LABEL_208:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v8) = 3;
            WPP_RECORDER_SF_qdqL(
              *(_QWORD *)(v9 + 672),
              v8,
              4,
              65,
              (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v11 + 64) + 32LL),
              *(_DWORD *)(v11 + 8),
              *(_QWORD *)(v11 + 48),
              v89);
          }
          DeviceProperty = -1073741808;
          goto LABEL_216;
        }
        HidclassCollection = GetHidclassCollection(v9, *(unsigned int *)(v11 + 8));
        if ( HidclassCollection )
        {
          DeviceProperty = QueuePowerEventIrp(HidclassCollection, v4);
          if ( DeviceProperty == 259 )
          {
            v105 = 0;
            HidpFdoResumeIdleForIo(v9, v4);
          }
          goto LABEL_216;
        }
LABEL_206:
        DeviceProperty = -1073741667;
        v16 = v89;
        TraceLoggingIrpIoctlFailed(v9, v89, "Cannot find collection");
        goto LABEL_217;
      }
      if ( v89 == 2703680 )
      {
        v81 = GetHidclassCollection(v9, *(unsigned int *)(v11 + 8));
        if ( v81 )
        {
          if ( *(_DWORD *)(v7 + 8) < 4u )
          {
            DeviceProperty = -1073741306;
            *(_QWORD *)(v4 + 56) = 4LL;
            v16 = 64;
            TraceLoggingIrpIoctlFailed(v9, 2703680LL, "Invalid Buffer");
            goto LABEL_217;
          }
          LODWORD(ResultLength) = 0;
          DeviceProperty = HidP_SysPowerCaps(*(PHIDP_PREPARSED_DATA *)(v81 + 304), (PULONG)&ResultLength);
          if ( DeviceProperty >= 0 )
          {
            **(_DWORD **)(v4 + 24) = (_DWORD)ResultLength;
            *(_QWORD *)(v4 + 56) = 4LL;
          }
          goto LABEL_216;
        }
        goto LABEL_206;
      }
      v6 = (_DWORD *)0x1C0000000LL;
      switch ( v89 )
      {
        case 0xB0190u:
        case 0xB0194u:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v8) = 3;
            WPP_RECORDER_SF_qdqL(
              *(_QWORD *)(v9 + 672),
              v8,
              4,
              55,
              (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v11 + 64) + 32LL),
              *(_DWORD *)(v11 + 8),
              *(_QWORD *)(v11 + 48),
              v89);
          }
          DeviceProperty = -1073741822;
          goto LABEL_216;
        case 0xB0191u:
        case 0xB0192u:
        case 0xB0195u:
        case 0xB01A2u:
        case 0xB01A6u:
          SetReport = HidpGetSetReport(ResultLength, v4, *(unsigned int *)(v7 + 24), &v90);
          goto LABEL_139;
        case 0xB0197u:
          if ( *(_QWORD *)(*(_QWORD *)(v7 + 48) + 24LL) )
          {
            HidpFlushReportQueue();
            DeviceProperty = 0;
            goto LABEL_216;
          }
          DeviceProperty = -1073741727;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_116;
          v48 = 56;
          goto LABEL_115;
        case 0xB0198u:
          v49 = GetHidclassCollection(v9, *(unsigned int *)(v11 + 8));
          if ( !v49 || !*(_BYTE *)(v49 + 292) )
            goto LABEL_124;
          v50 = *(_DWORD **)(v4 + 24);
          if ( !v50 || *(_DWORD *)(v7 + 8) < 4u )
            goto LABEL_123;
          *v50 = *(_DWORD *)(v49 + 80);
          *(_QWORD *)(v4 + 56) = 4LL;
          DeviceProperty = 0;
          goto LABEL_216;
        case 0xB019Au:
          v62 = ResultLength[12];
          v63 = *(_QWORD *)(v4 + 184);
          *(_BYTE *)(v63 - 72) = 15;
          *(_DWORD *)(v63 - 48) = 721306;
          *(_DWORD *)(v63 - 64) = *(_DWORD *)(v63 + 8);
          DeviceProperty = HidpCallDriverAsynchronous(*(_QWORD *)(v62 + 32), v4);
          v16 = v89;
          goto LABEL_229;
        case 0xB019Cu:
          v51 = GetHidclassCollection(v9, *(unsigned int *)(v11 + 8));
          v52 = v51;
          if ( !v51 || !*(_BYTE *)(v51 + 292) )
          {
LABEL_124:
            DeviceProperty = -1073741808;
            v16 = v89;
            TraceLoggingIrpIoctlFailed(v9, v89, "Cannot find collection for poll");
            goto LABEL_217;
          }
          v53 = *(unsigned int **)(v4 + 24);
          if ( !v53 || *(_DWORD *)(v7 + 16) < 4u )
          {
LABEL_123:
            DeviceProperty = -1073741306;
            v16 = v89;
            TraceLoggingIrpIoctlFailed(v9, v89, "Invalid buffer size");
            goto LABEL_217;
          }
          v54 = *v53;
          v55 = *(_QWORD *)(*(_QWORD *)(v7 + 48) + 24LL);
          if ( !v55 )
          {
            DeviceProperty = -1073741727;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v8) = 3;
              WPP_RECORDER_SF_qdqd(
                *(_QWORD *)(v9 + 672),
                v8,
                4,
                57,
                (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v11 + 64) + 32LL),
                *(_DWORD *)(v11 + 8),
                *(_QWORD *)(v11 + 48),
                97);
            }
            v16 = v89;
            TraceLoggingIrpIoctlFailed(v9, v89, "FsContext NULL");
            goto LABEL_217;
          }
          if ( v54 )
          {
            if ( v54 > 0x2710 )
              v54 = 10000;
            *(_DWORD *)(v52 + 80) = v54;
            *(_BYTE *)(v55 + 117) = 0;
            StopPollingLoop(v52, 0LL);
            StartPollingLoop(v9, v52, 0LL);
            DeviceProperty = 0;
          }
          else
          {
            *(_BYTE *)(v55 + 117) = 1;
            DeviceProperty = 0;
          }
          goto LABEL_216;
        case 0xB019Eu:
          v64 = **(_DEVICE_OBJECT ***)(v11 + 64);
          v65 = *(_DWORD *)(v7 + 8);
          v66 = *(_QWORD *)(v4 + 8);
          v67 = 0LL;
          if ( v66 )
          {
            if ( (*(_BYTE *)(v66 + 10) & 5) != 0 )
              v67 = *(PVOID *)(v66 + 24);
            else
              v67 = MmMapLockedPagesSpecifyCache((PMDL)v66, 0, MmCached, 0LL, 0, 0x40000010u);
          }
          if ( v67 && v65 )
          {
            LODWORD(ResultLength) = 0;
            DeviceProperty = IoGetDeviceProperty(v64, DevicePropertyHardwareID, v65, v67, (PULONG)&ResultLength);
            if ( DeviceProperty >= 0 )
              *(_QWORD *)(v4 + 56) = (unsigned int)ResultLength;
          }
          else
          {
            DeviceProperty = -1073741592;
          }
          goto LABEL_216;
        case 0xB01A0u:
          v6 = *(_DWORD **)(v4 + 24);
          if ( !v6 || *(_DWORD *)(v7 + 8) < 4u )
            goto LABEL_111;
          v59 = *(_QWORD *)(*(_QWORD *)(v7 + 48) + 24LL);
          if ( v59 )
          {
            *v6 = *(_DWORD *)(v59 + 92);
            *(_QWORD *)(v4 + 56) = 4LL;
            DeviceProperty = 0;
            v16 = v89;
            goto LABEL_217;
          }
          DeviceProperty = -1073741727;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v8) = 3;
            WPP_RECORDER_SF_qdqd(
              *(_QWORD *)(v9 + 672),
              v8,
              4,
              58,
              (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v11 + 64) + 32LL),
              *(_DWORD *)(v11 + 8),
              *(_QWORD *)(v11 + 48),
              97);
          }
          goto LABEL_216;
        case 0xB01A4u:
          v60 = *(int **)(v4 + 24);
          if ( !v60 || *(_DWORD *)(v7 + 16) < 4u )
            goto LABEL_111;
          v61 = *v60;
          v6 = *(_DWORD **)(*(_QWORD *)(v7 + 48) + 24LL);
          if ( !v6 )
          {
            DeviceProperty = -1073741727;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_116;
            v48 = 59;
            goto LABEL_115;
          }
          if ( (unsigned int)(v61 - 2) <= 0x1FE )
          {
            v6[23] = v61;
            DeviceProperty = 0;
            v16 = v89;
            goto LABEL_217;
          }
          DeviceProperty = -1073741811;
          TraceLoggingIrpIoctlFailed(v9, v89, "Invalid input report queue size");
          goto LABEL_216;
        case 0xB01A8u:
          ResultLength = *(KSPIN_LOCK **)(v4 + 24);
          if ( !ResultLength )
            goto LABEL_111;
          v42 = *(_DWORD *)(v7 + 8);
          v43 = *(_DWORD *)(v11 + 8);
          BYTE5(Src) = 0;
          v44 = *(_QWORD *)(v9 + 160);
          if ( !v44 )
            goto LABEL_106;
          v45 = 0;
          v46 = *(_DWORD *)(v9 + 168);
          if ( !v46 )
            goto LABEL_106;
          break;
        case 0xB01BAu:
          v57 = 14LL;
          goto LABEL_142;
        case 0xB01BEu:
          v57 = 15LL;
          goto LABEL_142;
        case 0xB01C2u:
          v57 = 16LL;
LABEL_142:
          DeviceProperty = HidpGetDeviceString(v9, v4, v57);
          v16 = v89;
          goto LABEL_229;
        case 0xB01E2u:
          v58 = *(unsigned int **)(v4 + 24);
          if ( !v58 || *(_DWORD *)(v7 + 16) < 4u )
          {
LABEL_111:
            DeviceProperty = -1073741811;
            TraceLoggingIrpIoctlFailed(v9, v89, "Invalid buffer");
            goto LABEL_216;
          }
          DeviceProperty = HidpGetIndexedString(v9, v4, *v58);
          v16 = v89;
          goto LABEL_229;
        case 0xB01E6u:
          DeviceProperty = HidpGetMsGenreDescriptor(v9, v4);
          v16 = v89;
          goto LABEL_229;
        case 0xB020Bu:
          v68 = *(_QWORD *)(*(_QWORD *)(v7 + 48) + 24LL);
          if ( !v68 )
          {
            DeviceProperty = -1073741727;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_116;
            v48 = 60;
            goto LABEL_115;
          }
          v69 = (KSPIN_LOCK *)GetHidclassCollection(v9, *(unsigned int *)(v11 + 8));
          ResultLength = v69;
          if ( !v69 )
          {
            DeviceProperty = -1073741823;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_180;
            v71 = 61;
            goto LABEL_179;
          }
          if ( !*(_BYTE *)(v68 + 118) )
          {
            v16 = v89;
            TraceLoggingIrpIoctlFailed(v9, v89, "Secure open not enabled");
            DeviceProperty = -1073741727;
            goto LABEL_217;
          }
          v72 = v69 + 43;
          v73 = KeAcquireSpinLockRaiseToDpc(v69 + 43);
          ++*(_DWORD *)(v68 + 120);
          ++*((_DWORD *)ResultLength + 84);
          KeReleaseSpinLock(v72, v73);
          goto LABEL_216;
        case 0xB020Fu:
          v74 = *(_QWORD *)(*(_QWORD *)(v7 + 48) + 24LL);
          if ( !v74 )
          {
            DeviceProperty = -1073741727;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v48 = 62;
LABEL_115:
              LOBYTE(v8) = 3;
              WPP_RECORDER_SF_qdqd(
                *(_QWORD *)(v9 + 672),
                v8,
                4,
                v48,
                (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v11 + 64) + 32LL),
                *(_DWORD *)(v11 + 8),
                *(_QWORD *)(v11 + 48),
                97);
              v8 = v89;
            }
LABEL_116:
            TraceLoggingIrpIoctlFailed(v9, v8, "FsContext NULL");
            goto LABEL_216;
          }
          v75 = GetHidclassCollection(v9, *(unsigned int *)(v11 + 8));
          v76 = v75;
          if ( !v75 )
          {
            DeviceProperty = -1073741823;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v71 = 63;
LABEL_179:
              LOBYTE(v70) = 3;
              WPP_RECORDER_SF_qdqd(
                *(_QWORD *)(v9 + 672),
                v70,
                4,
                v71,
                (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v11 + 64) + 32LL),
                *(_DWORD *)(v11 + 8),
                *(_QWORD *)(v11 + 48),
                1);
            }
LABEL_180:
            v16 = v89;
            TraceLoggingIrpIoctlFailed(v9, v89, "Cannot find collection");
            goto LABEL_217;
          }
          if ( !*(_BYTE *)(v74 + 118) )
          {
            DeviceProperty = -1073741727;
            v16 = v89;
            TraceLoggingIrpIoctlFailed(v9, v89, "Secure open not enabled");
            goto LABEL_217;
          }
          v77 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v75 + 344));
          v78 = *(_DWORD *)(v74 + 120);
          if ( v78 )
          {
            *(_DWORD *)(v74 + 120) = v78 - 1;
            --*(_DWORD *)(v76 + 336);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v76 + 344), v77);
          goto LABEL_216;
        case 0xB0263u:
          v79 = *(_QWORD *)(v4 + 8);
          if ( !v79
            || (v80 = *(_BYTE **)(v7 + 32), (_BYTE *)(*(_QWORD *)(v79 + 32) + *(unsigned int *)(v79 + 44)) != v80) )
          {
            DeviceProperty = -1073741808;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v8) = 2;
              WPP_RECORDER_SF_qdqqd(
                *(_QWORD *)(v9 + 672),
                v8,
                4,
                64,
                (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v11 + 64) + 32LL),
                *(_DWORD *)(v11 + 8),
                *(_QWORD *)(v11 + 48),
                v4,
                16);
            }
            v105 = 1;
            v16 = v89;
            goto LABEL_218;
          }
          SetReport = HidpWriteReport(v9, v11, v4, v80, *(_DWORD *)(v7 + 16), *(_BYTE *)(v9 + 1968), &v90);
LABEL_139:
          DeviceProperty = SetReport;
          v16 = v89;
          if ( !v90 )
          {
            v105 = 1;
            goto LABEL_218;
          }
          goto LABEL_229;
        default:
          goto LABEL_208;
      }
      while ( *(unsigned __int8 *)(v44 + 40LL * v45 + 4) != v43 )
      {
        if ( ++v45 >= v46 )
          goto LABEL_106;
      }
      v13 = v44 + 40LL * v45;
LABEL_106:
      if ( v13 )
      {
        LODWORD(Src) = *(unsigned __int16 *)(v13 + 26);
        BYTE4(Src) = *(_BYTE *)(*(_QWORD *)(v9 + 8) + 296LL);
        HIWORD(Src) = *(_WORD *)(v9 + 108);
        v96 = *(_WORD *)(v9 + 110);
        v97 = *(_WORD *)(v9 + 112);
        v47 = 12LL;
        if ( v42 < 0xC )
          v47 = v42;
        DeviceProperty = v42 < 0xC ? 0xC0000206 : 0;
        memmove(ResultLength, &Src, v47);
        *(_QWORD *)(v4 + 56) = 12LL;
      }
      else
      {
        TraceLoggingGetCollectionDescFailed(v9, v43);
        DeviceProperty = -1073741762;
        *(_QWORD *)(v4 + 56) = v42;
      }
LABEL_216:
      v16 = v89;
LABEL_217:
      if ( v105 )
      {
LABEL_218:
        LOBYTE(v13) = v106;
LABEL_219:
        *(_DWORD *)(v4 + 48) = DeviceProperty;
        IofCompleteRequest((PIRP)v4, 0);
        if ( (_BYTE)v13 )
        {
          v83 = 0;
          v84 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 384));
          LOBYTE(ResultLength) = v84;
          if ( *(int *)(v9 + 1860) <= 0 )
          {
            HidpDbgBreak("Invalid InFlightIoCount");
            v84 = (unsigned __int8)ResultLength;
          }
          v41 = (*(_DWORD *)(v9 + 1860))-- == 1;
          if ( v41 && *(_BYTE *)(v9 + 1724) )
          {
            *(_BYTE *)(v9 + 1724) = 0;
            v83 = 1;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 384), v84);
          if ( v83 )
            HIDSM_AddEvent((char *)(v9 + 704), 2022);
          HidpFdoReleasePoFxPowerReferenceWithTag(v9, 8LL, v4);
        }
      }
      LOBYTE(v13) = v105;
LABEL_229:
      if ( v92 )
      {
        if ( (_BYTE)v13 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_240;
          WPP_RECORDER_SF_qdqqcLdd(
            *(_QWORD *)(v9 + 672),
            *(_QWORD *)(v11 + 64),
            (_DWORD)v6,
            a4,
            BugCheckOnFailure,
            *(_QWORD *)(*(_QWORD *)(v11 + 64) + 32LL),
            *(_DWORD *)(v11 + 8),
            *(_QWORD *)(v11 + 48),
            v4,
            v88,
            v16,
            DeviceProperty,
            v91);
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_240;
          v85 = DeviceProperty;
          if ( v91 )
            v85 = 3;
          WPP_RECORDER_SF_qdqqcLd(
            *(_QWORD *)(v9 + 672),
            v8,
            (_DWORD)v6,
            a4,
            BugCheckOnFailure,
            *(_QWORD *)(*(_QWORD *)(v11 + 64) + 32LL),
            *(_DWORD *)(v11 + 8),
            *(_QWORD *)(v11 + 48),
            v4,
            v88,
            v16,
            v85);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v8) = 5;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v8,
          4,
          68,
          (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids);
      }
LABEL_240:
      if ( v91 )
        return 259;
      return (unsigned int)DeviceProperty;
  }
}
