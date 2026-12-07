/*
 * XREFs of ?DispatchStep2@FxPkgIo@@QEAAJPEAU_IRP@@PEAVFxIoInCallerContext@@PEAVFxIoQueue@@@Z
 * Callers:
 *     ?Send@FxIoTargetSelf@@UEAAXPEAU_IRP@@@Z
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
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qdd
 *     WPP_IFR_SF_qDqD
 *     WPP_IFR_SF_qiid
 *     WPP_IFR_SF_qLsqd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxPkgIo::DispatchStep2(
        FxPkgIo *this,
        _IRP *Irp,
        FxIoInCallerContext *IoInCallerCtx,
        FxIoQueue *Queue)
{
  unsigned __int64 v6; // rdx
  FxCxDeviceInfo *m_CxDeviceInfo; // rax
  FxObject *p_RequestAttributes; // rax
  FxDeviceBase *m_DeviceBase; // r13
  const void *v10; // rsi
  FxRequest *v11; // r14
  __int64 v12; // rax
  _FX_DRIVER_GLOBALS *m_Globals; // r12
  FX_POOL_TRACKER *v14; // rax
  _FX_DRIVER_GLOBALS *v15; // rdx
  unsigned int v16; // r8d
  FX_POOL_TRACKER *v17; // rbx
  _QWORD *p_Flink; // rdi
  _QWORD *v19; // rbx
  char *v20; // rdi
  char *p_m_ExecutionLevel; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rax
  PIRP v25; // rcx
  __int64 v26; // rcx
  unsigned __int8 *v27; // rdx
  int v28; // eax
  __int64 v29; // rax
  __int16 v30; // cx
  FxObject *flags; // r12
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  char *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rdi
  signed int v39; // edi
  char v40; // al
  FxPkgIo *v41; // r12
  PIRP v42; // r13
  FxIoInCallerContext *v43; // rbx
  char m_ObjectFlags; // al
  KIRQL v45; // bl
  unsigned __int8 v46; // r8
  unsigned __int16 v47; // r9
  _FX_IO_QUEUE_STATE m_QueueState; // ecx
  _FX_DRIVER_GLOBALS *v49; // rcx
  char *v51; // rax
  __int64 v52; // rcx
  char *v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rdi
  signed int _a1; // r14d
  _WDF_BUGCHECK_CODES v58; // edx
  _FX_DRIVER_GLOBALS *v59; // rcx
  const char *v60; // r12
  _FX_DRIVER_GLOBALS *v61; // r10
  unsigned __int8 v62; // r8
  FxDeviceBase *v63; // rbx
  _FX_DRIVER_GLOBALS *v64; // rcx
  char m_Globals_high; // al
  unsigned __int64 v66; // rbx
  WDFQUEUE__ *v67; // rcx
  WDFREQUEST__ *v68; // rdx
  FxRequestContext *m_RequestContext; // rcx
  _FXIO_FORWARD_PROGRESS_CONTEXT *m_FwdProgContext; // rdx
  _FX_DRIVER_GLOBALS *v71; // r12
  _WDF_IO_FORWARD_PROGRESS_RESERVED_POLICY m_Policy; // ecx
  KIRQL v73; // bl
  _LIST_ENTRY *p_m_ReservedRequestList; // rcx
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v76; // rdx
  _LIST_ENTRY *v77; // rcx
  _LIST_ENTRY *p_m_ReservedRequestInUseList; // rax
  _LIST_ENTRY *Blink; // r8
  FxRequestBase *v80; // rcx
  unsigned __int8 v81; // r8
  unsigned __int64 *p_m_Lock; // rcx
  __int64 v83; // rax
  _FX_DRIVER_GLOBALS *v84; // rcx
  unsigned __int8 m_CompletionState; // al
  FxDeviceBase *v86; // rcx
  unsigned __int64 v87; // rdx
  unsigned __int16 v88; // r8
  unsigned __int64 v89; // rcx
  unsigned __int8 v90; // dl
  unsigned __int16 v91; // r9
  signed __int32 v92; // edx
  unsigned int v93; // edx
  _LIST_ENTRY *v94; // rcx
  void *v95; // rbx
  KIRQL v96; // al
  KIRQL v97; // al
  FxVerifierLock *v98; // rcx
  FxVerifierLock *v99; // rcx
  _FX_DRIVER_GLOBALS *v100; // rdx
  signed int v101; // r14d
  _WDF_BUGCHECK_CODES v102; // edx
  _FX_DRIVER_GLOBALS *v103; // rcx
  const char *DriverName; // r12
  const void *v105; // rax
  unsigned __int16 m_ObjectSize; // ax
  const void *v107; // r15
  int ReservedRequest; // eax
  __int32 v109; // ecx
  int v110; // ecx
  _WDF_IO_FORWARD_PROGRESS_ACTION (__fastcall *Method)(WDFQUEUE__ *, _IRP *); // rax
  unsigned __int64 v112; // rcx
  int v113; // eax
  const void *v114; // rax
  const void *v115; // r11
  const char *v116; // r8
  const void *v117; // rdx
  const void *v118; // rdx
  const void *v119; // rdx
  unsigned __int8 v120; // r8
  unsigned __int8 v121; // r8
  _GUID *traceGuid; // [rsp+20h] [rbp-59h]
  char v123; // [rsp+50h] [rbp-29h]
  FxRequest *request; // [rsp+58h] [rbp-21h] BYREF
  char *v125; // [rsp+60h] [rbp-19h]
  FxObject *v126; // [rsp+68h] [rbp-11h] BYREF
  FxVerifierLock *VerifierLock; // [rsp+70h] [rbp-9h] BYREF
  void *globals; // [rsp+78h] [rbp-1h]
  FxObject **v129; // [rsp+80h] [rbp+7h] BYREF
  __int16 v130; // [rsp+88h] [rbp+Fh]
  __int16 v131; // [rsp+8Ah] [rbp+11h]
  int v132; // [rsp+8Ch] [rbp+13h]
  void *retaddr; // [rsp+D8h] [rbp+5Fh]
  FxPkgIo *v134; // [rsp+E0h] [rbp+67h] BYREF
  PIRP v135; // [rsp+E8h] [rbp+6Fh] BYREF
  FxIoInCallerContext *v136; // [rsp+F0h] [rbp+77h]
  FxRequest *Request; // [rsp+F8h] [rbp+7Fh] BYREF

  v136 = IoInCallerCtx;
  v135 = Irp;
  v134 = this;
  v123 = 0;
  LOBYTE(Request) = Queue && Queue->m_SupportForwardProgress;
  if ( KeGetCurrentIrql() <= 1u )
  {
    KeEnterCriticalRegion();
    v123 = 1;
  }
  if ( Queue && (m_CxDeviceInfo = Queue->m_CxDeviceInfo) != 0LL )
  {
    p_RequestAttributes = (FxObject *)&m_CxDeviceInfo->RequestAttributes;
  }
  else
  {
    p_RequestAttributes = (FxDeviceBase *)((char *)this->m_DeviceBase + 584);
  }
  m_DeviceBase = this->m_DeviceBase;
  v10 = 0LL;
  v125 = (char *)p_RequestAttributes;
  v11 = 0LL;
  v126 = p_RequestAttributes;
  v12 = *(_QWORD *)&m_DeviceBase[3].m_SpinLock.m_DbgFlagIsInitialized;
  m_Globals = m_DeviceBase->m_Globals;
  request = 0LL;
  if ( v12 && *(_WORD *)(v12 + 8) == 4354 && *(_BYTE *)(v12 + 1787) )
  {
    v17 = (FX_POOL_TRACKER *)ExpInterlockedPopEntrySList((PSLIST_HEADER)&m_DeviceBase[2].m_SpinLock);
    if ( v17 )
    {
      goto LABEL_13;
    }
    v14 = (FX_POOL_TRACKER *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))m_DeviceBase[2].m_DeviceBase)(
                               HIDWORD(m_DeviceBase[2].m_ChildEntry.Blink),
                               HIDWORD(m_DeviceBase[2].m_DisposeSingleEntry.Next),
                               LODWORD(m_DeviceBase[2].m_DisposeSingleEntry.Next));
  }
  else
  {
    v14 = (FX_POOL_TRACKER *)FxAllocateFromNPagedLookasideList(
                               (_NPAGED_LOOKASIDE_LIST *)&m_DeviceBase[2].m_SpinLock,
                               v6);
  }
  v17 = v14;
LABEL_13:
  if ( !v17 )
  {
    goto LABEL_170;
  }
  if ( m_Globals->FxPoolTrackingOn )
  {
    p_Flink = &v17[1].Link.Flink;
    FxPoolInsertNonPagedAllocateTracker(
      &m_Globals->FxPoolFrameworks,
      v17,
      (unsigned __int64)m_DeviceBase[2].m_CallbackLockObjectPtr,
      m_Globals->Tag,
      retaddr);
  }
  else
  {
    p_Flink = &v17->Link.Flink;
  }
  *p_Flink = v17;
  v19 = p_Flink + 2;
  p_Flink[1] = m_Globals;
  v20 = v125;
  if ( v125 )
  {
    p_m_ExecutionLevel = v125;
  }
  else
  {
    p_m_ExecutionLevel = (char *)&m_DeviceBase[2].m_ExecutionLevel;
    v126 = (FxDeviceBase *)((char *)m_DeviceBase + 584);
  }
  if ( m_Globals->FxVerifierHandle )
  {
    *(_OWORD *)v19 = 0LL;
    *((_OWORD *)v19 + 1) = 0LL;
    *((_OWORD *)v19 + 2) = 0LL;
    *((_DWORD *)v19 + 8) = 1146058822;
    v19 += 6;
  }
  v19[47] = 0LL;
  v19[48] = 0LL;
  v19[49] = 0LL;
  v19[50] = 0LL;
  v19[51] = 0LL;
  v19[46] = v19;
  if ( p_m_ExecutionLevel )
  {
    v22 = *((_QWORD *)p_m_ExecutionLevel + 6);
    if ( v22 )
    {
      v23 = *((_QWORD *)p_m_ExecutionLevel + 5);
      if ( !v23 )
      {
        v23 = *(_QWORD *)(v22 + 16);
      }
      memset(v19 + 52, 0, (v23 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      p_m_ExecutionLevel = (char *)v126;
    }
    v19[50] = *((_QWORD *)p_m_ExecutionLevel + 6);
  }
  if ( !v19 )
  {
LABEL_170:
    v39 = -1073741670;
    WPP_IFR_SF_D(m_DeviceBase->m_Globals, 2u, 0x10u, 0xAu, (_GUID *)WPP_FxRequest_cpp_Traceguids, 0xC000009A);
    goto LABEL_60;
  }
  v19[2] = m_DeviceBase->m_Globals;
  *v19 = FxObject::`vftable';
  *((_DWORD *)v19 + 2) = 24121352;
  v19[7] = 0LL;
  *((_BYTE *)v19 + 48) = 1;
  *((_DWORD *)v19 + 3) = 1;
  *((_DWORD *)v19 + 6) = 0x10000;
  v19[8] = 0LL;
  v19[5] = v19 + 4;
  v19[4] = v19 + 4;
  v19[10] = v19 + 9;
  v19[9] = v19 + 9;
  v24 = v19[2];
  v19[11] = 0LL;
  v19[12] = 0LL;
  if ( *(_BYTE *)(v24 + 324) )
  {
    FxObject::Vf_VerifyConstruct((FxObject *)v19, v15, 0);
  }
  *v19 = FxNonPagedObject::`vftable';
  v19[14] = 0LL;
  *((_BYTE *)v19 + 104) = 1;
  if ( *((char *)v19 + 24) < 0 )
  {
    v100 = (_FX_DRIVER_GLOBALS *)v19[2];
    if ( v100->FxVerifierLock )
    {
      VerifierLock = 0LL;
      FxVerifierLock::CreateAndInitialize(&VerifierLock, v100, (FxObject *)v19);
      *(v19 - 5) = VerifierLock;
    }
  }
  v25 = v135;
  v19[19] = v135;
  v19[23] = 0LL;
  v19[24] = 0LL;
  *((_BYTE *)v19 + 214) = v25 == 0LL;
  *((_WORD *)v19 + 106) = 0;
  *((_BYTE *)v19 + 238) = 1;
  v19[20] = 0LL;
  v19[25] = 0LL;
  *((_BYTE *)v19 + 215) = 0;
  *((_BYTE *)v19 + 236) = 0;
  v19[21] = 0LL;
  v19[22] = 0LL;
  v19[16] = v19 + 15;
  v19[15] = v19 + 15;
  v19[18] = 0LL;
  v19[27] = 216LL;
  v19[28] = 0LL;
  *((_DWORD *)v19 + 52) = 0;
  v19[30] = 0LL;
  *((_DWORD *)v19 + 58) = 232;
  *((_BYTE *)v19 + 237) = 0;
  v19[32] = FxRequestSystemBuffer::`vftable';
  v19[33] = 0LL;
  v19[34] = FxRequestOutputBuffer::`vftable';
  v19[35] = 0LL;
  v19[31] = 0LL;
  *((_BYTE *)v19 + 353) = 0;
  v19[37] = v19 + 36;
  v19[36] = v19 + 36;
  v19[39] = v19 + 38;
  v19[38] = v19 + 38;
  v19[41] = v19 + 40;
  v19[40] = v19 + 40;
  *v19 = FxRequestFromLookaside::`vftable';
  *((_BYTE *)v19 + 352) = 0;
  *((_WORD *)v19 + 177) = 0;
  v19[42] = 0LL;
  v19[43] = 0LL;
  v19[12] = m_DeviceBase->m_DeviceBase;
  if ( v25 )
  {
    v26 = v19[19];
    v27 = *(unsigned __int8 **)(v26 + 184);
    v16 = *v27;
    switch ( v16 )
    {
      case 0xFu:
LABEL_32:
        v28 = *((_DWORD *)v27 + 6) & 3;
        if ( v28 == 3 )
        {
          if ( (_BYTE)v16 != 15 && *(_BYTE *)(v26 + 64) )
          {
            break;
          }
          v19[33] = *((_QWORD *)v27 + 4);
          v29 = *(_QWORD *)(v26 + 112);
        }
        else
        {
          if ( v28 )
          {
            if ( (unsigned int)(v28 - 1) <= 1 )
            {
              v19[33] = *(_QWORD *)(v26 + 24);
            }
            goto LABEL_36;
          }
          v19[33] = *(_QWORD *)(v26 + 24);
          v29 = *(_QWORD *)(v26 + 24);
        }
        v19[35] = v29;
LABEL_36:
        if ( v19[33] )
        {
          *((_BYTE *)v19 + 235) |= 1u;
        }
        if ( v19[35] )
        {
          *((_BYTE *)v19 + 235) |= 2u;
        }
        break;
      case 3u:
      case 4u:
        if ( m_DeviceBase[1].m_Refcnt == 1 )
        {
          if ( !*(_BYTE *)(v26 + 64) )
          {
            v83 = *(_QWORD *)(v26 + 112);
            goto LABEL_143;
          }
        }
        else if ( m_DeviceBase[1].m_Refcnt == 2 )
        {
          v83 = *(_QWORD *)(v26 + 24);
LABEL_143:
          v19[33] = v83;
          goto LABEL_36;
        }
        break;
      case 0xEu:
        goto LABEL_32;
    }
  }
  v30 = *((_WORD *)v19 + 5);
  if ( m_DeviceBase->m_Globals->FxRequestParentOptimizationOn )
  {
    v126 = 0LL;
    flags = 0LL;
    if ( v30 )
    {
      if ( v20 )
      {
        if ( *((_DWORD *)v20 + 6) == 2 )
        {
          v96 = KeAcquireSpinLockRaiseToDpc(v19 + 7);
          *((_WORD *)v19 + 12) |= 0x11u;
          KeReleaseSpinLock(v19 + 7, v96);
          flags = v126;
        }
        v32 = *((_QWORD *)v20 + 4);
        globals = (void *)v32;
        if ( v32 )
        {
          LOWORD(v33) = 0;
          flags = (FxObject *)(~v32 & 0xFFFFFFFFFFFFFFF8uLL);
          if ( (v32 & 1) != 0 )
          {
            v33 = LOWORD(flags->__vftable);
            flags = (FxObject *)((char *)flags - v33);
          }
          if ( flags->m_Type == 4096 )
          {
            v126 = flags;
          }
          else
          {
            v130 = 4096;
            v129 = &v126;
            v131 = v33;
            v132 = 0;
            if ( flags->QueryInterface(flags, (FxQueryInterfaceParams *)&v129) < 0 )
            {
              v95 = globals;
              WPP_IFR_SF_qDqD(flags->m_Globals, v90, v16, v91, traceGuid, globals, 0x1000u, flags, flags->m_Type);
              FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, (ULONG_PTR)v95, 0x1000uLL);
            }
            flags = v126;
          }
        }
      }
      if ( !flags )
      {
        goto LABEL_51;
      }
      v39 = FxObject::AssignParentObject((FxObject *)v19, flags);
      if ( v39 >= 0 )
      {
        v20 = v125;
LABEL_51:
        if ( v20 )
        {
          v34 = *((unsigned __int16 *)v19 + 5);
          if ( (_WORD)v34 )
          {
            v35 = (char *)v19 + v34;
          }
          else
          {
            v35 = 0LL;
          }
          v36 = *((_QWORD *)v20 + 2);
          if ( v36 )
          {
            *((_QWORD *)v35 + 3) = v36;
          }
          v37 = *((_QWORD *)v20 + 1);
          if ( v37 )
          {
            *((_QWORD *)v35 + 2) = v37;
            *((_WORD *)v19 + 12) |= 0x400u;
          }
        }
        *((_WORD *)v19 + 12) |= 8u;
        v38 = *(_QWORD *)(v19[2] + 336LL);
        if ( !v38 || *(_DWORD *)v38 )
        {
          goto LABEL_59;
        }
        if ( *((_WORD *)v19 + 4) == 4098 )
        {
          if ( _InterlockedIncrement((volatile signed __int32 *)(v38 + 20)) >= 2 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v38 + 12), *(_DWORD *)(v38 + 8));
          }
          goto LABEL_188;
        }
        if ( *((_WORD *)v19 + 4) != 4104 || *((_BYTE *)v19 + 213) == 2 )
        {
LABEL_188:
          *((_WORD *)v19 + 12) |= 0x40u;
          v101 = _InterlockedIncrement((volatile signed __int32 *)(v38 + 16));
          if ( v101 >= *(_DWORD *)(v38 + 12)
            && !KeGetCurrentIrql()
            && !_InterlockedCompareExchange((volatile signed __int32 *)v38, 1, 0) )
          {
            WPP_IFR_SF_D((_FX_DRIVER_GLOBALS *)v19[2], 2u, 0x14u, 0xFu, (_GUID *)WPP_FxObject_cpp_Traceguids, v101);
            if ( *(_BYTE *)(v38 + 4) )
            {
              DbgBreakPoint();
            }
            v103 = (_FX_DRIVER_GLOBALS *)v19[2];
            DriverName = v103->Public.DriverName;
            FxLiveDump(v103, v102, (__int64)v103->Public.DriverName, v101);
            if ( v101 >= *(_DWORD *)(v38 + 12) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM(DriverName, v101, 0);
            }
          }
        }
LABEL_59:
        v11 = (FxRequest *)v19;
        request = (FxRequest *)v19;
        v39 = 0;
        goto LABEL_60;
      }
    }
    else
    {
      v39 = -1073741816;
    }
  }
  else if ( v30 )
  {
    if ( v20 && *((_DWORD *)v20 + 6) == 2 )
    {
      v97 = KeAcquireSpinLockRaiseToDpc(v19 + 7);
      *((_WORD *)v19 + 12) |= 0x11u;
      KeReleaseSpinLock(v19 + 7, v97);
    }
    v39 = FxObject::AssignParentObject((FxObject *)v19, m_DeviceBase);
    if ( v39 >= 0 )
    {
      v51 = v125;
      if ( v125 )
      {
        v52 = *((unsigned __int16 *)v19 + 5);
        if ( (_WORD)v52 )
        {
          v53 = (char *)v19 + v52;
        }
        else
        {
          v53 = 0LL;
        }
        v54 = *((_QWORD *)v125 + 2);
        if ( v54 )
        {
          *((_QWORD *)v53 + 3) = v54;
        }
        v55 = *((_QWORD *)v51 + 1);
        if ( v55 )
        {
          *((_QWORD *)v53 + 2) = v55;
          *((_WORD *)v19 + 12) |= 0x400u;
        }
      }
      *((_WORD *)v19 + 12) |= 8u;
      v56 = *(_QWORD *)(v19[2] + 336LL);
      if ( !v56 || *(_DWORD *)v56 )
      {
        goto LABEL_59;
      }
      if ( *((_WORD *)v19 + 4) == 4098 )
      {
        if ( _InterlockedIncrement((volatile signed __int32 *)(v56 + 20)) >= 2 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v56 + 12), *(_DWORD *)(v56 + 8));
        }
      }
      else if ( *((_WORD *)v19 + 4) == 4104 && *((_BYTE *)v19 + 213) != 2 )
      {
        goto LABEL_59;
      }
      *((_WORD *)v19 + 12) |= 0x40u;
      _a1 = _InterlockedIncrement((volatile signed __int32 *)(v56 + 16));
      if ( _a1 >= *(_DWORD *)(v56 + 12)
        && !KeGetCurrentIrql()
        && !_InterlockedCompareExchange((volatile signed __int32 *)v56, 1, 0) )
      {
        WPP_IFR_SF_D((_FX_DRIVER_GLOBALS *)v19[2], 2u, 0x14u, 0xFu, (_GUID *)WPP_FxObject_cpp_Traceguids, _a1);
        if ( *(_BYTE *)(v56 + 4) )
        {
          DbgBreakPoint();
        }
        v59 = (_FX_DRIVER_GLOBALS *)v19[2];
        v60 = v59->Public.DriverName;
        FxLiveDump(v59, v58, (__int64)v59->Public.DriverName, _a1);
        if ( _a1 >= *(_DWORD *)(v56 + 12) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM(v60, _a1, 0);
        }
      }
      goto LABEL_59;
    }
  }
  else
  {
    v39 = -1073741816;
  }
  WPP_IFR_SF_D(m_DeviceBase->m_Globals, 2u, 0x10u, 0xBu, (_GUID *)WPP_FxRequest_cpp_Traceguids, v39);
  FxObject::DeleteFromFailedCreate((FxObject *)v19);
LABEL_60:
  v40 = (char)Request;
  v41 = v134;
  if ( (_BYTE)Request )
  {
    if ( v39 < 0 )
    {
      goto LABEL_111;
    }
    if ( (v134->m_Globals->FxEnhancedVerifierOptions & 0xF0000) == 0 )
    {
      goto LABEL_117;
    }
    v39 = FxPkgIo::VerifierFreeRequestToTestForwardProgess(v134, v11);
    v40 = (char)Request;
  }
  if ( v39 >= 0 )
  {
    if ( !v40 )
    {
LABEL_63:
      v42 = v135;
      goto LABEL_64;
    }
LABEL_117:
    if ( !Queue->m_FwdProgContext->m_IoResourcesAllocate.Method )
    {
      goto LABEL_63;
    }
    v11->m_Presented = 1;
    v66 = (unsigned __int64)Queue ^ 0xFFFFFFFFFFFFFFF8uLL;
    v67 = (WDFQUEUE__ *)((unsigned __int64)Queue ^ 0xFFFFFFFFFFFFFFF8uLL);
    v68 = (WDFREQUEST__ *)((unsigned __int64)v11 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v11->m_ObjectSize )
    {
      v68 = 0LL;
    }
    if ( !Queue->m_ObjectSize )
    {
      v67 = 0LL;
    }
    if ( Queue->m_FwdProgContext->m_IoResourcesAllocate.Method(v67, v68) >= 0 )
    {
      goto LABEL_63;
    }
    m_RequestContext = v11->m_RequestContext;
    if ( m_RequestContext )
    {
      m_RequestContext->ReleaseAndRestore(m_RequestContext, v11);
      v66 = (unsigned __int64)Queue ^ 0xFFFFFFFFFFFFFFF8uLL;
    }
    if ( !v11->m_Presented )
    {
      FxObject::ClearEvtCallbacks(v11);
    }
    v11->DeleteObject(v11);
    m_FwdProgContext = Queue->m_FwdProgContext;
    v11 = 0LL;
    v71 = Queue->m_Globals;
    v42 = v135;
    request = 0LL;
    m_Policy = m_FwdProgContext->m_Policy;
    if ( m_Policy == WdfIoForwardProgressReservedPolicyAlwaysUseReservedRequest )
    {
      goto LABEL_128;
    }
    v109 = m_Policy - 2;
    if ( v109 )
    {
      if ( v109 == 1 )
      {
        if ( (v135->Flags & 2) == 0 || v135->Tail.Overlay.CurrentStackLocation->MajorFunction == 13 )
        {
          v110 = 1;
        }
        else
        {
          v110 = 2;
        }
        goto LABEL_206;
      }
    }
    else
    {
      Method = m_FwdProgContext->m_IoExamineIrp.Method;
      if ( Method )
      {
        v112 = v66;
        if ( !Queue->m_ObjectSize )
        {
          v112 = 0LL;
        }
        v113 = Method((WDFQUEUE__ *)v112, v135);
        v110 = v113;
        if ( v113 < 1 || v113 > 2 )
        {
          v114 = 0LL;
          v39 = -1073741823;
          if ( Queue->m_ObjectSize )
          {
            v114 = (const void *)v66;
          }
          WPP_IFR_SF_qdd(v71, 2u, 0xDu, 0xAu, (_GUID *)WPP_FxIoQueueKm_cpp_Traceguids, v114, v110, -1073741823);
          FxVerifierDbgBreakPoint(v71);
          goto $CompleteIrp;
        }
LABEL_206:
        if ( v110 == 1 )
        {
          m_ObjectSize = Queue->m_ObjectSize;
          v107 = (const void *)((unsigned __int64)Queue ^ 0xFFFFFFFFFFFFFFF8uLL);
          v39 = -1073741823;
          if ( !m_ObjectSize )
          {
            v107 = 0LL;
          }
          WPP_IFR_SF_qqd(v71, 2u, 0xDu, 0xBu, (_GUID *)WPP_FxIoQueueKm_cpp_Traceguids, v107, v42, 0xC0000001);
          goto $CompleteIrp;
        }
      }
    }
LABEL_128:
    v73 = KeAcquireSpinLockRaiseToDpc(&Queue->m_FwdProgContext->m_PendedReserveLock.m_Lock);
    p_m_ReservedRequestList = &Queue->m_FwdProgContext->m_ReservedRequestList;
    Flink = p_m_ReservedRequestList->Flink;
    if ( p_m_ReservedRequestList->Flink != p_m_ReservedRequestList )
    {
      if ( Flink->Blink != p_m_ReservedRequestList
        || (v76 = Flink->Flink, Flink->Flink->Blink != Flink)
        || (p_m_ReservedRequestList->Flink = v76,
            v11 = (FxRequest *)&Flink[-20],
            v76->Blink = p_m_ReservedRequestList,
            v77 = Flink,
            p_m_ReservedRequestInUseList = &Queue->m_FwdProgContext->m_ReservedRequestInUseList,
            Blink = Queue->m_FwdProgContext->m_ReservedRequestInUseList.Blink,
            Blink->Flink != p_m_ReservedRequestInUseList) )
      {
        __fastfail(3u);
      }
      v77->Flink = p_m_ReservedRequestInUseList;
      v77->Blink = Blink;
      Blink->Flink = v77;
      p_m_ReservedRequestInUseList->Blink = v77;
      v11->m_Irp.m_Irp = v42;
      FxRequest::AssignMemoryBuffers(v11, (_WDF_DEVICE_IO_TYPE)Queue->m_DeviceBase[1].m_Refcnt);
      if ( v71->FxVerifierOn )
      {
        FxRequestBase::SetVerifierFlags(v80, 1024, v81);
      }
      p_m_Lock = &Queue->m_FwdProgContext->m_PendedReserveLock.m_Lock;
      request = v11;
      KeReleaseSpinLock(p_m_Lock, v73);
LABEL_212:
      v41 = v134;
      goto LABEL_64;
    }
    v39 = FxIoQueue::QueueForwardProgressIrpLocked(Queue, v42);
    KeReleaseSpinLock(&Queue->m_FwdProgContext->m_PendedReserveLock.m_Lock, v73);
    if ( v39 == 259 )
    {
      goto $IrpIsGone;
    }
    if ( v39 >= 0 )
    {
      goto LABEL_212;
    }
$CompleteIrp:
    v42->IoStatus.Status = v39;
    v42->IoStatus.Information = 0LL;
    IofCompleteRequest(v42, 0);
    goto $IrpIsGone;
  }
LABEL_111:
  if ( v41->m_Filter && !Queue )
  {
    goto LABEL_113;
  }
  if ( !v40 )
  {
    WPP_IFR_SF_D(v41->m_Globals, 2u, 0xDu, 0x10u, (_GUID *)WPP_FxPkgIo_cpp_Traceguids, v39);
LABEL_113:
    v42 = v135;
    goto $CompleteIrp;
  }
  v42 = v135;
  ReservedRequest = FxIoQueue::GetReservedRequest(Queue, v135, &request);
  v39 = ReservedRequest;
  if ( ReservedRequest == 259 )
  {
    goto $IrpIsGone;
  }
  if ( ReservedRequest < 0 )
  {
    goto $CompleteIrp;
  }
  v11 = request;
LABEL_64:
  v43 = v136;
  if ( v136 && v136->m_Method && !v11->m_Reserved )
  {
    v11->m_InternalContext = Queue;
    v84 = v41->m_Globals;
    v42->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    if ( v84->FxVerifierOn )
    {
      FxRequestBase::SetVerifierFlags(v11, 33, v16);
    }
    if ( v11->m_Completed )
    {
      if ( v11->m_ObjectSize )
      {
        v105 = (const void *)((unsigned __int64)v11 ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      else
      {
        v105 = 0LL;
      }
      WPP_IFR_SF_q(v11->m_Globals, 2u, 0x10u, 0x27u, (_GUID *)WPP_FxRequest_cpp_Traceguids, v105);
      FxVerifierDbgBreakPoint(v11->m_Globals);
    }
    else
    {
      m_CompletionState = v11->m_CompletionState;
      v11->m_CompletionState = -126;
      if ( !m_CompletionState )
      {
        v92 = _InterlockedExchangeAdd(&v11->m_Refcnt, 1u);
        v11 = request;
        v93 = v92 + 1;
        if ( SLOBYTE(request->m_ObjectFlags) < 0 )
        {
          v94 = request[-1].m_OwnerListEntry2.Blink;
          if ( v94 )
          {
            FxTagTracker::UpdateTagHistory(
              (FxTagTracker *)v94,
              (void *)0x74617453,
              1820,
              "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
              TagAddRef,
              v93);
          }
        }
      }
    }
    v11->Release(v11, (void *)1952543827, 1741, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxpkgio.cpp");
    v11->m_Presented = 1;
    v86 = v41->m_DeviceBase;
    v87 = 0LL;
    if ( v11->m_ObjectSize )
    {
      v87 = (unsigned __int64)v11 ^ 0xFFFFFFFFFFFFFFF8uLL;
    }
    v88 = v86->m_ObjectSize;
    if ( v43->m_Method )
    {
      v89 = (unsigned __int64)v86 ^ 0xFFFFFFFFFFFFFFF8uLL;
      if ( !v88 )
      {
        v89 = 0LL;
      }
      v43->m_Method((WDFDEVICE__ *)v89, (WDFREQUEST__ *)v87);
    }
    goto LABEL_76;
  }
  m_ObjectFlags = Queue->m_ObjectFlags;
  Request = v11;
  LOBYTE(v135) = 0;
  if ( m_ObjectFlags < 0 && (v98 = *(FxVerifierLock **)&Queue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
  {
    FxVerifierLock::Lock(v98, (unsigned __int8 *)&v135, v16);
    v45 = (unsigned __int8)v135;
  }
  else
  {
    v45 = KeAcquireSpinLockRaiseToDpc(&Queue->m_NPLock.m_Lock);
    LOBYTE(v135) = v45;
  }
  if ( v11->m_Reserved )
  {
    FxObject::AddRef(v11, (void *)0x50647746, 2311, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
  }
  m_QueueState = Queue->m_QueueState;
  if ( (m_QueueState & 1) != 0 )
  {
    v49 = Queue->m_Globals;
    if ( v49->FxVerboseOn )
    {
      v119 = (const void *)((unsigned __int64)Queue ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !Queue->m_ObjectSize )
      {
        v119 = 0LL;
      }
      if ( v11->m_ObjectSize )
      {
        v10 = (const void *)((unsigned __int64)v11 ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      WPP_IFR_SF_qq(v49, 5u, 0xDu, 0x2Au, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v10, v119);
    }
    if ( v11->m_Globals->FxVerifierIO )
    {
      LOBYTE(v134) = 0;
      FxNonPagedObject::Lock(v11, (unsigned __int8 *)&v134, v46);
      FxRequest::VerifyRequestIsNotCompleted(v11, v11->m_Globals);
      FxNonPagedObject::Unlock(v11, (KIRQL)v134, v120);
    }
    v11->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    if ( v11->m_Reserved )
    {
      if ( Queue->m_Dispatching )
      {
        FxIoQueue::InsertNewRequestLocked(Queue, &Request, (unsigned __int8)v135);
        FxNonPagedObject::Unlock(Queue, (KIRQL)v135, v121);
        goto LABEL_76;
      }
      v11 = request;
      v45 = (unsigned __int8)v135;
    }
    FxIoQueue::DispatchEvents(Queue, v45, v11, v47);
LABEL_76:
    v39 = 259;
    goto $IrpIsGone;
  }
  v61 = Queue->m_Globals;
  v39 = -1073741436;
  if ( v61->FxVerboseOn )
  {
    if ( v11->m_ObjectSize )
    {
      v115 = (const void *)((unsigned __int64)v11 ^ 0xFFFFFFFFFFFFFFF8uLL);
    }
    else
    {
      v115 = 0LL;
    }
    v116 = "power stopping (Drain) in progress,";
    if ( (m_QueueState & 0x10000) == 0 )
    {
      v116 = a5;
    }
    v117 = (const void *)((unsigned __int64)Queue ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !Queue->m_ObjectSize )
    {
      v117 = 0LL;
    }
    WPP_IFR_SF_qLsqd(v61, 5u, (unsigned int)v116, 0x29u, traceGuid, v117, m_QueueState, v116, v115, -1073741436);
  }
  if ( SLOBYTE(Queue->m_ObjectFlags) < 0
    && (v99 = *(FxVerifierLock **)&Queue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
  {
    FxVerifierLock::Unlock(v99, v45, v46);
  }
  else
  {
    KeReleaseSpinLock(&Queue->m_NPLock.m_Lock, v45);
  }
  v11->m_Irp.m_Irp->IoStatus.Information = 0LL;
  v63 = v11->m_DeviceBase;
  v64 = v11->m_Globals;
  if ( v64->FxVerboseOn )
  {
    v118 = (const void *)((unsigned __int64)v11 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v11->m_ObjectSize )
    {
      v118 = 0LL;
    }
    WPP_IFR_SF_qiid(
      v64,
      5u,
      0x10u,
      0xBu,
      (_GUID *)WPP_FxRequest_hpp_Traceguids,
      v118,
      v11->m_Irp.m_Irp,
      v11->m_Irp.m_Irp->IoStatus.Information,
      -1073741436);
  }
  if ( v63 )
  {
    m_Globals_high = HIBYTE(v63[1].m_Globals);
  }
  else
  {
    m_Globals_high = 0;
  }
  v11->m_PriorityBoost = m_Globals_high;
  FxRequest::CompleteInternal(v11, 0xC0000184, v62);
  v11->Release(v11, (void *)1886220099, 2338, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
$IrpIsGone:
  if ( v123 )
  {
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v39;
}
