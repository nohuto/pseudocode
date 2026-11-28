/*
 * XREFs of HidpIrpMajorRead @ 0x1C0006630
 * Callers:
 *     HidpMajorHandler @ 0x1C0001DE0 (HidpMajorHandler.c)
 * Callees:
 *     EnqueueInterruptReadIrp @ 0x1C0003AB8 (EnqueueInterruptReadIrp.c)
 *     HidpCopyInputReportToUser @ 0x1C0005A14 (HidpCopyInputReportToUser.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C00075C0 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C0008030 (WPP_RECORDER_SF_qdqq.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C000E520 (WPP_RECORDER_SF_qdq.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0014BA4 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     memmove @ 0x1C0015580 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0019308 (WPP_RECORDER_SF_qdqL.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C001AE6C (TraceLoggingIoAllocateWorkItemFailed.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C001C544 (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001C628 (TraceLoggingGetCollectionDescFailed.c)
 *     EnqueuePolledReadIrp @ 0x1C001E018 (EnqueuePolledReadIrp.c)
 *     ReadPolledDevice @ 0x1C001E554 (ReadPolledDevice.c)
 */

__int64 __fastcall HidpIrpMajorRead(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v3; // rbx
  __int64 v4; // r14
  void *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // r12
  char *v9; // r8
  unsigned int v10; // ebx
  char v11; // bp
  __int64 v12; // r15
  unsigned int v13; // r9d
  int v14; // edx
  char *v15; // rax
  __int64 v16; // r10
  unsigned __int16 *v17; // rdi
  unsigned int v18; // r9d
  unsigned int v19; // edx
  __int64 v20; // rcx
  int v21; // edx
  __int64 v22; // rcx
  int v23; // ecx
  int v24; // edx
  int v25; // edx
  unsigned int v26; // ecx
  int Irp; // ebx
  __int64 v28; // rcx
  PVOID v29; // rbp
  KIRQL v30; // bl
  int v31; // eax
  int v32; // ebx
  KIRQL v33; // al
  char v34; // cl
  __int64 v35; // rcx
  int v36; // ebp
  char *v37; // r8
  unsigned int v38; // edx
  char *v39; // r12
  __int64 v40; // rcx
  _QWORD *v41; // r14
  _QWORD *v42; // rdi
  __int64 v43; // rax
  __int64 v44; // rcx
  _QWORD *v45; // rax
  _QWORD *v46; // rdx
  _QWORD *v47; // rcx
  unsigned __int32 v48; // eax
  CCHAR v49; // dl
  int v50; // edx
  __int64 Pool2; // rdi
  __int64 v52; // rdx
  __int64 v53; // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v55; // rdx
  __int64 v56; // rax
  __int64 v58; // [rsp+50h] [rbp-58h]
  int v59; // [rsp+58h] [rbp-50h]
  KIRQL v60; // [rsp+B0h] [rbp+8h]
  __int64 v61; // [rsp+B8h] [rbp+10h]
  unsigned int v62; // [rsp+B8h] [rbp+10h]
  int v63; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v64; // [rsp+C8h] [rbp+20h]

  v2 = a1 + 32;
  v3 = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD *)(a1 + 96) + 32LL;
  v58 = v4;
  v61 = v3;
  v6 = &WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      17,
      (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids);
    v6 = &WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids;
  }
  v7 = *(_QWORD *)(v3 + 48);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 24);
    v64 = v8;
    if ( v8 )
    {
      v9 = *(char **)(v4 + 152);
      v10 = *(_DWORD *)(v2 + 8);
      v11 = 0;
      v12 = 0LL;
      if ( !v9 )
        goto LABEL_13;
      if ( v9 == MmBadPointer )
        goto LABEL_13;
      v13 = *(_DWORD *)(v4 + 168);
      v14 = 0;
      if ( !v13 )
        goto LABEL_13;
      while ( 1 )
      {
        v15 = &v9[424 * v14];
        if ( *(_DWORD *)v15 == v10 )
          break;
        if ( ++v14 >= v13 )
          goto LABEL_13;
      }
      v12 = (__int64)&v9[424 * v14];
      if ( !v15 )
LABEL_13:
        TraceLoggingGetClassCollectionFailed(v4, v10);
      v16 = *(_QWORD *)(v4 + 160);
      v17 = 0LL;
      if ( !v16 )
        goto LABEL_20;
      v18 = *(_DWORD *)(v4 + 168);
      v19 = 0;
      if ( !v18 )
        goto LABEL_20;
      while ( 1 )
      {
        v20 = 5LL * v19;
        if ( *(unsigned __int8 *)(v16 + 40LL * v19 + 4) == v10 )
          break;
        if ( ++v19 >= v18 )
          goto LABEL_20;
      }
      v17 = (unsigned __int16 *)(v16 + 40LL * v19);
      if ( !v17 )
LABEL_20:
        TraceLoggingGetCollectionDescFailed(v4, v10);
      if ( v17 )
      {
        if ( v12 )
        {
LABEL_26:
          if ( *(_DWORD *)(v12 + 12) == 2 && (*(_DWORD *)(v8 + 108) & 1) == 0 )
            MicrosoftTelemetryAssertTriggeredArgsMsgKM(
              v20,
              *(unsigned __int16 *)(v12 + 10) | (*(unsigned __int16 *)(v12 + 8) << 16),
              *(unsigned __int16 *)(v4 + 110) | (*(unsigned __int16 *)(v4 + 108) << 16),
              "Reading kbd using a non-read file handle");
LABEL_29:
          *(_BYTE *)(v8 + 184) = 1;
          v23 = *(_DWORD *)(v4 + 1720);
          if ( (unsigned int)(v23 - 1) > 1 )
            goto LABEL_108;
          v24 = *(_DWORD *)(v2 + 4);
          if ( (unsigned int)(v24 - 3) > 2 )
            goto LABEL_108;
          if ( v23 == 2 || (unsigned int)(v24 - 4) <= 1 )
            v11 = 1;
          v25 = 0;
          *(_QWORD *)(a2 + 56) = 0LL;
          if ( !v12 || !v17 )
          {
LABEL_108:
            Irp = -1073741667;
            goto LABEL_109;
          }
          v26 = *(_DWORD *)(v61 + 8);
          if ( v26 < v17[10] )
          {
            Irp = -1073741306;
            goto LABEL_109;
          }
          if ( *(_BYTE *)(v12 + 292) )
          {
            if ( v11 )
            {
              Irp = EnqueuePolledReadIrp(v12, a2);
            }
            else
            {
              if ( *(_BYTE *)(v8 + 117) && !*(_BYTE *)(v12 + 252) && v26 >= *(_DWORD *)(v12 + 248) )
              {
                v28 = *(_QWORD *)(a2 + 8);
                if ( v28
                  && ((*(_BYTE *)(v28 + 10) & 5) == 0
                    ? (v29 = MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, 0x40000010u))
                    : (v29 = *(PVOID *)(v28 + 24)),
                      v29) )
                {
                  v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 232));
                  memmove(v29, *(const void **)(v12 + 240), *(unsigned int *)(v12 + 248));
                  *(_QWORD *)(a2 + 56) = *(unsigned int *)(v12 + 248);
                  KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 232), v30);
                  Irp = 0;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
                  {
                    WPP_RECORDER_SF_qdqqd(
                      *(_QWORD *)(v4 + 672),
                      5,
                      5,
                      19,
                      (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids,
                      *(_QWORD *)(*(_QWORD *)(v2 + 64) + 32LL),
                      *(_DWORD *)(v2 + 8),
                      *(_QWORD *)(v2 + 48),
                      a2,
                      0);
                  }
                }
                else
                {
                  Irp = -1073741592;
                }
                goto LABEL_109;
              }
              Irp = EnqueuePolledReadIrp(v12, a2);
              if ( Irp >= 0 && *(_BYTE *)(v8 + 117) )
                ReadPolledDevice(v2, 0LL);
            }
