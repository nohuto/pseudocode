/*
 * XREFs of ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 * Callers:
 *     ?Dispatch@FxPkgIo@@UEAAJPEAU_IRP@@@Z
 *     imp_WdfDeviceWdmDispatchIrp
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
 *     ?Vf_VerifyDispatchContext@FxPkgIo@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     _guard_dispatch_icall
 *     FxAllocateFromNPagedLookasideList
 *     FxLiveDump
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qcDqd
 *     WPP_IFR_SF_qdd
 *     WPP_IFR_SF_qDqD
 *     WPP_IFR_SF_qiid
 *     WPP_IFR_SF_qLsqd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

NTSTATUS __fastcall FxPkgIo::DispatchStep1(FxPkgIo *this, _IRP *Irp, _LIST_ENTRY *DispatchContext)
{
  _LIST_ENTRY *p_m_DynamicDispatchInfoListHead; // rdi
  _LIST_ENTRY *v4; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  __int64 MajorFunction; // rcx
  FxIoQueue *v9; // rsi
  FxCxDeviceInfo *m_CxDeviceInfo; // rax
  FxIoInCallerContext *p_IoInCallerContextCallback; // rax
  FxCxDeviceInfo *v12; // r15
  _WDF_EXECUTION_LEVEL *p_RequestAttributes; // r15
  FxDeviceBase *m_DeviceBase; // rdx
  const void *v15; // r14
  FxRequest *v16; // r12
  FxObject **p_m_ParentObject; // rdi
  __int64 v18; // rcx
  FX_POOL_TRACKER *v19; // rax
  _FX_DRIVER_GLOBALS *v20; // rdx
  FX_POOL_TRACKER *v21; // rbx
  _LIST_ENTRY *v22; // r8
  FX_POOL_TRACKER *v23; // rax
  FX_POOL **p_Pool; // rbx
  FxObject *v25; // rax
  FxObject *v26; // r8
  FxObject *v27; // rdi
  FX_POOL *v28; // rax
  PIRP v29; // rax
  FX_POOL *v30; // rdx
  __int64 v31; // r9
  _LIST_ENTRY *Blink; // rcx
  __int64 Flink_low; // r8
  int v34; // eax
  FX_POOL *v35; // rax
  __int16 v36; // cx
  int v37; // edi
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rcx
  _LIST_ENTRY *v42; // rdi
  unsigned __int8 v43; // al
  PIRP v44; // rbx
  FxIoInCallerContext *v45; // rdi
  char m_ObjectFlags; // al
  KIRQL v47; // bl
  unsigned __int8 v48; // r8
  unsigned __int16 v49; // r9
  unsigned int m_QueueState; // eax
  _FX_DRIVER_GLOBALS *v51; // rcx
  FxObject *flags; // rdi
  unsigned __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rcx
  _LIST_ENTRY *Flink; // rdi
  signed int _a1; // r15d
  _WDF_BUGCHECK_CODES v61; // edx
  _FX_DRIVER_GLOBALS *v62; // rcx
  const char *DriverName; // r12
  _IO_STACK_LOCATION *v64; // r8
  int v65; // edx
  __int64 v66; // rsi
  __int64 v67; // r14
  _FX_DRIVER_GLOBALS *v68; // rdx
  int v69; // r12d
  PIRP v71; // rcx
  _FX_DRIVER_GLOBALS *v72; // rcx
  unsigned __int8 v73; // r8
  FxDeviceBase *v74; // rbx
  _FX_DRIVER_GLOBALS *v75; // rcx
  char m_Globals_high; // al
  unsigned __int64 v77; // rdx
  unsigned __int64 v78; // rcx
  FxRequestContext *m_RequestContext; // rcx
  _FXIO_FORWARD_PROGRESS_CONTEXT *m_FwdProgContext; // rdx
  _FX_DRIVER_GLOBALS *v81; // r15
  _WDF_IO_FORWARD_PROGRESS_RESERVED_POLICY m_Policy; // ecx
  KIRQL v83; // al
  _LIST_ENTRY *p_m_ReservedRequestList; // rcx
  _LIST_ENTRY *v85; // rax
  _LIST_ENTRY *v86; // rdx
  __int64 *v87; // rcx
  __int64 p_m_ReservedRequestInUseList; // rax
  _LIST_ENTRY *v89; // r8
  FxRequestBase *v90; // rcx
  unsigned __int8 v91; // r8
  unsigned __int64 *p_m_Lock; // rcx
  _LIST_ENTRY *v93; // r12
  _LIST_ENTRY *v94; // r11
  FxDeviceBase *v95; // rcx
  __int64 v96; // r11
  unsigned __int16 v97; // r9
  unsigned __int64 v98; // rcx
  FX_POOL *NonPagedBytes; // rax
  _FX_DRIVER_GLOBALS *v100; // rcx
  unsigned __int8 m_CompletionState; // al
  FxDeviceBase *v102; // rcx
  unsigned __int64 v103; // rdx
  unsigned __int16 m_ObjectSize; // r8
  unsigned __int64 v105; // rcx
  bool v106; // zf
  unsigned __int8 v107; // dl
  unsigned __int16 v108; // r9
  signed __int32 v109; // edx
  unsigned int v110; // edx
  _LIST_ENTRY *v111; // rcx
  void *v112; // rbx
  KIRQL v113; // al
  KIRQL v114; // al
  FxVerifierLock *v115; // rcx
  FxVerifierLock *v116; // rcx
  FxDeviceBase *v117; // rcx
  unsigned __int16 v118; // ax
  const void *v119; // rcx
  _FX_DRIVER_GLOBALS *v120; // rdx
  signed int v121; // r15d
  _WDF_BUGCHECK_CODES v122; // edx
  _FX_DRIVER_GLOBALS *v123; // rcx
  const char *v124; // r12
  const void *v125; // rax
  const void *v126; // rsi
  KIRQL v127; // r10
  FxDeviceBase *v128; // rcx
  unsigned __int16 v129; // ax
  const void *v130; // rcx
  int v131; // eax
  __int32 v132; // ecx
  int v133; // eax
  _WDF_IO_FORWARD_PROGRESS_ACTION (__fastcall *Method)(WDFQUEUE__ *, _IRP *); // rax
  unsigned __int64 v135; // rcx
  const void *v136; // rsi
  const void *v137; // rax
  unsigned __int8 v138; // r8
  unsigned __int8 v139; // r8
  const void *v140; // rdx
  const char *v141; // r10
  const void *v142; // r8
  const void *v143; // rdx
  _GUID *traceGuid; // [rsp+20h] [rbp-59h]
  FxRequest *ReservedRequest; // [rsp+50h] [rbp-29h] BYREF
  char *m_Globals; // [rsp+58h] [rbp-21h] BYREF
  FxIoInCallerContext *p_m_InCallerContextCallback; // [rsp+60h] [rbp-19h]
  FxVerifierLock *VerifierLock; // [rsp+68h] [rbp-11h] BYREF
  void *globals; // [rsp+70h] [rbp-9h] BYREF
  void **p_m_Globals; // [rsp+78h] [rbp-1h] BYREF
  __int16 v151; // [rsp+80h] [rbp+7h]
  __int16 v152; // [rsp+82h] [rbp+9h]
  int v153; // [rsp+84h] [rbp+Bh]
  void *retaddr; // [rsp+D8h] [rbp+5Fh]
  unsigned __int8 PreviousIrql; // [rsp+E0h] [rbp+67h] BYREF
  PIRP v156; // [rsp+E8h] [rbp+6Fh] BYREF
  char v157; // [rsp+F0h] [rbp+77h]
  FxObject *ParentObject; // [rsp+F8h] [rbp+7Fh]

  v156 = Irp;
  p_m_DynamicDispatchInfoListHead = &this->m_DynamicDispatchInfoListHead;
  v4 = DispatchContext;
  if ( DispatchContext == &this->m_DynamicDispatchInfoListHead )
  {
LABEL_2:
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    MajorFunction = CurrentStackLocation->MajorFunction;
    v9 = this->m_DispatchTable[MajorFunction];
    if ( v9 )
    {
      m_CxDeviceInfo = v9->m_CxDeviceInfo;
      if ( m_CxDeviceInfo )
      {
        p_IoInCallerContextCallback = &m_CxDeviceInfo->IoInCallerContextCallback;
      }
      else
      {
        p_IoInCallerContextCallback = &this->m_InCallerContextCallback;
      }
      p_m_InCallerContextCallback = p_IoInCallerContextCallback;
LABEL_6:
      if ( !this->m_Filter
        || p_IoInCallerContextCallback->m_Method
        || v9 != this->m_DefaultQueue
        || v9->m_Type == WdfIoQueueDispatchManual
        || v9->m_IoDefault.Method )
      {
        goto LABEL_7;
      }
      if ( (_DWORD)MajorFunction == 15 )
      {
        if ( v9->m_IoInternalDeviceControl.Method )
        {
          goto LABEL_7;
        }
      }
      else if ( (_BYTE)MajorFunction )
      {
        if ( (_DWORD)MajorFunction == 3 )
        {
          if ( v9->m_IoRead.Method )
          {
            goto LABEL_7;
          }
        }
        else
        {
          if ( (_DWORD)MajorFunction != 4 )
          {
            if ( (_DWORD)MajorFunction != 14 || !v9->m_IoDeviceControl.Method )
            {
              goto $Forward_0;
            }
LABEL_7:
            v157 = 0;
            PreviousIrql = v9 && v9->m_SupportForwardProgress;
            if ( KeGetCurrentIrql() <= 1u )
            {
              KeEnterCriticalRegion();
              v157 = 1;
            }
            if ( v9 && (v12 = v9->m_CxDeviceInfo) != 0LL )
            {
              p_RequestAttributes = (_WDF_EXECUTION_LEVEL *)&v12->RequestAttributes;
            }
            else
            {
              p_RequestAttributes = &this->m_DeviceBase[2].m_ExecutionLevel;
            }
            m_DeviceBase = this->m_DeviceBase;
            v15 = 0LL;
            ParentObject = m_DeviceBase;
            v16 = 0LL;
            ReservedRequest = 0LL;
            p_m_ParentObject = (FxObject **)p_RequestAttributes;
            v18 = *(_QWORD *)&m_DeviceBase[3].m_SpinLock.m_DbgFlagIsInitialized;
            m_Globals = (char *)m_DeviceBase->m_Globals;
            if ( v18 && *(_WORD *)(v18 + 8) == 4354 && *(_BYTE *)(v18 + 1787) )
            {
              VerifierLock = (FxVerifierLock *)&m_DeviceBase[2].m_SpinLock;
              v21 = (FX_POOL_TRACKER *)ExpInterlockedPopEntrySList((PSLIST_HEADER)&m_DeviceBase[2].m_SpinLock);
              if ( v21 )
              {
                goto LABEL_19;
              }
              v19 = (FX_POOL_TRACKER *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))&VerifierLock->m_Mutex.m_Lock.Count)(
                                         *((unsigned int *)&VerifierLock->m_OldIrql + 1),
                                         *((unsigned int *)&VerifierLock->m_Mutex.m_DbgFlagIsInitialized + 1),
                                         *(unsigned int *)&VerifierLock->m_Mutex.m_DbgFlagIsInitialized);
            }
            else
            {
              v19 = (FX_POOL_TRACKER *)FxAllocateFromNPagedLookasideList(
                                         (_NPAGED_LOOKASIDE_LIST *)&m_DeviceBase[2].m_SpinLock,
                                         (unsigned __int64)m_DeviceBase);
            }
            v21 = v19;
LABEL_19:
            if ( !v21 )
            {
              goto LABEL_209;
            }
            v22 = (_LIST_ENTRY *)m_Globals;
            if ( m_Globals[272] )
            {
              FxPoolInsertNonPagedAllocateTracker(
                (FX_POOL *)(m_Globals + 112),
                v21,
                ParentObject[5].m_SpinLock.m_Lock,
                *((_DWORD *)m_Globals + 17),
                retaddr);
              v22 = (_LIST_ENTRY *)m_Globals;
              v23 = v21 + 1;
            }
            else
            {
              v23 = v21;
            }
            v23->Link.Flink = &v21->Link;
            p_Pool = &v23->Pool;
            v23->Link.Blink = v22;
            if ( !p_RequestAttributes )
            {
              p_m_ParentObject = &ParentObject[5].m_ParentObject;
            }
            if ( LOBYTE(v22[20].Blink) )
            {
              *(_OWORD *)p_Pool = 0LL;
              *(_OWORD *)&v23->Size = 0LL;
              *(_OWORD *)&v23->CallersAddress = 0LL;
              LODWORD(v23->CallersAddress) = 1146058822;
              p_Pool = (FX_POOL **)&v23[1];
            }
            p_Pool[47] = 0LL;
            p_Pool[48] = 0LL;
            p_Pool[49] = 0LL;
            p_Pool[50] = 0LL;
            p_Pool[51] = 0LL;
            p_Pool[46] = (FX_POOL *)p_Pool;
            if ( p_m_ParentObject )
            {
              v25 = p_m_ParentObject[6];
              if ( v25 )
              {
                v26 = p_m_ParentObject[5];
                if ( !v26 )
                {
                  v26 = (FxObject *)v25->m_Globals;
                }
                memset(p_Pool + 52, 0, ((unsigned __int64)&v26->__vftable + 7) & 0xFFFFFFFFFFFFFFF8uLL);
              }
              p_Pool[50] = (FX_POOL *)p_m_ParentObject[6];
            }
            if ( !p_Pool )
            {
LABEL_209:
              v37 = -1073741670;
              WPP_IFR_SF_D(ParentObject->m_Globals, 2u, 0x10u, 0xAu, (_GUID *)WPP_FxRequest_cpp_Traceguids, 0xC000009A);
              goto LABEL_60;
            }
            v27 = ParentObject;
            p_Pool[2] = (FX_POOL *)ParentObject->m_Globals;
            *p_Pool = (FX_POOL *)FxObject::`vftable';
            *((_DWORD *)p_Pool + 2) = 24121352;
            p_Pool[7] = 0LL;
            *((_BYTE *)p_Pool + 48) = 1;
            *((_DWORD *)p_Pool + 3) = 1;
            *((_DWORD *)p_Pool + 6) = 0x10000;
            p_Pool[8] = 0LL;
            p_Pool[5] = (FX_POOL *)(p_Pool + 4);
            p_Pool[4] = (FX_POOL *)(p_Pool + 4);
            p_Pool[10] = (FX_POOL *)(p_Pool + 9);
            p_Pool[9] = (FX_POOL *)(p_Pool + 9);
            v28 = p_Pool[2];
            p_Pool[11] = 0LL;
            p_Pool[12] = 0LL;
            if ( *(&v28[2].NonPagedLock.m_DbgFlagIsInitialized + 4) )
            {
              FxObject::Vf_VerifyConstruct((FxObject *)p_Pool, v20, 0);
            }
            *p_Pool = (FX_POOL *)FxNonPagedObject::`vftable';
            p_Pool[14] = 0LL;
            *((_BYTE *)p_Pool + 104) = 1;
            if ( *((char *)p_Pool + 24) < 0 )
            {
              v120 = (_FX_DRIVER_GLOBALS *)p_Pool[2];
              if ( v120->FxVerifierLock )
              {
                VerifierLock = 0LL;
                FxVerifierLock::CreateAndInitialize(&VerifierLock, v120, (FxObject *)p_Pool);
                *(p_Pool - 5) = (FX_POOL *)VerifierLock;
              }
            }
            v29 = v156;
            p_Pool[19] = (FX_POOL *)v156;
            p_Pool[23] = 0LL;
            p_Pool[24] = 0LL;
            *((_BYTE *)p_Pool + 214) = v29 == 0LL;
            *((_WORD *)p_Pool + 106) = 0;
            *((_BYTE *)p_Pool + 238) = 1;
            p_Pool[20] = 0LL;
            p_Pool[25] = 0LL;
            *((_BYTE *)p_Pool + 215) = 0;
            *((_BYTE *)p_Pool + 236) = 0;
            p_Pool[21] = 0LL;
            p_Pool[22] = 0LL;
            p_Pool[16] = (FX_POOL *)(p_Pool + 15);
            p_Pool[15] = (FX_POOL *)(p_Pool + 15);
            p_Pool[18] = 0LL;
            p_Pool[27] = (FX_POOL *)216;
            p_Pool[28] = 0LL;
            *((_DWORD *)p_Pool + 52) = 0;
            p_Pool[30] = 0LL;
            *((_DWORD *)p_Pool + 58) = 232;
            *((_BYTE *)p_Pool + 237) = 0;
            p_Pool[32] = (FX_POOL *)FxRequestSystemBuffer::`vftable';
            p_Pool[33] = 0LL;
            p_Pool[34] = (FX_POOL *)FxRequestOutputBuffer::`vftable';
            p_Pool[35] = 0LL;
            p_Pool[31] = 0LL;
            *((_BYTE *)p_Pool + 353) = 0;
            p_Pool[37] = (FX_POOL *)(p_Pool + 36);
            p_Pool[36] = (FX_POOL *)(p_Pool + 36);
            p_Pool[39] = (FX_POOL *)(p_Pool + 38);
            p_Pool[38] = (FX_POOL *)(p_Pool + 38);
            p_Pool[41] = (FX_POOL *)(p_Pool + 40);
            p_Pool[40] = (FX_POOL *)(p_Pool + 40);
            *p_Pool = (FX_POOL *)FxRequestFromLookaside::`vftable';
            *((_BYTE *)p_Pool + 352) = 0;
            *((_WORD *)p_Pool + 177) = 0;
            p_Pool[42] = 0LL;
            p_Pool[43] = 0LL;
            p_Pool[12] = (FX_POOL *)v27->m_DeviceBase;
            v30 = p_Pool[19];
            v31 = HIDWORD(v27[2].__vftable);
            Blink = v30[1].NonPagedHead.Blink;
            Flink_low = LOBYTE(Blink->Flink);
            switch ( (_DWORD)Flink_low )
            {
              case 0xF:
                goto LABEL_37;
              case 3:
              case 4:
                v31 = (unsigned int)(v31 - 1);
                if ( (_DWORD)v31 )
                {
                  if ( (_DWORD)v31 == 1 )
                  {
                    NonPagedBytes = (FX_POOL *)v30->NonPagedHead.Blink;
LABEL_169:
                    p_Pool[33] = NonPagedBytes;
                    goto LABEL_41;
                  }
                }
                else if ( !v30->PagedLock.m_Lock.Event.Header.Type )
                {
                  NonPagedBytes = (FX_POOL *)v30->NonPagedBytes;
                  goto LABEL_169;
                }
                break;
              case 0xE:
LABEL_37:
                v34 = (__int64)Blink[1].Blink & 3;
                if ( v34 == 3 )
                {
                  if ( (_BYTE)Flink_low != 15 && v30->PagedLock.m_Lock.Event.Header.Type )
                  {
                    break;
                  }
                  p_Pool[33] = (FX_POOL *)Blink[2].Flink;
                  v35 = (FX_POOL *)v30->NonPagedBytes;
                }
                else
                {
                  if ( v34 )
                  {
                    if ( (unsigned int)(v34 - 1) <= 1 )
                    {
                      p_Pool[33] = (FX_POOL *)v30->NonPagedHead.Blink;
                    }
                    goto LABEL_41;
                  }
                  p_Pool[33] = (FX_POOL *)v30->NonPagedHead.Blink;
                  v35 = (FX_POOL *)v30->NonPagedHead.Blink;
                }
                p_Pool[35] = v35;
LABEL_41:
                if ( p_Pool[33] )
                {
                  *((_BYTE *)p_Pool + 235) |= 1u;
                }
                if ( p_Pool[35] )
                {
                  *((_BYTE *)p_Pool + 235) |= 2u;
                }
                break;
            }
            v36 = *((_WORD *)p_Pool + 5);
            if ( v27->m_Globals->FxRequestParentOptimizationOn )
            {
              m_Globals = 0LL;
              flags = 0LL;
              if ( v36 )
              {
                if ( p_RequestAttributes )
                {
                  if ( *((_DWORD *)p_RequestAttributes + 6) == 2 )
                  {
                    v113 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Pool + 7);
                    *((_WORD *)p_Pool + 12) |= 0x11u;
                    KeReleaseSpinLock((PKSPIN_LOCK)p_Pool + 7, v113);
                    flags = (FxObject *)m_Globals;
                  }
                  v53 = *((_QWORD *)p_RequestAttributes + 4);
                  globals = (void *)v53;
                  if ( v53 )
                  {
                    LOWORD(v54) = 0;
                    flags = (FxObject *)(~v53 & 0xFFFFFFFFFFFFFFF8uLL);
                    if ( (v53 & 1) != 0 )
                    {
                      v54 = LOWORD(flags->__vftable);
                      flags = (FxObject *)((char *)flags - v54);
                    }
                    if ( flags->m_Type == 4096 )
                    {
                      m_Globals = (char *)flags;
                    }
                    else
                    {
                      v151 = 4096;
                      p_m_Globals = (void **)&m_Globals;
                      v152 = v54;
                      v153 = 0;
                      if ( ((int (__fastcall *)(FxObject *, void ***, __int64, __int64))flags->QueryInterface)(
                             flags,
                             &p_m_Globals,
                             Flink_low,
                             v31) < 0 )
                      {
                        v112 = globals;
                        WPP_IFR_SF_qDqD(
                          flags->m_Globals,
                          v107,
                          Flink_low,
                          v108,
                          traceGuid,
                          globals,
                          0x1000u,
                          flags,
                          flags->m_Type);
                        FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, (ULONG_PTR)v112, 0x1000uLL);
                      }
                      flags = (FxObject *)m_Globals;
                    }
                  }
                }
                if ( !flags || (v37 = FxObject::AssignParentObject((FxObject *)p_Pool, flags), v37 >= 0) )
                {
                  if ( p_RequestAttributes )
                  {
                    v55 = *((unsigned __int16 *)p_Pool + 5);
                    if ( (_WORD)v55 )
                    {
                      v56 = (__int64)p_Pool + v55;
                    }
                    else
                    {
                      v56 = 0LL;
                    }
                    v57 = *((_QWORD *)p_RequestAttributes + 2);
                    if ( v57 )
                    {
                      *(_QWORD *)(v56 + 24) = v57;
                    }
                    v58 = *((_QWORD *)p_RequestAttributes + 1);
                    if ( v58 )
                    {
                      *(_QWORD *)(v56 + 16) = v58;
                      *((_WORD *)p_Pool + 12) |= 0x400u;
                    }
                  }
                  *((_WORD *)p_Pool + 12) |= 8u;
                  Flink = p_Pool[2][2].NonPagedHead.Flink;
                  if ( !Flink || LODWORD(Flink->Flink) )
                  {
                    goto LABEL_59;
                  }
                  if ( *((_WORD *)p_Pool + 4) == 4098 )
                  {
                    if ( _InterlockedIncrement((volatile signed __int32 *)&Flink[1].Flink + 1) >= 2 )
                    {
                      _InterlockedAdd((volatile signed __int32 *)&Flink->Blink + 1, (unsigned int)Flink->Blink);
                    }
                  }
                  else if ( *((_WORD *)p_Pool + 4) == 4104 && *((_BYTE *)p_Pool + 213) != 2 )
                  {
                    goto LABEL_59;
                  }
                  *((_WORD *)p_Pool + 12) |= 0x40u;
                  _a1 = _InterlockedIncrement((volatile signed __int32 *)&Flink[1]);
                  if ( _a1 >= SHIDWORD(Flink->Blink)
                    && !KeGetCurrentIrql()
                    && !_InterlockedCompareExchange((volatile signed __int32 *)Flink, 1, 0) )
                  {
                    WPP_IFR_SF_D(
                      (_FX_DRIVER_GLOBALS *)p_Pool[2],
                      2u,
                      0x14u,
                      0xFu,
                      (_GUID *)WPP_FxObject_cpp_Traceguids,
                      _a1);
                    if ( BYTE4(Flink->Flink) )
                    {
                      DbgBreakPoint();
                    }
                    v62 = (_FX_DRIVER_GLOBALS *)p_Pool[2];
                    DriverName = v62->Public.DriverName;
                    FxLiveDump(v62, v61, (__int64)v62->Public.DriverName, _a1);
                    if ( _a1 >= SHIDWORD(Flink->Blink) )
                    {
                      MicrosoftTelemetryAssertTriggeredArgsKM(DriverName, _a1, 0);
                    }
                  }
                  goto LABEL_59;
                }
              }
              else
              {
                v37 = -1073741816;
              }
            }
            else if ( v36 )
            {
              if ( p_RequestAttributes && *((_DWORD *)p_RequestAttributes + 6) == 2 )
              {
                v114 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Pool + 7);
                *((_WORD *)p_Pool + 12) |= 0x11u;
                KeReleaseSpinLock((PKSPIN_LOCK)p_Pool + 7, v114);
              }
              v37 = FxObject::AssignParentObject((FxObject *)p_Pool, v27);
              if ( v37 >= 0 )
              {
                if ( p_RequestAttributes )
                {
                  v38 = *((unsigned __int16 *)p_Pool + 5);
                  if ( (_WORD)v38 )
                  {
                    v39 = (__int64)p_Pool + v38;
                  }
                  else
                  {
                    v39 = 0LL;
                  }
                  v40 = *((_QWORD *)p_RequestAttributes + 2);
                  if ( v40 )
                  {
                    *(_QWORD *)(v39 + 24) = v40;
                  }
                  v41 = *((_QWORD *)p_RequestAttributes + 1);
                  if ( v41 )
                  {
                    *(_QWORD *)(v39 + 16) = v41;
                    *((_WORD *)p_Pool + 12) |= 0x400u;
                  }
                }
                *((_WORD *)p_Pool + 12) |= 8u;
                v42 = p_Pool[2][2].NonPagedHead.Flink;
                if ( !v42 || LODWORD(v42->Flink) )
                {
                  goto LABEL_59;
                }
                if ( *((_WORD *)p_Pool + 4) == 4098 )
                {
                  if ( _InterlockedIncrement((volatile signed __int32 *)&v42[1].Flink + 1) >= 2 )
                  {
                    _InterlockedAdd((volatile signed __int32 *)&v42->Blink + 1, (unsigned int)v42->Blink);
                  }
                  goto LABEL_232;
                }
                if ( *((_WORD *)p_Pool + 4) != 4104 || *((_BYTE *)p_Pool + 213) == 2 )
                {
LABEL_232:
                  *((_WORD *)p_Pool + 12) |= 0x40u;
                  v121 = _InterlockedIncrement((volatile signed __int32 *)&v42[1]);
                  if ( v121 >= SHIDWORD(v42->Blink)
                    && !KeGetCurrentIrql()
                    && !_InterlockedCompareExchange((volatile signed __int32 *)v42, 1, 0) )
                  {
                    WPP_IFR_SF_D(
                      (_FX_DRIVER_GLOBALS *)p_Pool[2],
                      2u,
                      0x14u,
                      0xFu,
                      (_GUID *)WPP_FxObject_cpp_Traceguids,
                      v121);
                    if ( BYTE4(v42->Flink) )
                    {
                      DbgBreakPoint();
                    }
                    v123 = (_FX_DRIVER_GLOBALS *)p_Pool[2];
                    v124 = v123->Public.DriverName;
                    FxLiveDump(v123, v122, (__int64)v123->Public.DriverName, v121);
                    if ( v121 >= SHIDWORD(v42->Blink) )
                    {
                      MicrosoftTelemetryAssertTriggeredArgsKM(v124, v121, 0);
                    }
                  }
                }
LABEL_59:
                v16 = (FxRequest *)p_Pool;
                ReservedRequest = (FxRequest *)p_Pool;
                v37 = 0;
                goto LABEL_60;
              }
            }
            else
            {
              v37 = -1073741816;
            }
            WPP_IFR_SF_D(ParentObject->m_Globals, 2u, 0x10u, 0xBu, (_GUID *)WPP_FxRequest_cpp_Traceguids, v37);
            FxObject::DeleteFromFailedCreate((FxObject *)p_Pool);
LABEL_60:
            v43 = PreviousIrql;
            if ( PreviousIrql )
            {
              if ( v37 < 0 )
              {
                goto LABEL_111;
              }
              if ( (this->m_Globals->FxEnhancedVerifierOptions & 0xF0000) == 0 )
              {
                goto LABEL_137;
              }
              v37 = FxPkgIo::VerifierFreeRequestToTestForwardProgess(this, v16);
              v43 = PreviousIrql;
            }
            if ( v37 >= 0 )
            {
              if ( !v43 )
              {
LABEL_63:
                v44 = v156;
                goto LABEL_64;
              }
LABEL_137:
              if ( !v9->m_FwdProgContext->m_IoResourcesAllocate.Method )
              {
                goto LABEL_63;
              }
              v16->m_Presented = 1;
              v77 = (unsigned __int64)v16 ^ 0xFFFFFFFFFFFFFFF8uLL;
              if ( !v16->m_ObjectSize )
              {
                v77 = 0LL;
              }
              v78 = v9->m_ObjectSize ? (unsigned __int64)v9 ^ 0xFFFFFFFFFFFFFFF8uLL : 0LL;
              if ( v9->m_FwdProgContext->m_IoResourcesAllocate.Method((WDFQUEUE__ *)v78, (WDFREQUEST__ *)v77) >= 0 )
              {
                goto LABEL_63;
              }
              m_RequestContext = v16->m_RequestContext;
              if ( m_RequestContext )
              {
                m_RequestContext->ReleaseAndRestore(m_RequestContext, v16);
              }
              if ( !v16->m_Presented )
              {
                FxObject::ClearEvtCallbacks(v16);
              }
              v16->DeleteObject(v16);
              m_FwdProgContext = v9->m_FwdProgContext;
              v16 = 0LL;
              v81 = v9->m_Globals;
              ReservedRequest = 0LL;
              m_Policy = m_FwdProgContext->m_Policy;
              if ( m_Policy == WdfIoForwardProgressReservedPolicyAlwaysUseReservedRequest )
              {
                goto LABEL_148;
              }
              v132 = m_Policy - 2;
              if ( v132 )
              {
                v44 = v156;
                if ( v132 != 1 )
                {
                  goto LABEL_149;
                }
                if ( (v156->Flags & 2) == 0 || v156->Tail.Overlay.CurrentStackLocation->MajorFunction == 13 )
                {
                  v133 = 1;
                }
                else
                {
                  v133 = 2;
                }
              }
              else
              {
                Method = m_FwdProgContext->m_IoExamineIrp.Method;
                if ( !Method )
                {
LABEL_148:
                  v44 = v156;
LABEL_149:
                  v83 = KeAcquireSpinLockRaiseToDpc(&v9->m_FwdProgContext->m_PendedReserveLock.m_Lock);
                  p_m_ReservedRequestList = &v9->m_FwdProgContext->m_ReservedRequestList;
                  LOBYTE(ParentObject) = v83;
                  v85 = p_m_ReservedRequestList->Flink;
                  if ( p_m_ReservedRequestList->Flink != p_m_ReservedRequestList )
                  {
                    if ( v85->Blink != p_m_ReservedRequestList
                      || (v86 = v85->Flink, v85->Flink->Blink != v85)
                      || (p_m_ReservedRequestList->Flink = v86,
                          v16 = (FxRequest *)&v85[-20],
                          v86->Blink = p_m_ReservedRequestList,
                          v87 = (__int64 *)v85,
                          p_m_ReservedRequestInUseList = (__int64)&v9->m_FwdProgContext->m_ReservedRequestInUseList,
                          v89 = v9->m_FwdProgContext->m_ReservedRequestInUseList.Blink,
                          v89->Flink != (_LIST_ENTRY *)p_m_ReservedRequestInUseList) )
                    {
                      __fastfail(3u);
                    }
                    *v87 = p_m_ReservedRequestInUseList;
                    v87[1] = (__int64)v89;
                    v89->Flink = (_LIST_ENTRY *)v87;
                    *(_QWORD *)(p_m_ReservedRequestInUseList + 8) = v87;
                    v16->m_Irp.m_Irp = v44;
                    FxRequest::AssignMemoryBuffers(v16, (_WDF_DEVICE_IO_TYPE)v9->m_DeviceBase[1].m_Refcnt);
                    if ( v81->FxVerifierOn )
                    {
                      FxRequestBase::SetVerifierFlags(v90, 1024, v91);
                    }
                    p_m_Lock = &v9->m_FwdProgContext->m_PendedReserveLock.m_Lock;
                    ReservedRequest = v16;
                    KeReleaseSpinLock(p_m_Lock, (KIRQL)ParentObject);
                    goto LABEL_64;
                  }
                  v37 = FxIoQueue::QueueForwardProgressIrpLocked(v9, v44);
                  KeReleaseSpinLock(&v9->m_FwdProgContext->m_PendedReserveLock.m_Lock, v127);
                  if ( v37 == 259 )
                  {
                    goto LABEL_114;
                  }
                  if ( v37 >= 0 )
                  {
                    goto LABEL_64;
                  }
                  goto LABEL_113;
                }
                if ( v9->m_ObjectSize )
                {
                  v135 = (unsigned __int64)v9 ^ 0xFFFFFFFFFFFFFFF8uLL;
                }
                else
                {
                  v135 = 0LL;
                }
                v44 = v156;
                v133 = Method((WDFQUEUE__ *)v135, v156);
                if ( (unsigned int)(v133 - 1) > 1 )
                {
                  if ( v9->m_ObjectSize )
                  {
                    v136 = (const void *)((unsigned __int64)v9 ^ 0xFFFFFFFFFFFFFFF8uLL);
                  }
                  else
                  {
                    v136 = 0LL;
                  }
                  v37 = -1073741823;
                  WPP_IFR_SF_qdd(v81, 2u, 0xDu, 0xAu, (_GUID *)WPP_FxIoQueueKm_cpp_Traceguids, v136, v133, -1073741823);
                  FxVerifierDbgBreakPoint(v81);
                  goto LABEL_113;
                }
              }
              if ( v133 == 1 )
              {
                if ( v9->m_ObjectSize )
                {
                  v126 = (const void *)((unsigned __int64)v9 ^ 0xFFFFFFFFFFFFFFF8uLL);
                }
                else
                {
                  v126 = 0LL;
                }
                v37 = -1073741823;
                WPP_IFR_SF_qqd(v81, 2u, 0xDu, 0xBu, (_GUID *)WPP_FxIoQueueKm_cpp_Traceguids, v126, v44, 0xC0000001);
                goto LABEL_113;
              }
              goto LABEL_149;
            }
LABEL_111:
            if ( !this->m_Filter || v9 )
            {
              if ( v43 )
              {
                v44 = v156;
                v131 = FxIoQueue::GetReservedRequest(v9, v156, &ReservedRequest);
                v37 = v131;
                if ( v131 == 259 )
                {
                  goto LABEL_114;
                }
                if ( v131 >= 0 )
                {
                  v16 = ReservedRequest;
LABEL_64:
                  v45 = p_m_InCallerContextCallback;
                  if ( p_m_InCallerContextCallback && p_m_InCallerContextCallback->m_Method && !v16->m_Reserved )
                  {
                    v16->m_InternalContext = v9;
                    v100 = this->m_Globals;
                    v44->Tail.Overlay.CurrentStackLocation->Control |= 1u;
                    if ( v100->FxVerifierOn )
                    {
                      FxRequestBase::SetVerifierFlags(v16, 33, Flink_low);
                    }
                    if ( v16->m_Completed )
                    {
                      if ( v16->m_ObjectSize )
                      {
                        v125 = (const void *)((unsigned __int64)v16 ^ 0xFFFFFFFFFFFFFFF8uLL);
                      }
                      else
                      {
                        v125 = 0LL;
                      }
                      WPP_IFR_SF_q(v16->m_Globals, 2u, 0x10u, 0x27u, (_GUID *)WPP_FxRequest_cpp_Traceguids, v125);
                      FxVerifierDbgBreakPoint(v16->m_Globals);
                    }
                    else
                    {
                      m_CompletionState = v16->m_CompletionState;
                      v16->m_CompletionState = -126;
                      if ( !m_CompletionState )
                      {
                        v109 = _InterlockedExchangeAdd(&v16->m_Refcnt, 1u);
                        v16 = ReservedRequest;
                        v110 = v109 + 1;
                        if ( SLOBYTE(ReservedRequest->m_ObjectFlags) < 0 )
                        {
                          v111 = ReservedRequest[-1].m_OwnerListEntry2.Blink;
                          if ( v111 )
                          {
                            FxTagTracker::UpdateTagHistory(
                              (FxTagTracker *)v111,
                              (void *)0x74617453,
                              1820,
                              "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
                              TagAddRef,
                              v110);
                          }
                        }
                      }
                    }
                    v16->Release(
                      v16,
                      (void *)1952543827,
                      1741,
                      "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxpkgio.cpp");
                    v16->m_Presented = 1;
                    v102 = this->m_DeviceBase;
                    v103 = 0LL;
                    if ( v16->m_ObjectSize )
                    {
                      v103 = (unsigned __int64)v16 ^ 0xFFFFFFFFFFFFFFF8uLL;
                    }
                    m_ObjectSize = v102->m_ObjectSize;
                    if ( v45->m_Method )
                    {
                      v105 = (unsigned __int64)v102 ^ 0xFFFFFFFFFFFFFFF8uLL;
                      if ( !m_ObjectSize )
                      {
                        v105 = 0LL;
                      }
                      v45->m_Method((WDFDEVICE__ *)v105, (WDFREQUEST__ *)v103);
                    }
                    goto LABEL_181;
                  }
                  m_ObjectFlags = v9->m_ObjectFlags;
                  globals = v16;
                  LOBYTE(v156) = 0;
                  if ( m_ObjectFlags < 0
                    && (v115 = *(FxVerifierLock **)&v9[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
                  {
                    FxVerifierLock::Lock(v115, (unsigned __int8 *)&v156, Flink_low);
                    v47 = (unsigned __int8)v156;
                  }
                  else
                  {
                    v47 = KeAcquireSpinLockRaiseToDpc(&v9->m_NPLock.m_Lock);
                    LOBYTE(v156) = v47;
                  }
                  if ( v16->m_Reserved )
                  {
                    FxObject::AddRef(
                      v16,
                      (void *)0x50647746,
                      2311,
                      "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
                  }
                  m_QueueState = v9->m_QueueState;
                  if ( (m_QueueState & 1) == 0 )
                  {
                    v72 = v9->m_Globals;
                    v37 = -1073741436;
                    if ( v72->FxVerboseOn )
                    {
                      if ( v16->m_ObjectSize )
                      {
                        v140 = (const void *)((unsigned __int64)v16 ^ 0xFFFFFFFFFFFFFFF8uLL);
                      }
                      else
                      {
                        v140 = 0LL;
                      }
                      v141 = "power stopping (Drain) in progress,";
                      if ( (m_QueueState & 0x10000) == 0 )
                      {
                        v141 = a5;
                      }
                      if ( v9->m_ObjectSize )
                      {
                        v142 = (const void *)((unsigned __int64)v9 ^ 0xFFFFFFFFFFFFFFF8uLL);
                      }
                      else
                      {
                        v142 = 0LL;
                      }
                      WPP_IFR_SF_qLsqd(
                        v72,
                        5u,
                        (unsigned int)v142,
                        0x29u,
                        traceGuid,
                        v142,
                        m_QueueState,
                        v141,
                        v140,
                        -1073741436);
                    }
                    if ( SLOBYTE(v9->m_ObjectFlags) < 0
                      && (v116 = *(FxVerifierLock **)&v9[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
                    {
                      FxVerifierLock::Unlock(v116, v47, v48);
                    }
                    else
                    {
                      KeReleaseSpinLock(&v9->m_NPLock.m_Lock, v47);
                    }
                    v16->m_Irp.m_Irp->IoStatus.Information = 0LL;
                    v74 = v16->m_DeviceBase;
                    v75 = v16->m_Globals;
                    if ( v75->FxVerboseOn )
                    {
                      v143 = (const void *)((unsigned __int64)v16 ^ 0xFFFFFFFFFFFFFFF8uLL);
                      if ( !v16->m_ObjectSize )
                      {
                        v143 = 0LL;
                      }
                      WPP_IFR_SF_qiid(
                        v75,
                        5u,
                        0x10u,
                        0xBu,
                        (_GUID *)WPP_FxRequest_hpp_Traceguids,
                        v143,
                        v16->m_Irp.m_Irp,
                        v16->m_Irp.m_Irp->IoStatus.Information,
                        -1073741436);
                    }
                    if ( v74 )
                    {
                      m_Globals_high = HIBYTE(v74[1].m_Globals);
                    }
                    else
                    {
                      m_Globals_high = 0;
                    }
                    v16->m_PriorityBoost = m_Globals_high;
                    FxRequest::CompleteInternal(v16, 0xC0000184, v73);
                    v16->Release(
                      v16,
                      (void *)1886220099,
                      2338,
                      "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
                    goto LABEL_114;
                  }
                  v51 = v9->m_Globals;
                  if ( v51->FxVerboseOn )
                  {
                    if ( v9->m_ObjectSize )
                    {
                      v137 = (const void *)((unsigned __int64)v9 ^ 0xFFFFFFFFFFFFFFF8uLL);
                    }
                    else
                    {
                      v137 = 0LL;
                    }
                    if ( v16->m_ObjectSize )
                    {
                      v15 = (const void *)((unsigned __int64)v16 ^ 0xFFFFFFFFFFFFFFF8uLL);
                    }
                    WPP_IFR_SF_qq(v51, 5u, 0xDu, 0x2Au, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v15, v137);
                  }
                  if ( v16->m_Globals->FxVerifierIO )
                  {
                    PreviousIrql = 0;
                    FxNonPagedObject::Lock(v16, &PreviousIrql, v48);
                    FxRequest::VerifyRequestIsNotCompleted(v16, v16->m_Globals);
                    FxNonPagedObject::Unlock(v16, PreviousIrql, v138);
                  }
                  v16->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
                  if ( v16->m_Reserved )
                  {
                    if ( v9->m_Dispatching )
                    {
                      FxIoQueue::InsertNewRequestLocked(v9, (FxRequest **)&globals, (unsigned __int8)v156);
                      FxNonPagedObject::Unlock(v9, (KIRQL)v156, v139);
LABEL_181:
                      v37 = 259;
                      goto LABEL_114;
                    }
                    v16 = ReservedRequest;
                    v47 = (unsigned __int8)v156;
                  }
                  FxIoQueue::DispatchEvents(v9, v47, v16, v49);
                  v37 = 259;
LABEL_114:
                  if ( v157 )
                  {
                    KeLeaveCriticalRegion();
                  }
                  return v37;
                }
              }
              else
              {
                WPP_IFR_SF_D(this->m_Globals, 2u, 0xDu, 0x10u, (_GUID *)WPP_FxPkgIo_cpp_Traceguids, v37);
              }
            }
LABEL_113:
            v71 = v156;
            v156->IoStatus.Status = v37;
            v71->IoStatus.Information = 0LL;
            IofCompleteRequest(v71, 0);
            goto LABEL_114;
          }
          if ( v9->m_IoWrite.Method )
          {
            goto LABEL_7;
          }
        }
      }
$Forward_0:
      ++Irp->CurrentLocation;
      Irp->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
      return IofCallDriver(this->m_DeviceBase->m_AttachedDevice.m_DeviceObject, Irp);
    }
    p_IoInCallerContextCallback = &this->m_InCallerContextCallback;
    v106 = this->m_InCallerContextCallback.m_Method == 0LL;
    p_m_InCallerContextCallback = &this->m_InCallerContextCallback;
    if ( !v106 )
    {
      goto LABEL_6;
    }
    if ( this->m_Filter )
    {
      goto $Forward_0;
    }
    v69 = -1073741808;
    v117 = this->m_DeviceBase;
    v118 = v117->m_ObjectSize;
    v119 = (const void *)((unsigned __int64)v117 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v118 )
    {
      v119 = 0LL;
    }
    WPP_IFR_SF_qqd(this->m_Globals, 2u, 0xDu, 0xFu, (_GUID *)WPP_FxPkgIo_cpp_Traceguids, v119, Irp, 0xC0000010);
    goto $CompleteIrp_0;
  }
  v64 = Irp->Tail.Overlay.CurrentStackLocation;
  v65 = v64->MajorFunction;
  switch ( v65 )
  {
    case 3:
      v66 = 1LL;
      v67 = 24LL;
      break;
    case 4:
      v66 = 2LL;
      v67 = 40LL;
      break;
    case 14:
      v66 = 3LL;
      v67 = 56LL;
      break;
    case 15:
      v66 = 4LL;
      v67 = 72LL;
      break;
    default:
      v69 = -1073741811;
      v128 = this->m_DeviceBase;
      v129 = v128->m_ObjectSize;
      v130 = (const void *)((unsigned __int64)v128 ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !v129 )
      {
        v130 = 0LL;
      }
      WPP_IFR_SF_qcDqd(
        this->m_Globals,
        v65,
        0xDu,
        0xEu,
        (_GUID *)WPP_FxPkgIo_cpp_Traceguids,
        Irp,
        v65,
        v64->MinorFunction,
        v130);
      FxVerifierDbgBreakPoint(this->m_Globals);
      goto $CompleteIrp_0;
  }
  v68 = this->m_Globals;
  if ( v68->FxVerifierOn )
  {
    v69 = FxPkgIo::Vf_VerifyDispatchContext(this, v68, v4);
    if ( v69 < 0 )
    {
$CompleteIrp_0:
      Irp->IoStatus.Status = v69;
      Irp->IoStatus.Information = 0LL;
      IofCompleteRequest(Irp, 0);
      return v69;
    }
  }
  while ( 1 )
  {
    v93 = v4[v66].Flink;
    v94 = v4;
    v4 = v4->Flink;
    if ( v93 )
    {
      break;
    }
    if ( v4 == p_m_DynamicDispatchInfoListHead )
    {
      goto LABEL_2;
    }
  }
  v95 = this->m_DeviceBase;
  v96 = *(__int64 *)((char *)&v94->Flink + v67);
  v97 = v95->m_ObjectSize;
  v98 = (unsigned __int64)v95 ^ 0xFFFFFFFFFFFFFFF8uLL;
  if ( !v97 )
  {
    v98 = 0LL;
  }
  return ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD, _QWORD, __int64, _IRP *, unsigned __int64))v93)(
           v98,
           Irp->Tail.Overlay.CurrentStackLocation->MajorFunction,
           Irp->Tail.Overlay.CurrentStackLocation->MinorFunction,
           Irp->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart,
           v96,
           Irp,
           (unsigned __int64)v4 | 1);
}
