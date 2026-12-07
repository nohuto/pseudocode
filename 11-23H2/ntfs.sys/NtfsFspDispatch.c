/*
 * XREFs of NtfsFspDispatch
 * Callers:
 *     NtfsCleanCheckpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0_EtwWriteTransfer
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonCleanup
 *     NtfsCommonCreate
 *     NtfsCommonDeviceControl
 *     NtfsCommonDirectoryControl
 *     NtfsCommonFileSystemControl
 *     NtfsCommonFlushBuffers
 *     NtfsCommonLockControl
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryInformation
 *     NtfsCommonQueryQuota
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonRead
 *     NtfsCommonSetEa
 *     NtfsCommonSetInformation
 *     NtfsCommonSetQuota
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonSetVolumeInfo
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsSetCancelRoutine
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 *     NtfsWaitForOplockCompletionEvent
 */

void __fastcall NtfsFspDispatch(char *StartContext)
{
  int v1; // r12d
  __int64 v3; // rcx
  char *v4; // rbx
  NTSTATUS v5; // edi
  unsigned __int64 v6; // r15
  int v7; // eax
  char v8; // r13
  _OWORD *v9; // rax
  const GUID *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r9
  ULONG_PTR v13; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  int v16; // ebx
  unsigned int v17; // ecx
  __int64 v18; // rcx
  int v19; // ecx
  int v20; // ecx
  __int64 v21; // r9
  unsigned __int64 v22; // r13
  __int64 v23; // rdi
  __int16 v24; // bx
  NTSTATUS v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // ebx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  KSPIN_LOCK *v40; // r12
  KIRQL v41; // al
  KSPIN_LOCK *v42; // r8
  LPCGUID v43; // rdx
  char *v44; // r13
  unsigned int Data1; // ecx
  _QWORD *v46; // rbx
  LPCGUID v47; // rdi
  char v48; // al
  __int64 v49; // rcx
  _QWORD *v50; // rax
  unsigned int v51; // eax
  KIRQL *v52; // rdi
  void (__fastcall *v53)(_QWORD, _QWORD); // rbx
  __int64 v54; // [rsp+0h] [rbp-70h]
  char v55; // [rsp+10h] [rbp-60h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+60h] [rbp-10h]
  char v57; // [rsp+70h] [rbp+0h]
  KIRQL NewIrql; // [rsp+71h] [rbp+1h]
  char v59; // [rsp+72h] [rbp+2h]
  char v60; // [rsp+73h] [rbp+3h]
  char v61; // [rsp+74h] [rbp+4h]
  NTSTATUS v62; // [rsp+78h] [rbp+8h]
  char v63; // [rsp+7Ch] [rbp+Ch]
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp+10h]
  int v65; // [rsp+88h] [rbp+18h]
  int v66; // [rsp+8Ch] [rbp+1Ch]
  int v67; // [rsp+90h] [rbp+20h]
  int v68; // [rsp+94h] [rbp+24h]
  KSPIN_LOCK *v69; // [rsp+98h] [rbp+28h]
  _CC_ERROR_CALLBACK_CONTEXT Context; // [rsp+A0h] [rbp+30h] BYREF
  PVOID Object; // [rsp+A8h] [rbp+38h]
  LPCGUID OriginalId; // [rsp+B0h] [rbp+40h]
  int v73; // [rsp+B8h] [rbp+48h]
  char *v74; // [rsp+C0h] [rbp+50h]
  ULONG_PTR v75; // [rsp+C8h] [rbp+58h]
  unsigned __int64 v76; // [rsp+D0h] [rbp+60h]
  char *v77; // [rsp+D8h] [rbp+68h]
  _KEVENT Event; // [rsp+E0h] [rbp+70h] BYREF
  unsigned __int64 v79; // [rsp+F8h] [rbp+88h]
  _OWORD v80[2]; // [rsp+108h] [rbp+98h] BYREF
  __int64 v81; // [rsp+128h] [rbp+B8h]
  _IO_PRIORITY_INFO PriorityInfo; // [rsp+130h] [rbp+C0h] BYREF
  _BYTE v83[24]; // [rsp+140h] [rbp+D0h] BYREF

  memset(v80, 0, sizeof(v80));
  v81 = 0LL;
  v3 = 0LL;
  v67 = 0;
  v65 = 0;
  v4 = 0LL;
  Object = 0LL;
  LOBYTE(v1) = 0;
  v68 = v1;
  v63 = 0;
  v5 = 0;
  v62 = 0;
  memset(&Event, 0, sizeof(Event));
  v61 = 0;
  PriorityInfo = 0LL;
  *(_DWORD *)&Context.NodeByteSize = 0;
  LOWORD(Context.ErrorCode) = 0;
  v74 = 0LL;
  BugCheckParameter2 = (ULONG_PTR)StartContext;
  *((_QWORD *)StartContext + 21) = StartContext + 160;
  *((_QWORD *)StartContext + 20) = StartContext + 160;
  *((_QWORD *)StartContext + 19) = StartContext + 144;
  *((_QWORD *)StartContext + 18) = StartContext + 144;
  v6 = *((_QWORD *)StartContext + 13);
  v76 = v6;
  if ( v6 )
  {
    v3 = *(_QWORD *)(v6 + 184);
  }
  v7 = *((_DWORD *)StartContext + 1);
  v66 = v7 & 0x4000000;
  v73 = v7 & 0x4000000;
  v8 = v7 & 1;
  v57 = v7 & 1;
  *((_DWORD *)StartContext + 1) = v7 & 0xFFFFFFFE;
  *((_DWORD *)StartContext + 3) |= 1u;
  if ( (v7 & 0x4000000) == 0 )
  {
    if ( v6 && *(_QWORD *)(v3 + 48) )
    {
      v4 = *(char **)(v3 + 40);
      Object = v4;
      ObfReferenceObject(v4);
    }
    else
    {
      Object = 0LL;
    }
    v1 = *((_DWORD *)StartContext + 1) >> 22;
    LOBYTE(v1) = (*((_DWORD *)StartContext + 1) & 0x400000) != 0;
    v68 = v1;
    v63 = v1;
  }
  v69 = (KSPIN_LOCK *)v4;
  v77 = v4;
  v59 = v8;
  do
  {
    OriginalId = 0LL;
    memset(v83, 0, sizeof(v83));
    KeEnterCriticalRegion();
    if ( (*((_DWORD *)StartContext + 4) & 0x100) != 0 )
    {
      NewIrql = 0;
    }
    else
    {
      NewIrql = 1;
      v9 = (_OWORD *)*((_QWORD *)StartContext + 14);
      if ( v9 )
      {
        *(_OWORD *)&v83[8] = *v9;
        v10 = (const GUID *)&v83[8];
      }
      else
      {
        v10 = 0LL;
      }
      *(_QWORD *)v83 = v10;
      OriginalId = IoSetActivityIdThread(v10);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      {
        LODWORD(BugCheckParameter4) = 0;
        McTemplateK0pq_EtwWriteTransfer(v11, &WORKITEM_START, *(const GUID **)v83, v12, BugCheckParameter4);
      }
    }
    v13 = NtfsInitializeTopLevelIrp((__int64)v80, 3, *((_QWORD *)StartContext + 12));
    v75 = v13;
    if ( v6 )
    {
      PriorityInfo.Size = 16;
      *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
      PriorityInfo.IoPriority = IoPriorityNormal;
      if ( IoRetrievePriorityInfo(0LL, 0LL, KeGetCurrentThread(), &PriorityInfo) >= 0 )
      {
        CurrentThread = KeGetCurrentThread();
        IoPriorityHint = IoGetIoPriorityHint((PIRP)v6);
        IoSetIoPriorityHintIntoThread((__int64)CurrentThread, (unsigned int)IoPriorityHint);
        v61 = 1;
      }
      v5 = 0;
      v62 = 0;
      StartContext = (char *)BugCheckParameter2;
      v13 = v75;
    }
    ++NtfsPostRequests;
    do
    {
      v16 = *((_DWORD *)StartContext + 107);
      NtfsUpdateIrpContextWithTopLevel((__int64)StartContext, v13);
      *((_DWORD *)StartContext + 107) = v16;
      v60 = 0;
      *((_DWORD *)StartContext + 5) = 0;
      *((_DWORD *)StartContext + 3) |= 0x40u;
      if ( *((_QWORD *)StartContext + 24) )
      {
        NtfsCheckpointForLogFileFull((_LIST_ENTRY *)StartContext);
        if ( (unsigned int)++v67 >= 2 )
        {
          *((_DWORD *)StartContext + 1) |= 0x10u;
        }
      }
      if ( CcIsCacheManagerCallbackNeeded(v5) )
      {
        *(&Context.NodeByteSize + 1) = 0;
        Context.NodeByteSize = 8;
        Context.ErrorCode = v5;
        CcErrorCallbackRoutine(&Context);
      }
      NtfsPreRequestProcessingExtend((__int64)StartContext, v5);
      if ( !v6 )
      {
        NtfsExtendedCompleteRequestInternal(BugCheckParameter2, 0LL, 0, 1, 1);
        StartContext = 0LL;
        BugCheckParameter2 = 0LL;
        goto LABEL_54;
      }
      v17 = (unsigned __int8)StartContext[28];
      if ( v17 > 0xB )
      {
        v26 = v17 - 12;
        if ( v26 )
        {
          v27 = v26 - 1;
          if ( v27 )
          {
            v31 = v27 - 1;
            if ( !v31 )
            {
              NtfsCommonDeviceControl((__int64)StartContext, (_IRP *)v6);
              goto LABEL_81;
            }
            v32 = v31 - 3;
            if ( !v32 )
            {
              NtfsCommonLockControl((_LIST_ENTRY *)StartContext, (PIRP)v6);
              goto LABEL_81;
            }
            v33 = v32 - 1;
            if ( !v33 )
            {
              NtfsCommonCleanup((__int64)StartContext, (_IRP *)v6);
              goto LABEL_81;
            }
            v34 = v33 - 2;
            if ( v34 )
            {
              v38 = v34 - 1;
              if ( !v38 )
              {
                NtfsCommonSetSecurityInfo((__int64)StartContext, (_IRP *)v6);
                goto LABEL_81;
              }
              v39 = v38 - 4;
              if ( !v39 )
              {
                NtfsCommonQueryQuota((_LIST_ENTRY *)StartContext, (_IRP *)v6);
                goto LABEL_81;
              }
              if ( v39 == 1 )
              {
                NtfsCommonSetQuota((__int64)StartContext, (_IRP *)v6);
                goto LABEL_81;
              }
              goto LABEL_73;
            }
            NtfsCommonQuerySecurityInfo((__int64)StartContext, v6);
          }
          else
          {
            NtfsCommonFileSystemControl(StartContext, (PIRP)v6);
          }
        }
        else
        {
          NtfsCommonDirectoryControl((_LIST_ENTRY *)StartContext, (_IRP *)v6);
        }
      }
      else
      {
        if ( v17 == 11 )
        {
          NtfsCommonSetVolumeInfo((__int64)StartContext, (_IRP *)v6);
          goto LABEL_81;
        }
        if ( v17 > 6 )
        {
          v28 = v17 - 7;
          if ( !v28 )
          {
            NtfsCommonQueryEa((_LIST_ENTRY *)StartContext, v6);
            goto LABEL_81;
          }
          v29 = v28 - 1;
          if ( !v29 )
          {
            NtfsCommonSetEa((__int64)StartContext, (_IRP *)v6);
            goto LABEL_81;
          }
          v30 = v29 - 1;
          if ( v30 )
          {
            if ( v30 == 1 )
            {
              NtfsCommonQueryVolumeInfo((__int64)StartContext, (_IRP *)v6);
              goto LABEL_81;
            }
            goto LABEL_73;
          }
          NtfsCommonFlushBuffers((__int64)StartContext, (_IRP *)v6);
        }
        else if ( v17 == 6 )
        {
          KeInitializeEvent(&Event, NotificationEvent, 0);
          *((_QWORD *)StartContext + 26) = &Event;
          v5 = NtfsCommonSetInformation((__int64)StartContext, (PIRP)v6);
          v62 = v5;
          if ( v5 == STATUS_WAIT_FOR_OPLOCK )
          {
            NtfsWaitForOplockCompletionEvent(v35, (_IRP *)v6, v36, &Event, BugCheckParameter4, 0);
            v60 = 1;
            v37 = v66;
            goto LABEL_82;
          }
        }
        else
        {
          if ( !StartContext[28] )
          {
            *((_DWORD *)StartContext + 3) &= ~2u;
            v22 = *((_QWORD *)StartContext + 25);
            v79 = v22;
            if ( (*((_DWORD *)StartContext + 3) & 0x200) != 0 )
            {
              v25 = NtfsCommonVolumeOpen((__int64)StartContext, v6);
            }
            else
            {
              v23 = *(_QWORD *)(v22 + 184);
              v24 = *(_WORD *)(v22 + 70);
              memset((void *)v22, 0, 0xF0uLL);
              *(_QWORD *)(v22 + 184) = v23;
              *(_WORD *)(v22 + 70) = v24;
              *(_QWORD *)(v22 + 176) = *(_QWORD *)(v6 + 184);
              v25 = NtfsCommonCreate((__int64)StartContext, (_IRP *)v6, v22);
            }
            v5 = v25;
            v62 = v25;
            v8 = v57;
            goto LABEL_81;
          }
          v18 = v17 - 2;
          if ( !(_DWORD)v18 )
          {
            if ( (*((_DWORD *)StartContext + 4) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x800) != 0 )
            {
              McTemplateU0_EtwWriteTransfer(v18, (const EVENT_DESCRIPTOR *)&fspdisp_c407);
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
              {
                v74 = &v55;
              }
              NtfsCommonWrite((LARGE_INTEGER *)StartContext, (PIRP)v6, v74);
              goto LABEL_81;
            }
            if ( v20 == 1 )
            {
              NtfsCommonQueryInformation((__int64)StartContext, (_IRP *)v6);
              goto LABEL_81;
            }
LABEL_73:
            StartContext = (char *)BugCheckParameter2;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)BugCheckParameter2, 0xC0000010, 0x130278u);
            }
            NtfsExtendedCompleteRequestInternal((__int64)StartContext, (_IRP *)v6, -1073741808, 1, 0);
LABEL_54:
            v5 = v62;
            goto LABEL_81;
          }
          NtfsCommonRead((_LIST_ENTRY *)StartContext, (_IRP *)v6);
        }
      }