LABEL_105:
            if ( Irp == 259 )
            {
LABEL_124:
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
                  WPP_RECORDER_SF_(
                    WPP_GLOBAL_Control->DeviceExtension,
                    5,
                    5,
                    25,
                    (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids);
              }
              return (unsigned int)Irp;
            }
LABEL_109:
            v48 = _InterlockedIncrement((volatile signed __int32 *)(v8 + 128));
            *(_DWORD *)(a2 + 48) = Irp;
            if ( v48 > 4 )
            {
              Pool2 = ExAllocatePool2(64LL, 24LL, 1130654024LL);
              if ( Pool2 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v52 = *(_QWORD *)(v2 + 64);
                  v53 = *(_QWORD *)(v52 + 32);
                  LOBYTE(v52) = 3;
                  WPP_RECORDER_SF_qdqqd(
                    *(_QWORD *)(v4 + 672),
                    v52,
                    5,
                    22,
                    (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids,
                    v53,
                    *(_DWORD *)(v2 + 8),
                    *(_QWORD *)(v2 + 48),
                    a2,
                    Irp);
                }
                WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v2 + 48));
                *(_QWORD *)(Pool2 + 8) = WorkItem;
                if ( WorkItem )
                {
                  *(_DWORD *)Pool2 = 1668182849;
                  *(_QWORD *)(Pool2 + 16) = a2;
                  *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
                  IoQueueWorkItem(
                    *(PIO_WORKITEM *)(Pool2 + 8),
                    AynchronousReadCompletionWorker,
                    DelayedWorkQueue,
                    (PVOID)Pool2);
                  Irp = 259;
                }
                else
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v55 = *(_QWORD *)(v2 + 64);
                    v56 = *(_QWORD *)(v55 + 32);
                    LOBYTE(v55) = 2;
                    WPP_RECORDER_SF_qdqq(
                      *(_QWORD *)(v4 + 672),
                      v55,
                      5,
                      23,
                      (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids,
                      v56,
                      *(_DWORD *)(v2 + 8),
                      *(_QWORD *)(v2 + 48),
                      a2);
                  }
                  TraceLoggingIoAllocateWorkItemFailed();
                  IofCompleteRequest((PIRP)a2, 0);
                  ExFreePoolWithTag((PVOID)Pool2, 0);
                }
                goto LABEL_123;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v50) = 2;
                WPP_RECORDER_SF_qdqq(
                  *(_QWORD *)(v4 + 672),
                  v50,
                  5,
                  24,
                  (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v2 + 64) + 32LL),
                  *(_DWORD *)(v2 + 8),
                  *(_QWORD *)(v2 + 48),
                  a2);
              }
              v49 = 0;
            }
            else
            {
              v49 = 6;
            }
            IofCompleteRequest((PIRP)a2, v49);
