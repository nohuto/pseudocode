/*
 * XREFs of NtfsFspDispatch @ 0x1C00269F0
 * Callers:
 *     NtfsCleanCheckpoint @ 0x1C024D4A8 (NtfsCleanCheckpoint.c)
 * Callees:
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetCancelRoutine @ 0x1C000DF44 (NtfsSetCancelRoutine.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003D718 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BB74 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsCommonLockControl @ 0x1C00CA2DC (NtfsCommonLockControl.c)
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsCommonQueryEa @ 0x1C00F4530 (NtfsCommonQueryEa.c)
 *     NtfsCommonFileSystemControl @ 0x1C00F4F44 (NtfsCommonFileSystemControl.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00F7C70 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonDirectoryControl @ 0x1C00F8530 (NtfsCommonDirectoryControl.c)
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0146650 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonSetEa @ 0x1C0148FA0 (NtfsCommonSetEa.c)
 *     NtfsCommonVolumeOpen @ 0x1C0161E5C (NtfsCommonVolumeOpen.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C016B124 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C016B180 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0187400 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189EFC (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonDeviceControl @ 0x1C021A650 (NtfsCommonDeviceControl.c)
 *     NtfsCommonQueryQuota @ 0x1C0250F80 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C02514C0 (NtfsCommonSetQuota.c)
 */

