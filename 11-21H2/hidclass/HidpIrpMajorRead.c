/*
 * XREFs of HidpIrpMajorRead @ 0x1C000BBA0
 * Callers:
 *     HidpMajorHandler @ 0x1C0001AA0 (HidpMajorHandler.c)
 * Callees:
 *     EnqueueInterruptReadIrp @ 0x1C0003A64 (EnqueueInterruptReadIrp.c)
 *     HidpCopyInputReportToUser @ 0x1C00058F4 (HidpCopyInputReportToUser.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C0009E70 (WPP_RECORDER_SF_qdqq.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C000A110 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C000E550 (WPP_RECORDER_SF_qdq.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0014650 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     memmove @ 0x1C0014FC0 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0018A60 (WPP_RECORDER_SF_qdqL.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C001A5DC (TraceLoggingIoAllocateWorkItemFailed.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C001BCD4 (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001BDB8 (TraceLoggingGetCollectionDescFailed.c)
 *     EnqueuePolledReadIrp @ 0x1C001D8A4 (EnqueuePolledReadIrp.c)
 *     ReadPolledDevice @ 0x1C001DDD4 (ReadPolledDevice.c)
 */

__int64 __fastcall HidpIrpMajorRead(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v3; // rbx
  __int64 v4; // r14
  void *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rbp
  char *v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // r15
  unsigned int v12; // r9d
  int v13; // edx
  char *v14; // rax
  __int64 v15; // r10
  unsigned __int16 *v16; // rdi
  unsigned int v17; // r9d
  unsigned int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // edx
  int v22; // ecx
  int v23; // edx
  char v24; // bp
  unsigned int v25; // ecx
  int Irp; // ebx
  __int64 v27; // rcx
  PVOID v28; // rbp
  KIRQL v29; // bl
  int v30; // eax
  int v31; // ebx
  KIRQL v32; // al
  char v33; // cl
  __int64 v34; // rcx
  int v35; // ebp
  char *v36; // r8
  char *v37; // r12
  unsigned int v38; // edx
  __int64 v39; // rcx
  _QWORD *v40; // r14
  _QWORD *v41; // rdi
  __int64 v42; // rax
  __int64 v43; // rcx
  _QWORD *v44; // rax
  _QWORD *v45; // rcx
  _QWORD *v46; // rdx
  unsigned __int32 v47; // eax
  CCHAR v48; // dl
  int v49; // edx
  __int64 Pool2; // rdi
  __int64 v51; // rdx
  __int64 v52; // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v54; // rdx
  __int64 v55; // rax
  __int64 v57; // [rsp+50h] [rbp-68h]
  int v58; // [rsp+58h] [rbp-60h]
  KIRQL v59; // [rsp+C0h] [rbp+8h]
  __int64 v60; // [rsp+C8h] [rbp+10h]
  unsigned int v61; // [rsp+C8h] [rbp+10h]
  int v62; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v63; // [rsp+D8h] [rbp+20h]

  v2 = a1 + 32;
  v3 = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD *)(a1 + 96) + 32LL;
  v63 = v4;
  v60 = v3;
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
    v57 = v8;
    if ( v8 )
    {
      v9 = *(char **)(v4 + 152);
      v10 = *(_DWORD *)(v2 + 8);
      v11 = 0LL;
      if ( !v9 )
        goto LABEL_13;
      if ( v9 == MmBadPointer )
        goto LABEL_13;
      v12 = *(_DWORD *)(v4 + 168);
      v13 = 0;
      if ( !v12 )
        goto LABEL_13;
      while ( 1 )
      {
        v14 = &v9[424 * v13];
        if ( *(_DWORD *)v14 == v10 )
          break;
        if ( ++v13 >= v12 )
          goto LABEL_13;
      }
      v11 = (__int64)&v9[424 * v13];
      if ( !v14 )
LABEL_13:
        TraceLoggingGetClassCollectionFailed(v4, v10);
      v15 = *(_QWORD *)(v4 + 160);
      v16 = 0LL;
      if ( !v15 )
        goto LABEL_20;
      v17 = *(_DWORD *)(v4 + 168);
      v18 = 0;
      if ( !v17 )
        goto LABEL_20;
      while ( 1 )
      {
        v19 = 5LL * v18;
        if ( *(unsigned __int8 *)(v15 + 40LL * v18 + 4) == v10 )
          break;
        if ( ++v18 >= v17 )
          goto LABEL_20;
      }
      v16 = (unsigned __int16 *)(v15 + 40LL * v18);
      if ( !v16 )
LABEL_20:
        TraceLoggingGetCollectionDescFailed(v4, v10);
      if ( v16 )
      {
        if ( v11 )
        {
LABEL_26:
          if ( *(_DWORD *)(v11 + 12) == 2 && (*(_DWORD *)(v8 + 108) & 1) == 0 )
            MicrosoftTelemetryAssertTriggeredArgsMsgKM(
              v19,
              *(unsigned __int16 *)(v11 + 10) | (*(unsigned __int16 *)(v11 + 8) << 16),
              *(unsigned __int16 *)(v4 + 110) | (*(unsigned __int16 *)(v4 + 108) << 16),
              "Reading kbd using a non-read file handle");
LABEL_29:
          *(_BYTE *)(v8 + 184) = 1;
          v22 = *(_DWORD *)(v4 + 1720);
          if ( (unsigned int)(v22 - 1) > 1
            || (v23 = *(_DWORD *)(v2 + 4), (unsigned int)(v23 - 3) > 2)
            || (v22 == 2 || (unsigned int)(v23 - 4) <= 1 ? (v24 = 1) : (v24 = 0),
                (*(_QWORD *)(a2 + 56) = 0LL, !v11) || !v16) )
          {
            Irp = -1073741667;
            goto LABEL_108;
          }
          v25 = *(_DWORD *)(v60 + 8);
          if ( v25 < v16[10] )
          {
            Irp = -1073741306;
            goto LABEL_108;
          }
          if ( *(_BYTE *)(v11 + 292) )
          {
            if ( v24 )
            {
              Irp = EnqueuePolledReadIrp(v11, a2);
            }
            else
            {
              if ( *(_BYTE *)(v57 + 117) && !*(_BYTE *)(v11 + 252) && v25 >= *(_DWORD *)(v11 + 248) )
              {
                v27 = *(_QWORD *)(a2 + 8);
                if ( v27
                  && ((*(_BYTE *)(v27 + 10) & 5) == 0
                    ? (v28 = MmMapLockedPagesSpecifyCache((PMDL)v27, 0, MmCached, 0LL, 0, 0x40000010u))
                    : (v28 = *(PVOID *)(v27 + 24)),
                      v28) )
                {
                  v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 232));
                  memmove(v28, *(const void **)(v11 + 240), *(unsigned int *)(v11 + 248));
                  *(_QWORD *)(a2 + 56) = *(unsigned int *)(v11 + 248);
                  KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 232), v29);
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
                goto LABEL_108;
              }
              Irp = EnqueuePolledReadIrp(v11, a2);
              if ( Irp >= 0 && *(_BYTE *)(v57 + 117) )
                ReadPolledDevice(v2, 0LL);
            }
LABEL_104:
            if ( Irp == 259 )
            {
LABEL_123:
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
LABEL_108:
            v47 = _InterlockedIncrement((volatile signed __int32 *)(v57 + 128));
            *(_DWORD *)(a2 + 48) = Irp;
            if ( v47 > 4 )
            {
              Pool2 = ExAllocatePool2(64LL, 24LL, 1130654024LL);
              if ( Pool2 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v51 = *(_QWORD *)(v2 + 64);
                  v52 = *(_QWORD *)(v51 + 32);
                  LOBYTE(v51) = 3;
                  WPP_RECORDER_SF_qdqqd(
                    *(_QWORD *)(v4 + 672),
                    v51,
                    5,
                    22,
                    (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids,
                    v52,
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
                    v54 = *(_QWORD *)(v2 + 64);
                    v55 = *(_QWORD *)(v54 + 32);
                    LOBYTE(v54) = 2;
                    WPP_RECORDER_SF_qdqq(
                      *(_QWORD *)(v4 + 672),
                      v54,
                      5,
                      23,
                      (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids,
                      v55,
                      *(_DWORD *)(v2 + 8),
                      *(_QWORD *)(v2 + 48),
                      a2);
                  }
                  TraceLoggingIoAllocateWorkItemFailed();
                  IofCompleteRequest((PIRP)a2, 0);
                  ExFreePoolWithTag((PVOID)Pool2, 0);
                }
                goto LABEL_122;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v49) = 2;
                WPP_RECORDER_SF_qdqq(
                  *(_QWORD *)(v4 + 672),
                  v49,
                  5,
                  24,
                  (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v2 + 64) + 32LL),
                  *(_DWORD *)(v2 + 8),
                  *(_QWORD *)(v2 + 48),
                  a2);
              }
              v48 = 0;
            }
            else
            {
              v48 = 6;
            }
            IofCompleteRequest((PIRP)a2, v48);
LABEL_122:
            _InterlockedDecrement((volatile signed __int32 *)(v57 + 128));
            goto LABEL_123;
          }
          v30 = *(_DWORD *)(v4 + 364);
          v31 = v30;
          if ( v30 != 1 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v23) = 4;
            WPP_RECORDER_SF_qdqL(
              *(_QWORD *)(v4 + 672),
              v23,
              5,
              20,
              (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v2 + 64) + 32LL),
              *(_DWORD *)(v2 + 8),
              *(_QWORD *)(v2 + 48),
              v30);
            v31 = *(_DWORD *)(v4 + 364);
          }
          v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v57 + 72));
          v33 = v24;
          v59 = v32;
          if ( v31 != 1 )
            v33 = 1;
          if ( v33 )
          {
            Irp = EnqueueInterruptReadIrp(v11, (_QWORD *)v57, a2);
            goto LABEL_103;
          }
          v34 = *(_QWORD *)(a2 + 8);
          v35 = *(_DWORD *)(v60 + 8);
          if ( !v34
            || ((*(_BYTE *)(v34 + 10) & 5) == 0
              ? (v36 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v34, 0, MmCached, 0LL, 0, 0x40000010u))
              : (v36 = *(char **)(v34 + 24)),
                v58 = (int)v36,
                !v36) )
          {
            Irp = -1073741592;
            goto LABEL_103;
          }
          v37 = v36;
          v38 = 0;
          Irp = 0;
          v61 = 0;
          if ( v35 )
          {
            v39 = v57;
            v40 = (_QWORD *)(v57 + 40);
            while ( 1 )
            {
              v41 = (_QWORD *)*v40;
              v62 = v35;
              if ( v41 == v40 )
                goto LABEL_80;
              if ( (_QWORD *)v41[1] != v40 )
                goto LABEL_95;
              v42 = *v41;
              if ( *(_QWORD **)(*v41 + 8LL) != v41 )
                goto LABEL_95;
              *v40 = v42;
              *(_QWORD *)(v42 + 8) = v40;
              if ( v35 > 0 && *((_DWORD *)v41 + 4) > (unsigned int)v35 )
                break;
              v41[1] = v41;
              *v41 = v41;
              --*(_DWORD *)(v39 + 88);
              Irp = HidpCopyInputReportToUser(v39, (unsigned __int8 *)v41 + 20, (__int64)v36, (unsigned int *)&v62, v37);
              ExFreePoolWithTag(v41, 0);
              if ( Irp < 0 )
              {
                if ( *(_DWORD *)(v11 + 12) == 2 )
                {
                  v4 = v63;
                  MicrosoftTelemetryAssertTriggeredArgsMsgKM(
                    v43,
                    v61,
                    *(unsigned __int16 *)(v63 + 110) | (*(unsigned __int16 *)(v63 + 108) << 16),
                    "Keyboard report dropped due to failed buffer copy.");
                  goto LABEL_103;
                }
LABEL_102:
                v4 = v63;
                goto LABEL_103;
              }
              v38 = v61 + 1;
              v37 += (unsigned int)v62;
              ++v61;
              v35 -= v62;
              if ( !v35 )
                goto LABEL_80;
              v39 = v57;
            }
            v44 = (_QWORD *)*v40;
            if ( *(_QWORD **)(*v40 + 8LL) != v40 )
              goto LABEL_95;
            *v41 = v44;
            v41[1] = v40;
            v44[1] = v41;
            *v40 = v41;
LABEL_80:
            if ( v38 )
            {
              *(_QWORD *)(a2 + 56) = (unsigned int)((_DWORD)v37 - v58);
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_102;
              v4 = v63;
              if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
                WPP_RECORDER_SF_qdqqd(
                  *(_QWORD *)(v63 + 672),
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
              KeReleaseSpinLock((PKSPIN_LOCK)(v57 + 72), v59);
              goto LABEL_104;
            }
            v4 = v63;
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
              goto LABEL_103;
            }
            *(_QWORD *)(a2 + 176) = a2 + 168;
            *(_QWORD *)(a2 + 168) = a2 + 168;
LABEL_97:
            _InterlockedIncrement((volatile signed __int32 *)(v11 + 16));
            Irp = 259;
            *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
            goto LABEL_98;
          }
          v45 = (_QWORD *)(a2 + 168);
          v46 = *(_QWORD **)(v57 + 32);
          if ( *v46 == v57 + 24 )
          {
            *v45 = v57 + 24;
            *(_QWORD *)(a2 + 176) = v46;
            *v46 = v45;
            *(_QWORD *)(v57 + 32) = v45;
            goto LABEL_97;
          }
LABEL_95:
          __fastfail(3u);
        }
        v20 = v16[1];
        v21 = *v16;
      }
      else
      {
        v20 = 0LL;
        v21 = 0;
      }
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v20,
        (unsigned int)v20 | (v21 << 16),
        *(unsigned __int16 *)(v4 + 110) | (*(unsigned __int16 *)(v4 + 108) << 16),
        "Client reading after FDO cleanup");
      if ( !v11 )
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
