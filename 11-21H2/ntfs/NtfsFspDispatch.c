/*
 * XREFs of NtfsFspDispatch @ 0x1C0025D70
 * Callers:
 *     NtfsCleanCheckpoint @ 0x1C02440D8 (NtfsCleanCheckpoint.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetCancelRoutine @ 0x1C0011EB0 (NtfsSetCancelRoutine.c)
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003C086 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C00CB688 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00CD980 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonFileSystemControl @ 0x1C00E87B4 (NtfsCommonFileSystemControl.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00EAB20 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonDirectoryControl @ 0x1C00EB0B0 (NtfsCommonDirectoryControl.c)
 *     NtfsCommonQueryInformation @ 0x1C00F4B00 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsCommonSetEa @ 0x1C010EE20 (NtfsCommonSetEa.c)
 *     NtfsCommonFlushBuffers @ 0x1C01159E4 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonQueryEa @ 0x1C011AC90 (NtfsCommonQueryEa.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsCommonSetInformation @ 0x1C0136A20 (NtfsCommonSetInformation.c)
 *     NtfsCommonVolumeOpen @ 0x1C015022C (NtfsCommonVolumeOpen.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C0164A40 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0184520 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonDeviceControl @ 0x1C0211010 (NtfsCommonDeviceControl.c)
 *     NtfsCommonLockControl @ 0x1C0243638 (NtfsCommonLockControl.c)
 *     NtfsCommonQueryQuota @ 0x1C0247B20 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0248050 (NtfsCommonSetQuota.c)
 */