void __fastcall NtfsFspDispatch(LARGE_INTEGER *StartContext)
{
  unsigned __int32 v1; // r12d
  __int64 v3; // rcx
  void *v4; // rbx
  unsigned int v5; // edi
  __int64 QuadPart; // r15
  LONG HighPart; // eax
  char v8; // r13
  _OWORD *v9; // rax
  _BYTE *v10; // rcx
  __int64 v11; // rcx
  ULONG_PTR v12; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  LONG v15; // ebx
  __int64 v16; // r9
  unsigned int v17; // ecx
  __int64 v18; // rcx
  int v19; // ecx
  int v20; // ecx
  LARGE_INTEGER v21; // r13
  __int64 v22; // rdi
  __int16 v23; // bx
  unsigned int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  __int64 v34; // rcx
  __int64 v35; // r8
  int v36; // ebx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  KSPIN_LOCK *v39; // r12
  KIRQL v40; // al
  KSPIN_LOCK *v41; // r8
  _DWORD *v42; // rdx
  _DWORD *v43; // r13
  int v44; // ecx
  _QWORD *v45; // rbx
  _DWORD *v46; // rdi
  char v47; // al
  __int64 v48; // rcx
  _QWORD *v49; // rax
  unsigned int v50; // eax
  KIRQL *v51; // rdi
  void (__fastcall *v52)(_QWORD, __int64); // rbx
  char v53; // [rsp+10h] [rbp-60h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+60h] [rbp-10h]
  int v55; // [rsp+68h] [rbp-8h]
  char v56; // [rsp+70h] [rbp+0h]
  KIRQL NewIrql; // [rsp+71h] [rbp+1h]
  char v58; // [rsp+72h] [rbp+2h]
  char v59; // [rsp+73h] [rbp+3h]
  char v60; // [rsp+74h] [rbp+4h]
  unsigned int v61; // [rsp+78h] [rbp+8h]
  char v62; // [rsp+7Ch] [rbp+Ch]
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp+10h]
  int v64; // [rsp+88h] [rbp+18h]
  int v65; // [rsp+8Ch] [rbp+1Ch]
  int v66; // [rsp+90h] [rbp+20h]
  unsigned __int32 v67; // [rsp+94h] [rbp+24h]
  KSPIN_LOCK *v68; // [rsp+98h] [rbp+28h]
  int v69; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int v70; // [rsp+A4h] [rbp+34h]
  PVOID Object; // [rsp+A8h] [rbp+38h]
  __int64 v72; // [rsp+B0h] [rbp+40h]
  int v73; // [rsp+B8h] [rbp+48h]
  char *v74; // [rsp+C0h] [rbp+50h]
  ULONG_PTR v75; // [rsp+C8h] [rbp+58h]
  __int64 v76; // [rsp+D0h] [rbp+60h]
  _DWORD *v77; // [rsp+D8h] [rbp+68h]
  struct _KEVENT Event; // [rsp+E0h] [rbp+70h] BYREF
  LARGE_INTEGER v79; // [rsp+F8h] [rbp+88h]
  _OWORD v80[2]; // [rsp+108h] [rbp+98h] BYREF
  __int64 v81; // [rsp+128h] [rbp+B8h]
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+130h] [rbp+C0h] BYREF
  _BYTE v83[24]; // [rsp+140h] [rbp+D0h] BYREF

  memset(v80, 0, sizeof(v80));
  v81 = 0LL;
  v3 = 0LL;
  v66 = 0;
  v64 = 0;
  v4 = 0LL;
  Object = 0LL;
  LOBYTE(v1) = 0;
  v67 = v1;
  v62 = 0;
  v5 = 0;
  v61 = 0;
  memset(&Event, 0, sizeof(Event));
  v60 = 0;
  PriorityInfo = 0LL;
  v69 = 0;
  LOWORD(v70) = 0;
  v74 = 0LL;
  BugCheckParameter2 = (ULONG_PTR)StartContext;
  StartContext[21].QuadPart = (LONGLONG)&StartContext[20];
  StartContext[20].QuadPart = (LONGLONG)&StartContext[20];
  StartContext[19].QuadPart = (LONGLONG)&StartContext[18];
  StartContext[18].QuadPart = (LONGLONG)&StartContext[18];
  QuadPart = StartContext[13].QuadPart;
  v76 = QuadPart;
  if ( QuadPart )
    v3 = *(_QWORD *)(QuadPart + 184);
  HighPart = StartContext->HighPart;
  v65 = HighPart & 0x4000000;
  v73 = HighPart & 0x4000000;
  v8 = HighPart & 1;
  v56 = HighPart & 1;
  StartContext->HighPart = HighPart & 0xFFFFFFFE;
  StartContext[1].HighPart |= 1u;
  if ( (HighPart & 0x4000000) == 0 )
  {
    if ( QuadPart && *(_QWORD *)(v3 + 48) )
    {
      v4 = *(void **)(v3 + 40);
      Object = v4;
      ObfReferenceObject(v4);
    }
    else
    {
      Object = 0LL;
    }
    v1 = (unsigned __int32)StartContext->HighPart >> 22;
    LOBYTE(v1) = (StartContext->HighPart & 0x400000) != 0;
    v67 = v1;
    v62 = v1;
  }
  v68 = (KSPIN_LOCK *)v4;
  v77 = v4;
  v58 = v8;
  do
  {
    v72 = 0LL;
    memset(v83, 0, sizeof(v83));
    KeEnterCriticalRegion();
    if ( (StartContext[2].LowPart & 0x100) != 0 )
    {
      NewIrql = 0;
    }
    else
    {
      NewIrql = 1;
      v9 = (_OWORD *)StartContext[14].QuadPart;
      if ( v9 )
      {
        *(_OWORD *)&v83[8] = *v9;
        v10 = &v83[8];
      }
      else
      {
        v10 = 0LL;
      }
      *(_QWORD *)v83 = v10;
      v72 = IoSetActivityIdThread(v10);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      {
        LODWORD(BugCheckParameter4) = 0;
        McTemplateK0pq_EtwWriteTransfer(v11, &WORKITEM_START, *(_QWORD *)v83);
      }
    }
    v12 = NtfsInitializeTopLevelIrp((__int64)v80, 3, StartContext[12].QuadPart);
    v75 = v12;
    if ( QuadPart )
    {
      PriorityInfo.Size = 16;
      *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
      PriorityInfo.IoPriority = IoPriorityNormal;
      if ( IoRetrievePriorityInfo(0LL, 0LL, KeGetCurrentThread(), &PriorityInfo) >= 0 )
      {
        CurrentThread = KeGetCurrentThread();
        IoPriorityHint = IoGetIoPriorityHint((PIRP)QuadPart);
        IoSetIoPriorityHintIntoThread(CurrentThread, (unsigned int)IoPriorityHint);
        v60 = 1;
      }
      v5 = 0;
      v61 = 0;
      StartContext = (LARGE_INTEGER *)BugCheckParameter2;
      v12 = v75;
    }
    ++NtfsPostRequests;
    do
    {
      v15 = StartContext[53].HighPart;
      NtfsUpdateIrpContextWithTopLevel((__int64)StartContext, v12);
      StartContext[53].HighPart = v15;
      v59 = 0;
      StartContext[2].HighPart = 0;
      StartContext[1].HighPart |= 0x40u;
      if ( StartContext[24].QuadPart )
      {
        NtfsCheckpointForLogFileFull(StartContext);
        if ( (unsigned int)++v66 >= 2 )
          StartContext->HighPart |= 0x10u;
      }
      if ( (unsigned __int8)CcIsCacheManagerCallbackNeeded(v5) )
      {
        v69 = 8;
        v70 = v5;
        CcErrorCallbackRoutine(&v69);
      }
      NtfsPreRequestProcessingExtend((__int64)StartContext, v5);
      if ( !QuadPart )
      {
        LOBYTE(v16) = 1;
        NtfsExtendedCompleteRequestInternal(BugCheckParameter2, 0LL, 0, v16, 1);
        StartContext = 0LL;
        BugCheckParameter2 = 0LL;
        goto LABEL_54;
      }
      v17 = BYTE4(StartContext[3].QuadPart);
      if ( v17 > 0xB )
      {
        v25 = v17 - 12;
        if ( v25 )
        {
          v26 = v25 - 1;
          if ( v26 )
          {
            v30 = v26 - 1;
            if ( !v30 )
            {
              NtfsCommonDeviceControl((_DWORD)StartContext);
              goto LABEL_81;
            }
            v31 = v30 - 3;
            if ( !v31 )
            {
              NtfsCommonLockControl(StartContext, (PIRP)QuadPart);
              goto LABEL_81;
            }
            v32 = v31 - 1;
            if ( !v32 )
            {
              NtfsCommonCleanup((int)StartContext);
              goto LABEL_81;
            }
            v33 = v32 - 2;
            if ( v33 )
            {
              v37 = v33 - 1;
              if ( !v37 )
              {
                NtfsCommonSetSecurityInfo(StartContext, QuadPart);
                goto LABEL_81;
              }
              v38 = v37 - 4;
              if ( !v38 )
              {
                NtfsCommonQueryQuota((int)StartContext);
                goto LABEL_81;
              }
              if ( v38 == 1 )
              {
                NtfsCommonSetQuota((_DWORD)StartContext);
                goto LABEL_81;
              }
              goto LABEL_73;
            }
            NtfsCommonQuerySecurityInfo(StartContext, QuadPart);
          }
          else
          {
            NtfsCommonFileSystemControl((_DWORD)StartContext);
          }
        }
        else
        {
          NtfsCommonDirectoryControl((_DWORD)StartContext, QuadPart);
        }
      }
      else
      {
        if ( v17 == 11 )
        {
          NtfsCommonSetVolumeInfo((_DWORD)StartContext);
          goto LABEL_81;
        }
        if ( v17 > 6 )
        {
          v27 = v17 - 7;
          if ( !v27 )
          {
            NtfsCommonQueryEa(StartContext, QuadPart);
            goto LABEL_81;
          }
          v28 = v27 - 1;
          if ( !v28 )
          {
            NtfsCommonSetEa(StartContext, QuadPart);
            goto LABEL_81;
          }
          v29 = v28 - 1;
          if ( v29 )
          {
            if ( v29 == 1 )
            {
              NtfsCommonQueryVolumeInfo((_DWORD)StartContext);
              goto LABEL_81;
            }
            goto LABEL_73;
          }
          NtfsCommonFlushBuffers(StartContext, QuadPart);
        }
        else if ( v17 == 6 )
        {
          KeInitializeEvent(&Event, NotificationEvent, 0);
          StartContext[26].QuadPart = (LONGLONG)&Event;
          v5 = NtfsCommonSetInformation((int)StartContext, (PIRP)QuadPart);
          v61 = v5;
          if ( v5 == 871 )
          {
            v55 = 0;
            NtfsWaitForOplockCompletionEvent(v34, QuadPart, v35, &Event);
            v59 = 1;
            v36 = v65;
            goto LABEL_82;
          }
        }
        else
        {
          if ( !BYTE4(StartContext[3].QuadPart) )
          {
            StartContext[1].HighPart &= ~2u;
            v21 = StartContext[25];
            v79 = v21;
            if ( (StartContext[1].HighPart & 0x200) != 0 )
            {
              v24 = NtfsCommonVolumeOpen(StartContext, QuadPart);
            }
            else
            {
              v22 = *(_QWORD *)(v21.QuadPart + 184);
              v23 = *(_WORD *)(v21.QuadPart + 70);
              memset((void *)v21.QuadPart, 0, 0xF0uLL);
              *(_QWORD *)(v21.QuadPart + 184) = v22;
              *(_WORD *)(v21.QuadPart + 70) = v23;
              *(_QWORD *)(v21.QuadPart + 176) = *(_QWORD *)(QuadPart + 184);
              v24 = NtfsCommonCreate((_DWORD)StartContext);
            }
            v5 = v24;
            v61 = v24;
            v8 = v56;
            goto LABEL_81;
          }
          v18 = v17 - 2;
          if ( !(_DWORD)v18 )
          {
            if ( (StartContext[2].LowPart & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x800) != 0 )
            {
              McTemplateU0_EtwWriteTransfer(v18, &fspdisp_c407);
            }
            KeBugCheckEx(0x24u, 0xB20013019BuLL, 0LL, 0LL, 0LL);
          }
          v19 = v18 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( !v20 )
            {
              if ( !v74 )
                v74 = &v53;
              NtfsCommonWrite(StartContext, (_QWORD *)QuadPart, v74);
              goto LABEL_81;
            }
            if ( v20 == 1 )
            {
              NtfsCommonQueryInformation((int)StartContext);
              goto LABEL_81;
            }
LABEL_73:
            StartContext = (LARGE_INTEGER *)BugCheckParameter2;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(BugCheckParameter2, 0xC0000010, 0x130278u);
            LOBYTE(v16) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)StartContext, (_IRP *)QuadPart, -1073741808, v16, 0);
LABEL_54:
            v5 = v61;
            goto LABEL_81;
          }
          NtfsCommonRead(StartContext, (_IRP *)QuadPart);
        }
      }