LABEL_81:
      v37 = v66;
LABEL_82:
      v13 = v75;
    }
    while ( v60 );
    if ( v61 )
    {
      IoApplyPriorityInfoThread(&PriorityInfo, 0LL, KeGetCurrentThread());
      v61 = 0;
      StartContext = (char *)BugCheckParameter2;
    }
    if ( NewIrql )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      {
        LODWORD(v54) = 0;
        McTemplateK0pq_EtwWriteTransfer(v13, &WORKITEM_COMPLETE, *(const GUID **)v83, v21, v54);
      }
      IoClearActivityIdThread(OriginalId);
    }
    KeLeaveCriticalRegion();
    if ( v37 )
    {
      return;
    }
    if ( !Object )
    {
      if ( (_BYTE)v1 )
      {
        KeReleaseSemaphore(&NtfsGlobalPostThrottle, 0, 1, 0);
      }
      return;
    }
    v40 = v69 + 723;
    v41 = KeAcquireSpinLockRaiseToDpc(v69 + 723);
    NewIrql = v41;
    v42 = v69;
    if ( v8 )
    {
      --*((_DWORD *)v69 + 1421);
    }
    v43 = (LPCGUID)(v42 + 711);
    OriginalId = (LPCGUID)(v42 + 711);
    v44 = v77;
    while ( 2 )
    {
      Data1 = v43->Data1;
      if ( v43->Data1 || (v46 = 0LL, v47 = 0LL, *((_DWORD *)v44 + 1434)) )
      {
        if ( *((_DWORD *)v44 + 1434) && (v51 = *((_DWORD *)v42 + 1421), v51 < 3) )
        {
          if ( (unsigned int)++v65 > 0x14 || !Data1 )
          {
            v65 = 0;
            *((_DWORD *)v42 + 1421) = v51 + 1;
            v48 = 1;
            v47 = (LPCGUID)(v44 + 5736);
            goto LABEL_103;
          }
          v47 = v43;
        }
        else
        {
          v65 = 0;
          v47 = 0LL;
          if ( Data1 )
          {
            v47 = v43;
          }
        }
        v48 = 0;
LABEL_103:
        v57 = v48;
        v59 = v48;
        if ( !v47 )
        {
          v46 = 0LL;
LABEL_108:
          v41 = NewIrql;
          break;
        }
        v46 = *(_QWORD **)&v47[2].Data1;
        StartContext = (char *)(v46 - 18);
        BugCheckParameter2 = (ULONG_PTR)(v46 - 18);
        v6 = *(v46 - 5);
        v76 = v6;
        if ( NtfsSetCancelRoutine(v6, 0LL, 0LL, 0) )
        {
          --v47->Data1;
          v49 = *v46;
          v50 = (_QWORD *)v46[1];
          if ( *(_QWORD **)(*v46 + 8LL) != v46 || (_QWORD *)*v50 != v46 )
          {
            __fastfail(3u);
          }
          *v50 = v49;
          *(_QWORD *)(v49 + 8) = v50;
          *((_QWORD *)StartContext + 21) = StartContext + 160;
          *((_QWORD *)StartContext + 20) = StartContext + 160;
          v46[1] = v46;
          *v46 = v46;
          v42 = (KSPIN_LOCK *)v44;
          goto LABEL_108;
        }
        if ( v57 )
        {
          --*((_DWORD *)v44 + 1421);
        }
        v52 = (KIRQL *)(v6 + 69);
        IoAcquireCancelSpinLock((PKIRQL)(v6 + 69));
        v53 = (void (__fastcall *)(_QWORD, _QWORD))_InterlockedExchange64((volatile __int64 *)(v6 + 104), 0LL);
        if ( v53 )
        {
          KeReleaseSpinLock(v40, *v52);
          *v52 = NewIrql;
          v53(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 40LL), v6);
        }
        else
        {
          IoReleaseCancelSpinLock(*(_BYTE *)(v6 + 69));
          KeReleaseSpinLock(v40, NewIrql);
        }
        v41 = KeAcquireSpinLockRaiseToDpc(v40);
        NewIrql = v41;
        StartContext = (char *)BugCheckParameter2;
        v43 = OriginalId;
        v42 = (KSPIN_LOCK *)v44;
        continue;
      }
      break;
    }
    if ( !v46 )
    {
      --*((_DWORD *)v42 + 1420);
      KeReleaseSpinLock(v40, v41);
      ObfDereferenceObject(Object);
      return;
    }
    KeReleaseSpinLock(v40, v41);
    if ( v47->Data1 < dword_1C00A85C0 )
    {
      KeSetEvent((PRKEVENT)v47->Data4, 0, 0);
    }
    v67 = 0;
    *((_DWORD *)StartContext + 3) |= 1u;
    v5 = v62;
    LOBYTE(v1) = v68;
    v8 = v57;
  }
  while ( !v66 );
}