void __fastcall NtfsFspDispatch(unsigned int *StartContext)
{
  __int64 v2; // rcx
  char *v3; // rbx
  bool v4; // r12
  unsigned int v5; // edi
  __int64 v6; // r15
  unsigned int v7; // eax
  unsigned int v8; // eax
  int v9; // r13d
  _OWORD *v10; // rax
  _BYTE *v11; // rcx
  __int64 v12; // rcx
  ULONG_PTR v13; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  unsigned int v16; // ebx
  __int64 v17; // r9
  unsigned int v18; // ecx
  __int64 v19; // rcx
  int v20; // ecx
  int v21; // ecx
  __int64 v22; // r13
  __int64 v23; // rdi
  __int16 v24; // bx
  unsigned int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  __int64 v31; // rcx
  __int64 v32; // r8
  char v33; // bl
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  KSPIN_LOCK *v40; // r12
  KIRQL v41; // r13
  _DWORD *v42; // r8
  _DWORD *v43; // rdx
  int v44; // ecx
  _QWORD *v45; // rbx
  _DWORD *v46; // rdi
  char v47; // al
  __int64 v48; // rcx
  _QWORD *v49; // rax
  unsigned int v50; // eax
  KIRQL *v51; // rdi
  void (__fastcall *v52)(_QWORD, __int64); // rbx
  char v53; // [rsp+30h] [rbp-108h]
  char v54; // [rsp+32h] [rbp-106h]
  char v55; // [rsp+33h] [rbp-105h]
  unsigned int v56; // [rsp+34h] [rbp-104h]
  char v57; // [rsp+39h] [rbp-FFh]
  unsigned int *v58; // [rsp+40h] [rbp-F8h]
  int v59; // [rsp+48h] [rbp-F0h]
  int v60; // [rsp+4Ch] [rbp-ECh]
  int v61; // [rsp+50h] [rbp-E8h]
  bool v62; // [rsp+54h] [rbp-E4h]
  char *v63; // [rsp+58h] [rbp-E0h]
  int v64; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v65; // [rsp+64h] [rbp-D4h]
  PVOID Object; // [rsp+68h] [rbp-D0h]
  __int64 v67; // [rsp+70h] [rbp-C8h]
  int v68; // [rsp+78h] [rbp-C0h]
  ULONG_PTR v69; // [rsp+80h] [rbp-B8h]
  __int64 v70; // [rsp+88h] [rbp-B0h]
  struct _KEVENT Event; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v72; // [rsp+A8h] [rbp-90h]
  _BYTE v73[32]; // [rsp+B8h] [rbp-80h] BYREF
  __int64 v74; // [rsp+D8h] [rbp-60h]
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+E0h] [rbp-58h] BYREF
  _BYTE v76[24]; // [rsp+F0h] [rbp-48h] BYREF

  memset(v73, 0, sizeof(v73));
  v74 = 0LL;
  v2 = 0LL;
  v61 = 0;
  v59 = 0;
  v3 = 0LL;
  Object = 0LL;
  v4 = 0;
  v62 = 0;
  v5 = 0;
  v56 = 0;
  memset(&Event, 0, sizeof(Event));
  v55 = 0;
  PriorityInfo = 0LL;
  v64 = 0;
  LOWORD(v65) = 0;
  v58 = StartContext;
  *((_QWORD *)StartContext + 21) = StartContext + 40;
  *((_QWORD *)StartContext + 20) = StartContext + 40;
  *((_QWORD *)StartContext + 19) = StartContext + 36;
  *((_QWORD *)StartContext + 18) = StartContext + 36;
  v6 = *((_QWORD *)StartContext + 13);
  v70 = v6;
  if ( v6 )
    v2 = *(_QWORD *)(v6 + 184);
  v7 = StartContext[1];
  v68 = v7 & 0x4000000;
  v60 = v7 & 0x4000000;
  v53 = v7 & 1;
  v8 = v7 & 0xFFFFFFFE;
  StartContext[1] = v8;
  StartContext[3] |= 1u;
  if ( !v60 )
  {
    if ( v6 && *(_QWORD *)(v2 + 48) )
    {
      v3 = *(char **)(v2 + 40);
      Object = v3;
      ObfReferenceObject(v3);
      v8 = StartContext[1];
    }
    else
    {
      Object = 0LL;
    }
    v4 = (v8 & 0x400000) != 0;
    v62 = v4;
  }
  v63 = v3;
  v9 = v60;
  do
  {
    v67 = 0LL;
    memset(v76, 0, sizeof(v76));
    KeEnterCriticalRegion();
    if ( (StartContext[4] & 0x100) != 0 )
    {
      v57 = 0;
    }
    else
    {
      v57 = 1;
      v10 = (_OWORD *)*((_QWORD *)StartContext + 14);
      if ( v10 )
      {
        *(_OWORD *)&v76[8] = *v10;
        v11 = &v76[8];
      }
      else
      {
        v11 = 0LL;
      }
      *(_QWORD *)v76 = v11;
      v67 = IoSetActivityIdThread();
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v12, &WORKITEM_START, *(_QWORD *)v76, StartContext, 0);
    }
    v13 = NtfsInitializeTopLevelIrp((__int64)v73, 3, *((_QWORD *)StartContext + 12));
    v69 = v13;
    if ( v6 )
    {
      PriorityInfo.Size = 16;
      *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
      PriorityInfo.IoPriority = IoPriorityNormal;
      if ( IoRetrievePriorityInfo(0LL, 0LL, KeGetCurrentThread(), &PriorityInfo) >= 0 )
      {
        CurrentThread = KeGetCurrentThread();
        IoPriorityHint = IoGetIoPriorityHint((PIRP)v6);
        IoSetIoPriorityHintIntoThread(CurrentThread, (unsigned int)IoPriorityHint);
        v55 = 1;
      }
      v5 = 0;
      v56 = 0;
      StartContext = v58;
      v13 = v69;
    }
    ++NtfsPostRequests;
    do
    {
      v16 = StartContext[105];
      NtfsUpdateIrpContextWithTopLevel((__int64)StartContext, v13);
      StartContext[105] = v16;
      v54 = 0;
      StartContext[5] = 0;
      StartContext[3] |= 0x40u;
      if ( *((_QWORD *)StartContext + 24) )
      {
        NtfsCheckpointForLogFileFull(StartContext);
        if ( (unsigned int)++v61 >= 2 )
          StartContext[1] |= 0x10u;
      }
      if ( (unsigned __int8)CcIsCacheManagerCallbackNeeded(v5) )
      {
        v64 = 8;
        v65 = v5;
        CcErrorCallbackRoutine(&v64);
      }
      NtfsPreRequestProcessingExtend((__int64)StartContext, v5);
      if ( !v6 )
      {
        LOBYTE(v17) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v58, 0LL, 0, v17, 1);
        StartContext = 0LL;
        v58 = 0LL;
        goto LABEL_46;
      }
      v18 = *((unsigned __int8 *)StartContext + 28);
      if ( v18 > 0xB )
      {
        v26 = v18 - 12;
        if ( !v26 )
        {
          NtfsCommonDirectoryControl((_DWORD)StartContext, v6);
          goto LABEL_79;
        }
        v27 = v26 - 1;
        if ( v27 )
        {
          v34 = v27 - 1;
          if ( !v34 )
          {
            NtfsCommonDeviceControl((_DWORD)StartContext);
            goto LABEL_79;
          }
          v35 = v34 - 3;
          if ( !v35 )
          {
            NtfsCommonLockControl(StartContext, (PIRP)v6);
            goto LABEL_79;
          }
          v36 = v35 - 1;
          if ( !v36 )
          {
            NtfsCommonCleanup((int)StartContext);
            goto LABEL_79;
          }
          v37 = v36 - 2;
          if ( !v37 )
          {
            NtfsCommonQuerySecurityInfo(StartContext, v6);
            goto LABEL_79;
          }
          v38 = v37 - 1;
          if ( !v38 )
          {
            NtfsCommonSetSecurityInfo((_DWORD)StartContext);
            goto LABEL_79;
          }
          v39 = v38 - 4;
          if ( !v39 )
          {
            NtfsCommonQueryQuota((int)StartContext);
            goto LABEL_79;
          }
          if ( v39 == 1 )
          {
            NtfsCommonSetQuota((_DWORD)StartContext);
            goto LABEL_79;
          }
          goto LABEL_69;
        }
        NtfsCommonFileSystemControl((_DWORD)StartContext);
      }
      else
      {
        if ( v18 == 11 )
        {
          NtfsCommonSetVolumeInfo((_DWORD)StartContext);
          goto LABEL_79;
        }
        if ( v18 > 6 )
        {
          v28 = v18 - 7;
          if ( !v28 )
          {
            NtfsCommonQueryEa(StartContext, v6);
            goto LABEL_79;
          }
          v29 = v28 - 1;
          if ( !v29 )
          {
            NtfsCommonSetEa((_DWORD)StartContext);
            goto LABEL_79;
          }
          v30 = v29 - 1;
          if ( v30 )
          {
            if ( v30 == 1 )
            {
              NtfsCommonQueryVolumeInfo((_DWORD)StartContext);
              goto LABEL_79;
            }
            goto LABEL_69;
          }
          NtfsCommonFlushBuffers((int)StartContext);
        }
        else if ( v18 == 6 )
        {
          KeInitializeEvent(&Event, NotificationEvent, 0);
          *((_QWORD *)StartContext + 26) = &Event;
          v5 = NtfsCommonSetInformation((int)StartContext);
          v56 = v5;
          if ( v5 == 871 )
          {
            NtfsWaitForOplockCompletionEvent(v31, v6, v32, &Event);
            v54 = 1;
            v33 = v53;
            goto LABEL_80;
          }
        }
        else
        {
          if ( !*((_BYTE *)StartContext + 28) )
          {
            StartContext[3] &= ~2u;
            v22 = *((_QWORD *)StartContext + 25);
            v72 = v22;
            if ( (StartContext[3] & 0x200) != 0 )
            {
              v25 = NtfsCommonVolumeOpen(StartContext, v6);
            }
            else
            {
              v23 = *(_QWORD *)(v22 + 184);
              v24 = *(_WORD *)(v22 + 70);
              memset((void *)v22, 0, 0xF0uLL);
              *(_QWORD *)(v22 + 184) = v23;
              *(_WORD *)(v22 + 70) = v24;
              *(_QWORD *)(v22 + 176) = *(_QWORD *)(v6 + 184);
              v25 = NtfsCommonCreate((int)StartContext);
            }
            v5 = v25;
            v56 = v25;
            goto LABEL_79;
          }
          v19 = v18 - 2;
          if ( !(_DWORD)v19 )
          {
            if ( (StartContext[4] & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x800) != 0 )
            {
              McTemplateU0_EtwWriteTransfer(v19, &fspdisp_c405);
            }
            KeBugCheckEx(0x24u, 0xB200130199uLL, 0LL, 0LL, 0LL);
          }
          v20 = v19 - 1;
          if ( !v20 )
          {
            NtfsCommonRead(StartContext, (_IRP *)v6);
            goto LABEL_79;
          }
          v21 = v20 - 1;
          if ( v21 )
          {
            if ( v21 == 1 )
            {
              NtfsCommonQueryInformation((_DWORD)StartContext);
              goto LABEL_79;
            }
LABEL_69:
            StartContext = v58;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v58, 0xC0000010, 0x130271u);
            LOBYTE(v17) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)v58, v6, -1073741808, v17, 0);