LABEL_81:
      v36 = v65;
LABEL_82:
      v12 = v75;
    }
    while ( v59 );
    if ( v60 )
    {
      IoApplyPriorityInfoThread(&PriorityInfo, 0LL, KeGetCurrentThread());
      v60 = 0;
      StartContext = (LARGE_INTEGER *)BugCheckParameter2;
    }
    if ( NewIrql )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v12, &WORKITEM_COMPLETE, *(_QWORD *)v83);
      IoClearActivityIdThread(v72);
    }
    KeLeaveCriticalRegion();
    if ( v36 )
      return;
    if ( !Object )
    {
      if ( (_BYTE)v1 )
        KeReleaseSemaphore(&NtfsGlobalPostThrottle, 0, 1, 0);
      return;
    }
    v39 = v68 + 723;
    v40 = KeAcquireSpinLockRaiseToDpc(v68 + 723);
    NewIrql = v40;
    v41 = v68;
    if ( v8 )
      --*((_DWORD *)v68 + 1421);
    v42 = v41 + 711;
    v72 = (__int64)(v41 + 711);
    v43 = v77;
    while ( 2 )
    {
      v44 = *v42;
      if ( *v42 || (v45 = 0LL, v46 = 0LL, v43[1434]) )
      {
        if ( v43[1434] && (v50 = *((_DWORD *)v41 + 1421), v50 < 3) )
        {
          if ( (unsigned int)++v64 > 0x14 || !v44 )
          {
            v64 = 0;
            *((_DWORD *)v41 + 1421) = v50 + 1;
            v47 = 1;
            v46 = v43 + 1434;
            goto LABEL_103;
          }
          v46 = v42;
        }
        else
        {
          v64 = 0;
          v46 = 0LL;
          if ( v44 )
            v46 = v42;
        }
        v47 = 0;
LABEL_103:
        v56 = v47;
        v58 = v47;
        if ( !v46 )
        {
          v45 = 0LL;
LABEL_108:
          v40 = NewIrql;
          break;
        }
        v45 = (_QWORD *)*((_QWORD *)v46 + 4);
        StartContext = (LARGE_INTEGER *)(v45 - 18);
        BugCheckParameter2 = (ULONG_PTR)(v45 - 18);
        QuadPart = *(v45 - 5);
        v76 = QuadPart;
        if ( NtfsSetCancelRoutine(QuadPart, 0LL, 0LL, 0) )
        {
          --*v46;
          v48 = *v45;
          v49 = (_QWORD *)v45[1];
          if ( *(_QWORD **)(*v45 + 8LL) != v45 || (_QWORD *)*v49 != v45 )
            __fastfail(3u);
          *v49 = v48;
          *(_QWORD *)(v48 + 8) = v49;
          StartContext[21].QuadPart = (LONGLONG)&StartContext[20];
          StartContext[20].QuadPart = (LONGLONG)&StartContext[20];
          v45[1] = v45;
          *v45 = v45;
          v41 = (KSPIN_LOCK *)v43;
          goto LABEL_108;
        }
        if ( v56 )
          --v43[1421];
        v51 = (KIRQL *)(QuadPart + 69);
        IoAcquireCancelSpinLock((PKIRQL)(QuadPart + 69));
        v52 = (void (__fastcall *)(_QWORD, _QWORD))_InterlockedExchange64((volatile __int64 *)(QuadPart + 104), 0LL);
        if ( v52 )
        {
          KeReleaseSpinLock(v39, *v51);
          *v51 = NewIrql;
          v52(*(_QWORD *)(*(_QWORD *)(QuadPart + 184) + 40LL), QuadPart);
        }
        else
        {
          IoReleaseCancelSpinLock(*(_BYTE *)(QuadPart + 69));
          KeReleaseSpinLock(v39, NewIrql);
        }
        v40 = KeAcquireSpinLockRaiseToDpc(v39);
        NewIrql = v40;
        StartContext = (LARGE_INTEGER *)BugCheckParameter2;
        v42 = (_DWORD *)v72;
        v41 = (KSPIN_LOCK *)v43;
        continue;
      }
      break;
    }
    if ( !v45 )
    {
      --*((_DWORD *)v41 + 1420);
      KeReleaseSpinLock(v39, v40);
      ObfDereferenceObject(Object);
      return;
    }
    KeReleaseSpinLock(v39, v40);
    if ( *v46 < (unsigned int)dword_1C00A85C0 )
      KeSetEvent((PRKEVENT)(v46 + 2), 0, 0);
    v66 = 0;
    StartContext[1].HighPart |= 1u;
    v5 = v61;
    LOBYTE(v1) = v67;
    v8 = v56;
  }
  while ( !v65 );
}