LABEL_123:
            _InterlockedDecrement((volatile signed __int32 *)(v8 + 128));
            goto LABEL_124;
          }
          v31 = *(_DWORD *)(v4 + 364);
          if ( v31 != 1 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v25) = 4;
            WPP_RECORDER_SF_qdqL(
              *(_QWORD *)(v4 + 672),
              v25,
              5,
              20,
              (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v2 + 64) + 32LL),
              *(_DWORD *)(v2 + 8),
              *(_QWORD *)(v2 + 48),
              v31);
          }
          v32 = *(_DWORD *)(v4 + 364);
          v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 72));
          v34 = v11;
          v60 = v33;
          if ( v32 != 1 )
            v34 = 1;
          if ( v34 )
          {
            Irp = EnqueueInterruptReadIrp(v12, (_QWORD *)v8, a2);
LABEL_104:
            KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 72), v60);
            goto LABEL_105;
          }
          v35 = *(_QWORD *)(a2 + 8);
          v36 = *(_DWORD *)(v61 + 8);
          if ( !v35
            || ((*(_BYTE *)(v35 + 10) & 5) == 0
              ? (v37 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v35, 0, MmCached, 0LL, 0, 0x40000010u))
              : (v37 = *(char **)(v35 + 24)),
                v59 = (int)v37,
                !v37) )
          {
            Irp = -1073741592;
            goto LABEL_104;
          }
          v38 = 0;
          v39 = v37;
          v62 = 0;
          Irp = 0;
          if ( v36 )
          {
            v40 = v64;
            v41 = (_QWORD *)(v64 + 40);
            while ( 1 )
            {
              v42 = (_QWORD *)*v41;
              v63 = v36;
              if ( v42 == v41 )
                goto LABEL_80;
              if ( (_QWORD *)v42[1] != v41 )
                goto LABEL_95;
              v43 = *v42;
              if ( *(_QWORD **)(*v42 + 8LL) != v42 )
                goto LABEL_95;
              *v41 = v43;
              *(_QWORD *)(v43 + 8) = v41;
              if ( v36 > 0 && *((_DWORD *)v42 + 4) > (unsigned int)v36 )
                break;
              v42[1] = v42;
              *v42 = v42;
              --*(_DWORD *)(v40 + 88);
              if ( !v42 )
                goto LABEL_80;
              Irp = HidpCopyInputReportToUser(v40, (unsigned __int8 *)v42 + 20, (__int64)v37, (unsigned int *)&v63, v39);
              ExFreePoolWithTag(v42, 0);
              if ( Irp < 0 )
              {
                if ( *(_DWORD *)(v12 + 12) == 2 )
                {
                  v4 = v58;
                  MicrosoftTelemetryAssertTriggeredArgsMsgKM(
                    v44,
                    v62,
                    *(unsigned __int16 *)(v58 + 110) | (*(unsigned __int16 *)(v58 + 108) << 16),
                    "Keyboard report dropped due to failed buffer copy.");
                  goto LABEL_103;
                }
LABEL_102:
                v4 = v58;
                goto LABEL_103;
              }
              v38 = v62 + 1;
              v39 += (unsigned int)v63;
              ++v62;
              v36 -= v63;
              if ( !v36 )
                goto LABEL_80;
              v40 = v64;
            }
            v45 = (_QWORD *)*v41;
            if ( *(_QWORD **)(*v41 + 8LL) != v41 )
              goto LABEL_95;
            *v42 = v45;
            v42[1] = v41;
            v45[1] = v42;
            *v41 = v42;
LABEL_80:
            if ( v38 )
            {
              *(_QWORD *)(a2 + 56) = (unsigned int)((_DWORD)v39 - v59);
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_102;
              v4 = v58;
              if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
                WPP_RECORDER_SF_qdqqd(
                  *(_QWORD *)(v58 + 672),
                  5,
                  5,
                  21,
                  (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v2 + 64) + 32LL),
                  *(_DWORD *)(v2 + 8),
                  *(_QWORD *)(v2 + 48),
                  a2,
                  Irp);
LABEL_103:
              v8 = v64;
              goto LABEL_104;
            }
            v4 = v58;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->DeviceExtension,
              5,
              5,
              13,
              (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids);
          }
          v8 = v64;
          _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)HidpCancelReadIrp);
          if ( *(_BYTE *)(a2 + 68) )
          {
            if ( _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
            {
              Irp = -1073741536;
LABEL_98:
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && LOWORD(WPP_GLOBAL_Control->DeviceType) )
              {
                WPP_RECORDER_SF_(
                  WPP_GLOBAL_Control->DeviceExtension,
                  5,
                  5,
                  14,
                  (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids);
              }
              goto LABEL_104;
            }
            *(_QWORD *)(a2 + 176) = a2 + 168;
            *(_QWORD *)(a2 + 168) = a2 + 168;
LABEL_97:
            _InterlockedIncrement((volatile signed __int32 *)(v12 + 16));
            Irp = 259;
            *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
            goto LABEL_98;
          }
          v46 = *(_QWORD **)(v8 + 32);
          v47 = (_QWORD *)(a2 + 168);
          if ( *v46 == v8 + 24 )
          {
            *v47 = v8 + 24;
            *(_QWORD *)(a2 + 176) = v46;
            *v46 = v47;
            *(_QWORD *)(v8 + 32) = v47;
            goto LABEL_97;
          }
LABEL_95:
          __fastfail(3u);
        }
        v21 = *v17;
        v22 = v17[1];
      }
      else
      {
        v21 = 0;
        v22 = 0LL;
      }
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v22,
        (unsigned int)v22 | (v21 << 16),
        *(unsigned __int16 *)(v4 + 110) | (*(unsigned __int16 *)(v4 + 108) << 16),
        "Client reading after FDO cleanup");
      if ( !v12 )
        goto LABEL_29;
      goto LABEL_26;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 3;
    WPP_RECORDER_SF_qdq(
      *(_QWORD *)(v4 + 672),
      (_DWORD)v6,
      5,
      18,
      (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v2 + 64) + 32LL),
      *(_DWORD *)(v2 + 8),
      *(_QWORD *)(v2 + 48));
  }
  *(_DWORD *)(a2 + 48) = -1073741727;
  IofCompleteRequest((PIRP)a2, 0);
  return 3221225569LL;
}
