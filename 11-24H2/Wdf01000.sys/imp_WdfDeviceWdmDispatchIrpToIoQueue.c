/*
 * XREFs of imp_WdfDeviceWdmDispatchIrpToIoQueue
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?AssignMemoryBuffers@FxRequest@@AEAAXW4_WDF_DEVICE_IO_TYPE@@@Z
 *     ?AssignParentObject@FxObject@@QEAAJPEAV1@@Z
 *     ?ClearEvtCallbacks@FxObject@@QEAAXXZ
 *     ?CompleteInternal@FxRequest@@AEAAJJ@Z
 *     ?CreateAndInitialize@FxVerifierLock@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?FxPoolInsertNonPagedAllocateTracker@@YAXPEAUFX_POOL@@PEAUFX_POOL_TRACKER@@_KKPEAX@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?GetReservedRequest@FxIoQueue@@QEAAJPEAU_IRP@@PEAPEAVFxRequest@@@Z
 *     ?InsertNewRequestLocked@FxIoQueue@@AEAAJPEAPEAVFxRequest@@E@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?QueueForwardProgressIrpLocked@FxIoQueue@@AEAAJPEAU_IRP@@@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?VerifierFreeRequestToTestForwardProgess@FxPkgIo@@AEAAJPEAVFxRequest@@@Z
 *     ?VerifyRequestIsNotCompleted@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyConstruct@FxObject@@AEAAXPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     _guard_dispatch_icall
 *     FxAllocateFromNPagedLookasideList
 *     FxLiveDump
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     Vf_VerifyWdfDeviceWdmDispatchIrpToIoQueue
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qdd
 *     WPP_IFR_SF_qDqD
 *     WPP_IFR_SF_qiid
 *     WPP_IFR_SF_qLsqd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall imp_WdfDeviceWdmDispatchIrpToIoQueue(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        unsigned __int64 Device,
        _IRP *Irp,
        unsigned __int64 Queue,
        _GUID *Flags)
{
  const void *v5; // r14
  __int64 v10; // rcx
  FxDevice *flags; // rbx
  _FX_DRIVER_GLOBALS *m_Globals; // rdi
  __int64 v13; // rcx
  unsigned __int64 v14; // rsi
  unsigned int v15; // r12d
  int v16; // eax
  unsigned int v17; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v19; // rcx
  FxPkgIo *m_PkgIo; // rbx
  unsigned __int64 v21; // rdx
  __int64 v22; // rax
  _WDF_EXECUTION_LEVEL *p_m_ExecutionLevel; // rax
  FxDeviceBase *m_DeviceBase; // r13
  FxRequest *v25; // r12
  __int64 v26; // rax
  _FX_DRIVER_GLOBALS *v27; // rdi
  FX_POOL_TRACKER *v28; // rax
  _FX_DRIVER_GLOBALS *v29; // rdx
  FX_POOL_TRACKER *v30; // rbx
  _QWORD *p_Flink; // rax
  _QWORD *v32; // rbx
  _QWORD *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 m_Refcnt; // r9
  unsigned __int8 *v39; // rcx
  unsigned int v40; // r8d
  int v41; // eax
  __int64 v42; // rax
  __int16 v43; // cx
  int v44; // edi
  _WDF_EXECUTION_LEVEL *v45; // rax
  __int64 v46; // rcx
  char *v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rdi
  bool v51; // al
  FxPkgIo *v52; // rbx
  void (__fastcall **v53)(unsigned __int64, unsigned __int64); // rdi
  char v54; // al
  unsigned __int8 v55; // bl
  unsigned __int8 v56; // r8
  unsigned __int16 v57; // r9
  unsigned int v58; // eax
  _FX_DRIVER_GLOBALS *v59; // rcx
  FxObject *v60; // rdi
  _WDF_EXECUTION_LEVEL *v61; // rcx
  unsigned __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rax
  char *v65; // rax
  __int64 v66; // rdx
  __int64 v67; // rdx
  __int64 v68; // rdi
  signed int _a1; // r12d
  _WDF_BUGCHECK_CODES v70; // edx
  _FX_DRIVER_GLOBALS *v71; // rcx
  const char *DriverName; // r13
  _FX_DRIVER_GLOBALS *v74; // rcx
  unsigned __int8 v75; // r8
  FxDeviceBase *v76; // rbx
  _FX_DRIVER_GLOBALS *v77; // rcx
  char m_Globals_high; // al
  unsigned __int64 v79; // rdx
  unsigned __int64 v80; // rcx
  FxRequestContext *m_RequestContext; // rcx
  __int64 v82; // rdx
  _FX_DRIVER_GLOBALS *v83; // rbx
  int v84; // ecx
  KIRQL v85; // r13
  __int64 **v86; // rcx
  __int64 *v87; // rax
  __int64 *v88; // rdx
  __int64 *v89; // rcx
  __int64 v90; // rax
  __int64 **v91; // r8
  FxRequestBase *v92; // rcx
  unsigned __int8 v93; // r8
  unsigned __int64 *v94; // rcx
  __int64 v95; // rax
  _FX_DRIVER_GLOBALS *v96; // rcx
  unsigned __int8 m_CompletionState; // al
  FxDeviceBase *v98; // rcx
  unsigned __int64 v99; // rdx
  unsigned __int16 m_ObjectSize; // r8
  unsigned __int64 v101; // rcx
  FxDevice_vtbl *v102; // rax
  unsigned __int8 v103; // dl
  unsigned int v104; // r8d
  unsigned __int16 v105; // r9
  __int64 v106; // rax
  unsigned __int8 v107; // dl
  unsigned int v108; // r8d
  unsigned __int16 v109; // r9
  __int64 v110; // rax
  __int64 p_m_InCallerContextCallback; // rax
  unsigned __int8 v112; // dl
  unsigned __int16 v113; // r9
  signed __int32 v114; // edx
  unsigned int v115; // edx
  _LIST_ENTRY *Blink; // rcx
  void *v117; // rbx
  KIRQL v118; // al
  KIRQL v119; // al
  FxVerifierLock *v120; // rcx
  FxVerifierLock *v121; // rcx
  _FX_DRIVER_GLOBALS *v122; // rdx
  _WDF_BUGCHECK_CODES v123; // edx
  _FX_DRIVER_GLOBALS *v124; // rcx
  const void *v125; // rax
  const void *v126; // rsi
  int v127; // eax
  int v128; // ecx
  int v129; // eax
  __int64 (__fastcall *v130)(unsigned __int64, _IRP *); // rax
  unsigned __int64 v131; // rcx
  const void *v132; // rsi
  const void *v133; // rdx
  const char *v134; // r10
  const void *v135; // r8
  const void *v136; // rdx
  const void *v137; // rax
  unsigned __int8 v138; // r8
  unsigned __int8 v139; // r8
  _GUID *traceGuid; // [rsp+28h] [rbp-81h]
  bool v141; // [rsp+58h] [rbp-51h]
  unsigned __int8 v142; // [rsp+59h] [rbp-50h] BYREF
  char v143; // [rsp+5Ah] [rbp-4Fh]
  FxDevice *v144; // [rsp+60h] [rbp-49h] BYREF
  _WDF_EXECUTION_LEVEL *v145; // [rsp+68h] [rbp-41h]
  FxRequest *ReservedRequest; // [rsp+70h] [rbp-39h] BYREF
  unsigned __int64 v147; // [rsp+78h] [rbp-31h] BYREF
  FxPkgIo *v148; // [rsp+80h] [rbp-29h]
  void *globals; // [rsp+88h] [rbp-21h]
  FxObject *v150; // [rsp+90h] [rbp-19h] BYREF
  void (__fastcall **v151)(unsigned __int64, unsigned __int64); // [rsp+98h] [rbp-11h]
  FxRequest *Request; // [rsp+A0h] [rbp-9h] BYREF
  __int16 v153; // [rsp+A8h] [rbp-1h]
  __int16 v154; // [rsp+AAh] [rbp+1h]
  int v155; // [rsp+ACh] [rbp+3h]
  FxVerifierLock *VerifierLock; // [rsp+B0h] [rbp+7h] BYREF
  unsigned __int64 *v157; // [rsp+B8h] [rbp+Fh] BYREF
  __int16 v158; // [rsp+C0h] [rbp+17h]
  __int16 v159; // [rsp+C2h] [rbp+19h]
  int v160; // [rsp+C4h] [rbp+1Bh]
  FxObject **v161; // [rsp+C8h] [rbp+1Fh] BYREF
  __int16 v162; // [rsp+D0h] [rbp+27h]
  __int16 v163; // [rsp+D2h] [rbp+29h]
  int v164; // [rsp+D4h] [rbp+2Bh]
  void *retaddr; // [rsp+100h] [rbp+57h]
  unsigned __int8 PreviousIrql; // [rsp+110h] [rbp+67h] BYREF

  v5 = 0LL;
  v151 = 0LL;
  if ( !Device )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1002uLL);
  }
  LOWORD(v10) = 0;
  flags = (FxDevice *)(~Device & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (Device & 1) != 0 )
  {
    v10 = LOWORD(flags->FxDeviceBase::FxNonPagedObject::FxObject::__vftable);
    flags = (FxDevice *)((char *)flags - v10);
  }
  if ( flags->m_Type == 4098 )
  {
    v144 = flags;
  }
  else
  {
    v144 = 0LL;
    Request = (FxRequest *)&v144;
    v154 = v10;
    v155 = 0;
    v102 = flags->FxDeviceBase::FxNonPagedObject::FxObject::__vftable;
    v153 = 4098;
    if ( v102->QueryInterface(flags, (FxQueryInterfaceParams *)&Request) < 0 )
    {
      WPP_IFR_SF_qDqD(
        flags->m_Globals,
        v103,
        v104,
        v105,
        traceGuid,
        (const void *)Device,
        0x1002u,
        flags,
        flags->m_Type);
      FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, Device, 0x1002uLL);
    }
    flags = v144;
  }
  m_Globals = flags->m_Globals;
  if ( m_Globals->FxTrackDriverForMiniDumpLog )
  {
    *(_FX_DRIVER_GLOBALS *volatile *)((char *)&FxLibraryGlobals.DriverTracker.m_DriverUsage->FxDriverGlobals
                                    + FxLibraryGlobals.DriverTracker.m_EntrySize * HIDWORD(KeGetPcr()[1].LockArray)) = m_Globals;
    flags = v144;
  }
  if ( !Queue )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1003uLL);
  }
  LOWORD(v13) = 0;
  v14 = ~Queue & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (Queue & 1) != 0 )
  {
    v13 = *(unsigned __int16 *)v14;
    v14 -= v13;
  }
  if ( *(_WORD *)(v14 + 8) == 4099 )
  {
    v147 = v14;
  }
  else
  {
    v147 = 0LL;
    v157 = &v147;
    v159 = v13;
    v160 = 0;
    v106 = *(_QWORD *)v14;
    v158 = 4099;
    if ( (*(int (__fastcall **)(unsigned __int64, unsigned __int64 **))(v106 + 40))(v14, &v157) < 0 )
    {
      WPP_IFR_SF_qDqD(
        *(_FX_DRIVER_GLOBALS **)(v14 + 16),
        v107,
        v108,
        v109,
        traceGuid,
        (const void *)Queue,
        0x1003u,
        (const void *)v14,
        *(unsigned __int16 *)(v14 + 8));
      FxVerifierBugCheckWorker(*(_FX_DRIVER_GLOBALS **)(v14 + 16), WDF_INVALID_HANDLE, Queue, 0x1003uLL);
    }
    v14 = v147;
    flags = v144;
  }
  if ( !Irp )
  {
    FxVerifierNullBugCheck(m_Globals, (ULONG_PTR)retaddr);
  }
  v15 = (unsigned int)Flags;
  if ( ((unsigned __int8)Flags & 2) != 0 )
  {
    --Irp->CurrentLocation;
    --Irp->Tail.Overlay.CurrentStackLocation;
  }
  if ( m_Globals->FxVerifierOn )
  {
    v16 = Vf_VerifyWdfDeviceWdmDispatchIrpToIoQueue(m_Globals, flags, Irp, (FxIoQueue *)v14, v15);
    v17 = v16;
    if ( v16 < 0 )
    {
      Irp->IoStatus.Status = v16;
      Irp->IoStatus.Information = 0LL;
      IofCompleteRequest(Irp, 0);
      return v17;
    }
    v14 = v147;
    flags = v144;
  }
  if ( flags->m_ParentDevice == *(FxDevice **)(v14 + 96) )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    --Irp->CurrentLocation;
    v19 = --Irp->Tail.Overlay.CurrentStackLocation;
    v144 = v144->m_ParentDevice;
    v19->DeviceObject = v144->m_DeviceObject.m_DeviceObject;
    v14 = v147;
    flags = v144;
  }
  if ( (v15 & 1) != 0 )
  {
    v110 = *(_QWORD *)(v14 + 360);
    if ( v110 )
    {
      p_m_InCallerContextCallback = v110 + 24;
    }
    else
    {
      p_m_InCallerContextCallback = (__int64)&flags->m_PkgIo->m_InCallerContextCallback;
    }
    v151 = (void (__fastcall **)(unsigned __int64, unsigned __int64))p_m_InCallerContextCallback;
  }
  m_PkgIo = flags->m_PkgIo;
  v148 = m_PkgIo;
  v143 = 0;
  v141 = v14 && *(_BYTE *)(v14 + 136);
  if ( KeGetCurrentIrql() <= 1u )
  {
    KeEnterCriticalRegion();
    v143 = 1;
  }
  if ( v14 && (v22 = *(_QWORD *)(v14 + 360)) != 0 )
  {
    p_m_ExecutionLevel = (_WDF_EXECUTION_LEVEL *)(v22 + 32);
  }
  else
  {
    p_m_ExecutionLevel = &m_PkgIo->m_DeviceBase[2].m_ExecutionLevel;
  }
  m_DeviceBase = m_PkgIo->m_DeviceBase;
  v25 = 0LL;
  v145 = p_m_ExecutionLevel;
  globals = p_m_ExecutionLevel;
  ReservedRequest = 0LL;
  v26 = *(_QWORD *)&m_DeviceBase[3].m_SpinLock.m_DbgFlagIsInitialized;
  v27 = m_DeviceBase->m_Globals;
  if ( v26 && *(_WORD *)(v26 + 8) == 4354 && *(_BYTE *)(v26 + 1787) )
  {
    v30 = (FX_POOL_TRACKER *)ExpInterlockedPopEntrySList((PSLIST_HEADER)&m_DeviceBase[2].m_SpinLock);
    if ( v30 )
    {
      goto LABEL_34;
    }
    v28 = (FX_POOL_TRACKER *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))m_DeviceBase[2].m_DeviceBase)(
                               HIDWORD(m_DeviceBase[2].m_ChildEntry.Blink),
                               HIDWORD(m_DeviceBase[2].m_DisposeSingleEntry.Next),
                               LODWORD(m_DeviceBase[2].m_DisposeSingleEntry.Next));
  }
  else
  {
    v28 = (FX_POOL_TRACKER *)FxAllocateFromNPagedLookasideList(
                               (_NPAGED_LOOKASIDE_LIST *)&m_DeviceBase[2].m_SpinLock,
                               v21);
  }
  v30 = v28;
LABEL_34:
  if ( v30 )
  {
    if ( v27->FxPoolTrackingOn )
    {
      FxPoolInsertNonPagedAllocateTracker(
        &v27->FxPoolFrameworks,
        v30,
        (unsigned __int64)m_DeviceBase[2].m_CallbackLockObjectPtr,
        v27->Tag,
        retaddr);
      p_Flink = &v30[1].Link.Flink;
    }
    else
    {
      p_Flink = &v30->Link.Flink;
    }
    *p_Flink = v30;
    v32 = p_Flink + 2;
    p_Flink[1] = v27;
    if ( v145 )
    {
      v33 = globals;
    }
    else
    {
      v33 = &m_DeviceBase[2].m_ExecutionLevel;
      globals = &m_DeviceBase[2].m_ExecutionLevel;
    }
    if ( v27->FxVerifierHandle )
    {
      *(_OWORD *)v32 = 0LL;
      *((_OWORD *)v32 + 1) = 0LL;
      *((_OWORD *)v32 + 2) = 0LL;
      *((_DWORD *)v32 + 8) = 1146058822;
      v32 += 6;
    }
    v32[47] = 0LL;
    v32[48] = 0LL;
    v32[49] = 0LL;
    v32[50] = 0LL;
    v32[51] = 0LL;
    v32[46] = v32;
    if ( v33 )
    {
      v34 = v33[6];
      if ( v34 )
      {
        v35 = v33[5];
        if ( !v35 )
        {
          v35 = *(_QWORD *)(v34 + 16);
        }
        memset(v32 + 52, 0, (v35 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
        v33 = globals;
      }
      v32[50] = v33[6];
    }
    if ( v32 )
    {
      v32[2] = m_DeviceBase->m_Globals;
      *v32 = FxObject::`vftable';
      *((_DWORD *)v32 + 2) = 24121352;
      v32[7] = 0LL;
      *((_BYTE *)v32 + 48) = 1;
      *((_DWORD *)v32 + 3) = 1;
      *((_DWORD *)v32 + 6) = 0x10000;
      v32[8] = 0LL;
      v32[5] = v32 + 4;
      v32[4] = v32 + 4;
      v32[10] = v32 + 9;
      v32[9] = v32 + 9;
      v36 = v32[2];
      v32[11] = 0LL;
      v32[12] = 0LL;
      if ( *(_BYTE *)(v36 + 324) )
      {
        FxObject::Vf_VerifyConstruct((FxObject *)v32, v29, 0);
      }
      *v32 = FxNonPagedObject::`vftable';
      v32[14] = 0LL;
      *((_BYTE *)v32 + 104) = 1;
      if ( *((char *)v32 + 24) < 0 )
      {
        v122 = (_FX_DRIVER_GLOBALS *)v32[2];
        if ( v122->FxVerifierLock )
        {
          VerifierLock = 0LL;
          FxVerifierLock::CreateAndInitialize(&VerifierLock, v122, (FxObject *)v32);
          *(v32 - 5) = VerifierLock;
        }
      }
      v32[19] = Irp;
      v32[23] = 0LL;
      v32[24] = 0LL;
      *((_DWORD *)v32 + 53) = 0;
      *((_BYTE *)v32 + 238) = 1;
      v32[20] = 0LL;
      v32[25] = 0LL;
      *((_BYTE *)v32 + 236) = 0;
      v32[21] = 0LL;
      v32[22] = 0LL;
      v32[16] = v32 + 15;
      v32[15] = v32 + 15;
      v32[18] = 0LL;
      v32[27] = 216LL;
      v32[28] = 0LL;
      *((_DWORD *)v32 + 52) = 0;
      v32[30] = 0LL;
      *((_DWORD *)v32 + 58) = 232;
      *((_BYTE *)v32 + 237) = 0;
      v32[32] = FxRequestSystemBuffer::`vftable';
      v32[33] = 0LL;
      v32[34] = FxRequestOutputBuffer::`vftable';
      v32[35] = 0LL;
      v32[31] = 0LL;
      *((_BYTE *)v32 + 353) = 0;
      v32[37] = v32 + 36;
      v32[36] = v32 + 36;
      v32[39] = v32 + 38;
      v32[38] = v32 + 38;
      v32[41] = v32 + 40;
      v32[40] = v32 + 40;
      *v32 = FxRequestFromLookaside::`vftable';
      *((_BYTE *)v32 + 352) = 0;
      *((_WORD *)v32 + 177) = 0;
      v32[42] = 0LL;
      v32[43] = 0LL;
      v32[12] = m_DeviceBase->m_DeviceBase;
      v37 = v32[19];
      m_Refcnt = (unsigned int)m_DeviceBase[1].m_Refcnt;
      v39 = *(unsigned __int8 **)(v37 + 184);
      v40 = *v39;
      if ( v40 != 15 )
      {
        if ( v40 == 3 || v40 == 4 )
        {
          m_Refcnt = (unsigned int)(m_Refcnt - 1);
          if ( (_DWORD)m_Refcnt )
          {
            if ( (_DWORD)m_Refcnt != 1 )
            {
              goto LABEL_60;
            }
            v95 = *(_QWORD *)(v37 + 24);
          }
          else
          {
            if ( *(_BYTE *)(v37 + 64) )
            {
              goto LABEL_60;
            }
            v95 = *(_QWORD *)(v37 + 112);
          }
          v32[33] = v95;
          goto LABEL_56;
        }
        if ( v40 != 14 )
        {
          goto LABEL_60;
        }
      }
      v41 = *((_DWORD *)v39 + 6) & 3;
      if ( v41 == 3 )
      {
        if ( (_BYTE)v40 != 15 && *(_BYTE *)(v37 + 64) )
        {
          goto LABEL_60;
        }
        v32[33] = *((_QWORD *)v39 + 4);
        v42 = *(_QWORD *)(v37 + 112);
      }
      else
      {
        if ( v41 )
        {
          if ( (unsigned int)(v41 - 1) <= 1 )
          {
            v32[33] = *(_QWORD *)(v37 + 24);
          }
          goto LABEL_56;
        }
        v32[33] = *(_QWORD *)(v37 + 24);
        v42 = *(_QWORD *)(v37 + 24);
      }
      v32[35] = v42;
LABEL_56:
      if ( v32[33] )
      {
        *((_BYTE *)v32 + 235) |= 1u;
      }
      if ( v32[35] )
      {
        *((_BYTE *)v32 + 235) |= 2u;
      }
LABEL_60:
      v43 = *((_WORD *)v32 + 5);
      if ( !m_DeviceBase->m_Globals->FxRequestParentOptimizationOn )
      {
        if ( v43 )
        {
          if ( v145 && *((_DWORD *)v145 + 6) == 2 )
          {
            v119 = KeAcquireSpinLockRaiseToDpc(v32 + 7);
            *((_WORD *)v32 + 12) |= 0x11u;
            KeReleaseSpinLock(v32 + 7, v119);
          }
          v44 = FxObject::AssignParentObject((FxObject *)v32, m_DeviceBase);
          if ( v44 >= 0 )
          {
            v45 = v145;
            if ( v145 )
            {
              v46 = *((unsigned __int16 *)v32 + 5);
              if ( (_WORD)v46 )
              {
                v47 = (char *)v32 + v46;
              }
              else
              {
                v47 = 0LL;
              }
              v48 = *((_QWORD *)v145 + 2);
              if ( v48 )
              {
                *((_QWORD *)v47 + 3) = v48;
              }
              v49 = *((_QWORD *)v45 + 1);
              if ( v49 )
              {
                *((_QWORD *)v47 + 2) = v49;
                *((_WORD *)v32 + 12) |= 0x400u;
              }
            }
            *((_WORD *)v32 + 12) |= 8u;
            v50 = *(_QWORD *)(v32[2] + 336LL);
            if ( !v50 || *(_DWORD *)v50 )
            {
              goto LABEL_74;
            }
            if ( *((_WORD *)v32 + 4) == 4098 )
            {
              if ( _InterlockedIncrement((volatile signed __int32 *)(v50 + 20)) >= 2 )
              {
                _InterlockedAdd((volatile signed __int32 *)(v50 + 12), *(_DWORD *)(v50 + 8));
              }
            }
            else if ( *((_WORD *)v32 + 4) == 4104 && *((_BYTE *)v32 + 213) != 2 )
            {
              goto LABEL_74;
            }
            *((_WORD *)v32 + 12) |= 0x40u;
            _a1 = _InterlockedIncrement((volatile signed __int32 *)(v50 + 16));
            if ( _a1 < *(_DWORD *)(v50 + 12)
              || KeGetCurrentIrql()
              || _InterlockedCompareExchange((volatile signed __int32 *)v50, 1, 0) )
            {
              goto LABEL_74;
            }
            WPP_IFR_SF_D((_FX_DRIVER_GLOBALS *)v32[2], 2u, 0x14u, 0xFu, (_GUID *)WPP_FxObject_cpp_Traceguids, _a1);
            if ( *(_BYTE *)(v50 + 4) )
            {
              DbgBreakPoint();
            }
            v124 = (_FX_DRIVER_GLOBALS *)v32[2];
            DriverName = v124->Public.DriverName;
            FxLiveDump(v124, v123, (__int64)v124->Public.DriverName, _a1);
            if ( _a1 < *(_DWORD *)(v50 + 12) )
            {
              goto LABEL_74;
            }
LABEL_119:
            MicrosoftTelemetryAssertTriggeredArgsKM(DriverName, _a1, 0);
LABEL_74:
            v25 = (FxRequest *)v32;
            ReservedRequest = (FxRequest *)v32;
            v44 = 0;
            goto LABEL_75;
          }
        }
        else
        {
          v44 = -1073741816;
        }
        goto LABEL_187;
      }
      v150 = 0LL;
      v60 = 0LL;
      if ( v43 )
      {
        v61 = v145;
        if ( v145 )
        {
          if ( *((_DWORD *)v145 + 6) == 2 )
          {
            v118 = KeAcquireSpinLockRaiseToDpc(v32 + 7);
            *((_WORD *)v32 + 12) |= 0x11u;
            KeReleaseSpinLock(v32 + 7, v118);
            v61 = v145;
            v60 = v150;
          }
          v62 = *((_QWORD *)v61 + 4);
          globals = (void *)v62;
          if ( v62 )
          {
            LOWORD(v63) = 0;
            v60 = (FxObject *)(~v62 & 0xFFFFFFFFFFFFFFF8uLL);
            if ( (v62 & 1) != 0 )
            {
              v63 = LOWORD(v60->__vftable);
              v60 = (FxObject *)((char *)v60 - v63);
            }
            LOBYTE(v40) = 0;
            if ( v60->m_Type == 4096 )
            {
              v150 = v60;
            }
            else
            {
              v163 = v63;
              v161 = &v150;
              v162 = 4096;
              v164 = 0;
              if ( ((int (__fastcall *)(FxObject *, FxObject ***, __int64, __int64))v60->QueryInterface)(
                     v60,
                     &v161,
                     4096LL,
                     m_Refcnt) < 0 )
              {
                v117 = globals;
                WPP_IFR_SF_qDqD(v60->m_Globals, v112, v40, v113, traceGuid, globals, 0x1000u, v60, v60->m_Type);
                FxVerifierBugCheckWorker(v60->m_Globals, WDF_INVALID_HANDLE, (ULONG_PTR)v117, 0x1000uLL);
              }
              v60 = v150;
              v61 = v145;
            }
          }
        }
        if ( !v60 )
        {
          goto LABEL_101;
        }
        v44 = FxObject::AssignParentObject((FxObject *)v32, v60);
        if ( v44 >= 0 )
        {
          v61 = v145;
LABEL_101:
          if ( v61 )
          {
            v64 = *((unsigned __int16 *)v32 + 5);
            if ( (_WORD)v64 )
            {
              v65 = (char *)v32 + v64;
            }
            else
            {
              v65 = 0LL;
            }
            v66 = *((_QWORD *)v61 + 2);
            if ( v66 )
            {
              *((_QWORD *)v65 + 3) = v66;
            }
            v67 = *((_QWORD *)v61 + 1);
            if ( v67 )
            {
              *((_QWORD *)v65 + 2) = v67;
              *((_WORD *)v32 + 12) |= 0x400u;
            }
          }
          *((_WORD *)v32 + 12) |= 8u;
          v68 = *(_QWORD *)(v32[2] + 336LL);
          if ( !v68 || *(_DWORD *)v68 )
          {
            goto LABEL_74;
          }
          if ( *((_WORD *)v32 + 4) == 4098 )
          {
            if ( _InterlockedIncrement((volatile signed __int32 *)(v68 + 20)) >= 2 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v68 + 12), *(_DWORD *)(v68 + 8));
            }
          }
          else if ( *((_WORD *)v32 + 4) == 4104 && *((_BYTE *)v32 + 213) != 2 )
          {
            goto LABEL_74;
          }
          *((_WORD *)v32 + 12) |= 0x40u;
          _a1 = _InterlockedIncrement((volatile signed __int32 *)(v68 + 16));
          if ( _a1 < *(_DWORD *)(v68 + 12)
            || KeGetCurrentIrql()
            || _InterlockedCompareExchange((volatile signed __int32 *)v68, 1, 0) )
          {
            goto LABEL_74;
          }
          WPP_IFR_SF_D((_FX_DRIVER_GLOBALS *)v32[2], 2u, 0x14u, 0xFu, (_GUID *)WPP_FxObject_cpp_Traceguids, _a1);
          if ( *(_BYTE *)(v68 + 4) )
          {
            DbgBreakPoint();
          }
          v71 = (_FX_DRIVER_GLOBALS *)v32[2];
          DriverName = v71->Public.DriverName;
          FxLiveDump(v71, v70, (__int64)v71->Public.DriverName, _a1);
          if ( _a1 < *(_DWORD *)(v68 + 12) )
          {
            goto LABEL_74;
          }
          goto LABEL_119;
        }
      }
      else
      {
        v44 = -1073741816;
      }
LABEL_187:
      WPP_IFR_SF_D(m_DeviceBase->m_Globals, 2u, 0x10u, 0xBu, (_GUID *)WPP_FxRequest_cpp_Traceguids, v44);
      FxObject::DeleteFromFailedCreate((FxObject *)v32);
      goto LABEL_75;
    }
  }
  v44 = -1073741670;
  WPP_IFR_SF_D(m_DeviceBase->m_Globals, 2u, 0x10u, 0xAu, (_GUID *)WPP_FxRequest_cpp_Traceguids, 0xC000009A);
LABEL_75:
  v51 = v141;
  v52 = v148;
  if ( v141 )
  {
    if ( v44 < 0 )
    {
      goto LABEL_120;
    }
    if ( (v148->m_Globals->FxEnhancedVerifierOptions & 0xF0000) == 0 )
    {
      goto LABEL_135;
    }
    v44 = FxPkgIo::VerifierFreeRequestToTestForwardProgess(v148, v25);
    v51 = v141;
  }
  if ( v44 < 0 )
  {
LABEL_120:
    if ( !v52->m_Filter || v14 )
    {
      if ( v51 )
      {
        v127 = FxIoQueue::GetReservedRequest((FxIoQueue *)v14, Irp, &ReservedRequest);
        v44 = v127;
        if ( v127 == 259 )
        {
          goto LABEL_123;
        }
        if ( v127 >= 0 )
        {
          v25 = ReservedRequest;
          goto LABEL_78;
        }
      }
      else
      {
        WPP_IFR_SF_D(v52->m_Globals, 2u, 0xDu, 0x10u, (_GUID *)WPP_FxPkgIo_cpp_Traceguids, v44);
      }
    }
    goto LABEL_122;
  }
  if ( !v51 )
  {
    goto LABEL_78;
  }
LABEL_135:
  if ( *(_QWORD *)(*(_QWORD *)(v14 + 128) + 16LL) )
  {
    v25->m_Presented = 1;
    v79 = (unsigned __int64)v25 ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !v25->m_ObjectSize )
    {
      v79 = 0LL;
    }
    v80 = *(_WORD *)(v14 + 10) ? v14 ^ 0xFFFFFFFFFFFFFFF8uLL : 0LL;
    if ( (*(int (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)(v14 + 128) + 16LL))(v80, v79) < 0 )
    {
      m_RequestContext = v25->m_RequestContext;
      if ( m_RequestContext )
      {
        m_RequestContext->ReleaseAndRestore(m_RequestContext, v25);
      }
      if ( !v25->m_Presented )
      {
        FxObject::ClearEvtCallbacks(v25);
      }
      v25->DeleteObject(v25);
      v82 = *(_QWORD *)(v14 + 128);
      v25 = 0LL;
      v83 = *(_FX_DRIVER_GLOBALS **)(v14 + 16);
      ReservedRequest = 0LL;
      v84 = *(_DWORD *)(v82 + 32);
      if ( v84 == 1 )
      {
        goto LABEL_146;
      }
      v128 = v84 - 2;
      if ( v128 )
      {
        if ( v128 == 1 )
        {
          if ( (Irp->Flags & 2) == 0 || Irp->Tail.Overlay.CurrentStackLocation->MajorFunction == 13 )
          {
            v129 = 1;
          }
          else
          {
            v129 = 2;
          }
          goto LABEL_237;
        }
      }
      else
      {
        v130 = *(__int64 (__fastcall **)(unsigned __int64, _IRP *))(v82 + 24);
        if ( v130 )
        {
          if ( *(_WORD *)(v14 + 10) )
          {
            v131 = v14 ^ 0xFFFFFFFFFFFFFFF8uLL;
          }
          else
          {
            v131 = 0LL;
          }
          v129 = v130(v131, Irp);
          if ( (unsigned int)(v129 - 1) > 1 )
          {
            if ( *(_WORD *)(v14 + 10) )
            {
              v132 = (const void *)(v14 ^ 0xFFFFFFFFFFFFFFF8uLL);
            }
            else
            {
              v132 = 0LL;
            }
            v44 = -1073741823;
            WPP_IFR_SF_qdd(v83, 2u, 0xDu, 0xAu, (_GUID *)WPP_FxIoQueueKm_cpp_Traceguids, v132, v129, -1073741823);
            FxVerifierDbgBreakPoint(v83);
            goto LABEL_122;
          }
LABEL_237:
          if ( v129 == 1 )
          {
            if ( *(_WORD *)(v14 + 10) )
            {
              v126 = (const void *)(v14 ^ 0xFFFFFFFFFFFFFFF8uLL);
            }
            else
            {
              v126 = 0LL;
            }
            v44 = -1073741823;
            WPP_IFR_SF_qqd(v83, 2u, 0xDu, 0xBu, (_GUID *)WPP_FxIoQueueKm_cpp_Traceguids, v126, Irp, 0xC0000001);
            goto LABEL_122;
          }
        }
      }
LABEL_146:
      v85 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v14 + 128) + 96LL));
      v86 = (__int64 **)(*(_QWORD *)(v14 + 128) + 40LL);
      v87 = *v86;
      if ( *v86 != (__int64 *)v86 )
      {
        if ( (__int64 **)v87[1] != v86
          || (v88 = (__int64 *)*v87, *(__int64 **)(*v87 + 8) != v87)
          || (*v86 = v88,
              v25 = (FxRequest *)(v87 - 40),
              v88[1] = (__int64)v86,
              v89 = v87,
              v90 = *(_QWORD *)(v14 + 128) + 56LL,
              v91 = *(__int64 ***)(*(_QWORD *)(v14 + 128) + 64LL),
              *v91 != (__int64 *)v90) )
        {
          __fastfail(3u);
        }
        *v89 = v90;
        v89[1] = (__int64)v91;
        *v91 = v89;
        *(_QWORD *)(v90 + 8) = v89;
        v25->m_Irp.m_Irp = Irp;
        FxRequest::AssignMemoryBuffers(v25, *(_WDF_DEVICE_IO_TYPE *)(*(_QWORD *)(v14 + 96) + 212LL));
        if ( v83->FxVerifierOn )
        {
          FxRequestBase::SetVerifierFlags(v92, 1024, v93);
        }
        v94 = (unsigned __int64 *)(*(_QWORD *)(v14 + 128) + 96LL);
        ReservedRequest = v25;
        KeReleaseSpinLock(v94, v85);
LABEL_244:
        v52 = v148;
        goto LABEL_78;
      }
      v44 = FxIoQueue::QueueForwardProgressIrpLocked((FxIoQueue *)v14, Irp);
      KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v14 + 128) + 96LL), v85);
      if ( v44 == 259 )
      {
        goto LABEL_123;
      }
      if ( v44 >= 0 )
      {
        goto LABEL_244;
      }
LABEL_122:
      Irp->IoStatus.Status = v44;
      Irp->IoStatus.Information = 0LL;
      IofCompleteRequest(Irp, 0);
      goto LABEL_123;
    }
  }
LABEL_78:
  v53 = v151;
  if ( v151 && *v151 && !v25->m_Reserved )
  {
    v25->m_InternalContext = (void *)v14;
    v96 = v52->m_Globals;
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    if ( v96->FxVerifierOn )
    {
      FxRequestBase::SetVerifierFlags(v25, 33, v40);
    }
    if ( v25->m_Completed )
    {
      if ( v25->m_ObjectSize )
      {
        v125 = (const void *)((unsigned __int64)v25 ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      else
      {
        v125 = 0LL;
      }
      WPP_IFR_SF_q(v25->m_Globals, 2u, 0x10u, 0x27u, (_GUID *)WPP_FxRequest_cpp_Traceguids, v125);
      FxVerifierDbgBreakPoint(v25->m_Globals);
    }
    else
    {
      m_CompletionState = v25->m_CompletionState;
      v25->m_CompletionState = -126;
      if ( !m_CompletionState )
      {
        v114 = _InterlockedExchangeAdd(&v25->m_Refcnt, 1u);
        v25 = ReservedRequest;
        v115 = v114 + 1;
        if ( SLOBYTE(ReservedRequest->m_ObjectFlags) < 0 )
        {
          Blink = ReservedRequest[-1].m_OwnerListEntry2.Blink;
          if ( Blink )
          {
            FxTagTracker::UpdateTagHistory(
              (FxTagTracker *)Blink,
              (void *)0x74617453,
              1820,
              "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
              TagAddRef,
              v115);
          }
        }
      }
    }
    v25->Release(v25, (void *)1952543827, 1741, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxpkgio.cpp");
    v25->m_Presented = 1;
    v98 = v52->m_DeviceBase;
    v99 = 0LL;
    if ( v25->m_ObjectSize )
    {
      v99 = (unsigned __int64)v25 ^ 0xFFFFFFFFFFFFFFF8uLL;
    }
    m_ObjectSize = v98->m_ObjectSize;
    if ( *v53 )
    {
      v101 = (unsigned __int64)v98 ^ 0xFFFFFFFFFFFFFFF8uLL;
      if ( !m_ObjectSize )
      {
        v101 = 0LL;
      }
      (*v53)(v101, v99);
      v44 = 259;
      goto LABEL_123;
    }
    goto LABEL_90;
  }
  v54 = *(_BYTE *)(v14 + 24);
  Request = v25;
  PreviousIrql = 0;
  if ( v54 < 0 && (v120 = *(FxVerifierLock **)(v14 - 40)) != 0LL )
  {
    FxVerifierLock::Lock(v120, &PreviousIrql, v40);
    v55 = PreviousIrql;
  }
  else
  {
    v55 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v14 + 112));
    PreviousIrql = v55;
  }
  if ( v25->m_Reserved )
  {
    FxObject::AddRef(v25, (void *)0x50647746, 2311, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
  }
  v58 = *(_DWORD *)(v14 + 188);
  if ( (v58 & 1) == 0 )
  {
    v74 = *(_FX_DRIVER_GLOBALS **)(v14 + 16);
    v44 = -1073741436;
    if ( v74->FxVerboseOn )
    {
      if ( v25->m_ObjectSize )
      {
        v133 = (const void *)((unsigned __int64)v25 ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      else
      {
        v133 = 0LL;
      }
      v134 = "power stopping (Drain) in progress,";
      if ( (v58 & 0x10000) == 0 )
      {
        v134 = a5;
      }
      if ( *(_WORD *)(v14 + 10) )
      {
        v135 = (const void *)(v14 ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      else
      {
        v135 = 0LL;
      }
      WPP_IFR_SF_qLsqd(v74, 5u, (unsigned int)v135, 0x29u, traceGuid, v135, v58, v134, v133, -1073741436);
    }
    if ( *(char *)(v14 + 24) < 0 && (v121 = *(FxVerifierLock **)(v14 - 40)) != 0LL )
    {
      FxVerifierLock::Unlock(v121, v55, v56);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 112), v55);
    }
    v25->m_Irp.m_Irp->IoStatus.Information = 0LL;
    v76 = v25->m_DeviceBase;
    v77 = v25->m_Globals;
    if ( v77->FxVerboseOn )
    {
      v136 = (const void *)((unsigned __int64)v25 ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !v25->m_ObjectSize )
      {
        v136 = 0LL;
      }
      WPP_IFR_SF_qiid(
        v77,
        5u,
        0x10u,
        0xBu,
        (_GUID *)WPP_FxRequest_hpp_Traceguids,
        v136,
        v25->m_Irp.m_Irp,
        v25->m_Irp.m_Irp->IoStatus.Information,
        -1073741436);
    }
    if ( v76 )
    {
      m_Globals_high = HIBYTE(v76[1].m_Globals);
    }
    else
    {
      m_Globals_high = 0;
    }
    v25->m_PriorityBoost = m_Globals_high;
    FxRequest::CompleteInternal(v25, 0xC0000184, v75);
    v25->Release(v25, (void *)1886220099, 2338, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
    goto LABEL_123;
  }
  v59 = *(_FX_DRIVER_GLOBALS **)(v14 + 16);
  if ( v59->FxVerboseOn )
  {
    if ( *(_WORD *)(v14 + 10) )
    {
      v137 = (const void *)(v14 ^ 0xFFFFFFFFFFFFFFF8uLL);
    }
    else
    {
      v137 = 0LL;
    }
    if ( v25->m_ObjectSize )
    {
      v5 = (const void *)((unsigned __int64)v25 ^ 0xFFFFFFFFFFFFFFF8uLL);
    }
    WPP_IFR_SF_qq(v59, 5u, 0xDu, 0x2Au, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v5, v137);
  }
  if ( v25->m_Globals->FxVerifierIO )
  {
    v142 = 0;
    FxNonPagedObject::Lock(v25, &v142, v56);
    FxRequest::VerifyRequestIsNotCompleted(v25, v25->m_Globals);
    FxNonPagedObject::Unlock(v25, v142, v138);
  }
  v25->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  if ( v25->m_Reserved )
  {
    if ( *(_DWORD *)(v14 + 368) )
    {
      FxIoQueue::InsertNewRequestLocked((FxIoQueue *)v14, &Request, PreviousIrql);
      FxNonPagedObject::Unlock((FxNonPagedObject *)v14, PreviousIrql, v139);
      goto LABEL_90;
    }
    v25 = ReservedRequest;
    v55 = PreviousIrql;
  }
  FxIoQueue::DispatchEvents((FxIoQueue *)v14, v55, v25, v57);
LABEL_90:
  v44 = 259;
LABEL_123:
  if ( v143 )
  {
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v44;
}