LABEL_46:
            v5 = v56;
            goto LABEL_79;
          }
          NtfsCommonWrite((__int64)StartContext, (void *)v6);
        }
      }
LABEL_79:
      v33 = v53;
      v9 = v60;
LABEL_80:
      v13 = v69;
    }
    while ( v54 );
    if ( v55 )
    {
      IoApplyPriorityInfoThread(&PriorityInfo, 0LL, KeGetCurrentThread());
      v55 = 0;
      StartContext = v58;
    }
    if ( v57 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v13, &WORKITEM_COMPLETE, *(_QWORD *)v76, StartContext, 0);
      IoClearActivityIdThread(v67);
    }
    KeLeaveCriticalRegion();
    if ( v9 )
      return;
    if ( !Object )
    {
      if ( v4 )
        KeReleaseSemaphore(&NtfsGlobalPostThrottle, 0, 1, 0);
      return;
    }
    v40 = (KSPIN_LOCK *)(v63 + 5768);
    v41 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v63 + 721);
    v42 = v63;
    if ( v33 )
      --*((_DWORD *)v63 + 1417);
    v43 = v63 + 5672;
    v67 = (__int64)(v63 + 5672);
    while ( 2 )
    {
      v44 = *v43;
      if ( *v43 || (v45 = 0LL, v46 = 0LL, v42[1430]) )
      {
        v46 = v42 + 1430;
        if ( v42[1430] && (v50 = v42[1417], v50 < 3) )
        {
          if ( (unsigned int)++v59 <= 0x14 && v44 )
          {
            v46 = v43;
            goto LABEL_100;
          }
          v59 = 0;
          v42[1417] = v50 + 1;
          v47 = 1;
        }
        else
        {
          v59 = 0;
          v46 = 0LL;
          if ( v44 )
            v46 = v43;
LABEL_100:
          v47 = 0;
        }
        v53 = v47;
        if ( !v46 )
        {
          v45 = 0LL;
          break;
        }
        v45 = (_QWORD *)*((_QWORD *)v46 + 4);
        StartContext = (unsigned int *)(v45 - 18);
        v58 = (unsigned int *)(v45 - 18);
        v6 = *(v45 - 5);
        v70 = v6;
        if ( NtfsSetCancelRoutine(v6, 0LL, 0LL, 0) )
        {
          --*v46;
          v48 = *v45;
          v49 = (_QWORD *)v45[1];
          if ( *(_QWORD **)(*v45 + 8LL) != v45 || (_QWORD *)*v49 != v45 )
            __fastfail(3u);
          *v49 = v48;
          *(_QWORD *)(v48 + 8) = v49;
          *((_QWORD *)StartContext + 21) = StartContext + 40;
          *((_QWORD *)StartContext + 20) = StartContext + 40;
          v45[1] = v45;
          *v45 = v45;
          v42 = v63;
          break;
        }
        if ( v53 )
          --*((_DWORD *)v63 + 1417);
        v51 = (KIRQL *)(v6 + 69);
        IoAcquireCancelSpinLock((PKIRQL)(v6 + 69));
        v52 = (void (__fastcall *)(_QWORD, _QWORD))_InterlockedExchange64((volatile __int64 *)(v6 + 104), 0LL);
        if ( v52 )
        {
          KeReleaseSpinLock(v40, *v51);
          *v51 = v41;
          v52(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 40LL), v6);
        }
        else
        {
          IoReleaseCancelSpinLock(*(_BYTE *)(v6 + 69));
          KeReleaseSpinLock(v40, v41);
        }
        v41 = KeAcquireSpinLockRaiseToDpc(v40);
        StartContext = v58;
        v43 = (_DWORD *)v67;
        v42 = v63;
        continue;
      }
      break;
    }
    if ( !v45 )
    {
      --v42[1416];
      KeReleaseSpinLock(v40, v41);
      ObfDereferenceObject(Object);
      return;
    }
    KeReleaseSpinLock(v40, v41);
    if ( *v46 < (unsigned int)dword_1C00A45D8 )
      KeSetEvent((PRKEVENT)(v46 + 2), 0, 0);
    v61 = 0;
    StartContext[3] |= 1u;
    v5 = v56;
    v4 = v62;
    v9 = v60;
  }
  while ( !v60 );
}
