/*
 * XREFs of imp_WdfRequestForwardToIoQueue
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelForQueue@FxIoQueue@@QEAAXPEAVFxRequest@@E@Z
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?QueueDriverCreatedRequest@FxIoQueue@@QEAAJPEAVFxRequest@@E@Z
 *     ?SetCompletionState@FxRequest@@QEAA?AW4FxRequestCompletionState@@W42@@Z
 *     ?SetTransitionFromEmpty@FxIoQueue@@AEAAXXZ
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?Vf_VerifyForwardRequest@FxIoQueue@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAV1@PEAVFxRequest@@@Z
 *     ?Vf_VerifyForwardRequestUpdateFlags@FxIoQueue@@QEAAFPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@@Z
 *     ?Vf_VerifyInsertIrpQueue@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxIrpQueue@@@Z
 *     _guard_dispatch_icall
 *     Vf_VerifyWdfRequestForwardToIoQueue
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qDqD
 *     WPP_IFR_SF_qLsqd
 */

__int64 __fastcall imp_WdfRequestForwardToIoQueue(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        unsigned __int64 Request,
        unsigned __int64 DestinationQueue)
{
  const void *v5; // r15
  unsigned __int64 v6; // rdi
  __int64 v7; // rcx
  _FX_DRIVER_GLOBALS *v8; // r12
  FxTagTracker *v9; // rcx
  unsigned __int64 v10; // rbx
  _FX_DRIVER_GLOBALS *v11; // rsi
  _FX_DRIVER_GLOBALS *v12; // rdx
  int v13; // r12d
  __int64 v14; // r14
  _FX_DRIVER_GLOBALS *v15; // rdx
  FxRequestCompletionState v16; // r12d
  const void *_a1; // rax
  unsigned __int8 v18; // r8
  _LIST_ENTRY *v19; // r14
  _FX_DRIVER_GLOBALS *v20; // rcx
  _FX_DRIVER_GLOBALS *v21; // rdx
  unsigned __int8 v22; // r8
  char v23; // al
  unsigned __int16 v24; // r9
  unsigned __int8 v25; // r13
  unsigned int _a4; // ecx
  _FX_DRIVER_GLOBALS *v27; // rdx
  _FX_DRIVER_GLOBALS *v28; // r14
  char v29; // r12
  unsigned int v30; // edx
  _FX_DRIVER_GLOBALS *v31; // rdx
  _DWORD *v32; // rcx
  _FX_DRIVER_GLOBALS **v33; // rax
  unsigned int *p_Contention; // r8
  int v35; // r14d
  unsigned __int8 v36; // r8
  unsigned __int8 v37; // r8
  unsigned __int16 v38; // r9
  const void *v40; // rax
  __int64 v41; // rax
  unsigned __int8 v42; // dl
  unsigned __int16 v43; // r9
  _FX_DRIVER_GLOBALS *v44; // rax
  unsigned __int8 v45; // dl
  unsigned __int16 v46; // r9
  const char *_a5; // rdx
  unsigned __int8 v48; // r8
  unsigned __int8 v49; // r8
  unsigned __int8 v50; // r8
  KIRQL v51; // al
  unsigned __int8 v52; // r8
  _FX_DRIVER_GLOBALS *ImageAddress; // rdx
  FxVerifierLock *v54; // rcx
  FxVerifierLock *v55; // rcx
  FxVerifierLock *v56; // rcx
  FxVerifierLock *v57; // rcx
  FxTagTracker *v58; // rcx
  FxVerifierLock *v59; // rcx
  FxVerifierLock *v60; // rcx
  unsigned int v61; // r13d
  unsigned __int8 v62; // r8
  __int64 v63; // r9
  unsigned int **v64; // rax
  _FX_DRIVER_GLOBALS *v65; // rax
  FxVerifierLock *v66; // rcx
  FxVerifierLock *v67; // rcx
  FxTagTracker *v68; // rcx
  _GUID *traceGuid; // [rsp+28h] [rbp-49h]
  __int16 queue; // [rsp+58h] [rbp-19h]
  unsigned __int64 v71; // [rsp+60h] [rbp-11h] BYREF
  _FX_DRIVER_GLOBALS **v72; // [rsp+68h] [rbp-9h] BYREF
  __int64 v73; // [rsp+70h] [rbp-1h]
  unsigned __int64 *v74; // [rsp+78h] [rbp+7h] BYREF
  __int16 v75; // [rsp+80h] [rbp+Fh]
  __int16 v76; // [rsp+82h] [rbp+11h]
  int v77; // [rsp+84h] [rbp+13h]
  _FX_DRIVER_GLOBALS ***v78; // [rsp+88h] [rbp+17h] BYREF
  __int16 v79; // [rsp+90h] [rbp+1Fh]
  __int16 v80; // [rsp+92h] [rbp+21h]
  int v81; // [rsp+94h] [rbp+23h]
  unsigned __int8 PreviousIrql; // [rsp+D8h] [rbp+67h] BYREF
  unsigned __int8 v83; // [rsp+E8h] [rbp+77h] BYREF
  FxRequestCompletionState NewState; // [rsp+F0h] [rbp+7Fh]

  if ( !DestinationQueue )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1003uLL);
  }
  v5 = 0LL;
  v6 = ~DestinationQueue & 0xFFFFFFFFFFFFFFF8uLL;
  LOWORD(v7) = 0;
  if ( (DestinationQueue & 1) != 0 )
  {
    v7 = *(unsigned __int16 *)v6;
    v6 -= v7;
  }
  if ( *(_WORD *)(v6 + 8) == 4099 )
  {
    v71 = v6;
  }
  else
  {
    v71 = 0LL;
    v74 = &v71;
    v76 = v7;
    v77 = 0;
    v41 = *(_QWORD *)v6;
    v75 = 4099;
    if ( (*(int (__fastcall **)(unsigned __int64, unsigned __int64 **))(v41 + 40))(v6, &v74) < 0 )
    {
      WPP_IFR_SF_qDqD(
        *(_FX_DRIVER_GLOBALS **)(v6 + 16),
        v42,
        DestinationQueue,
        v43,
        traceGuid,
        (const void *)DestinationQueue,
        0x1003u,
        (const void *)v6,
        *(unsigned __int16 *)(v6 + 8));
      FxVerifierBugCheckWorker(*(_FX_DRIVER_GLOBALS **)(v6 + 16), WDF_INVALID_HANDLE, DestinationQueue, 0x1003uLL);
    }
    v6 = v71;
  }
  v8 = *(_FX_DRIVER_GLOBALS **)(v6 + 16);
  if ( !Request )
  {
    FxVerifierBugCheckWorker(*(_FX_DRIVER_GLOBALS **)(v6 + 16), WDF_INVALID_HANDLE, 0LL, 0x1008uLL);
  }
  v9 = 0LL;
  v10 = ~Request & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (Request & 1) != 0 )
  {
    v9 = (FxTagTracker *)*(unsigned __int16 *)v10;
    v10 -= (unsigned __int64)v9;
  }
  if ( *(_WORD *)(v10 + 8) == 4104 )
  {
    v72 = (_FX_DRIVER_GLOBALS **)v10;
  }
  else
  {
    v72 = 0LL;
    v78 = &v72;
    v80 = (__int16)v9;
    v81 = 0;
    v44 = *(_FX_DRIVER_GLOBALS **)v10;
    v79 = 4104;
    if ( ((int (__fastcall *)(unsigned __int64, _FX_DRIVER_GLOBALS ****))v44->DestroyEvent.m_Event.Header.WaitListHead.Blink)(
           v10,
           &v78) < 0 )
    {
      WPP_IFR_SF_qDqD(
        *(_FX_DRIVER_GLOBALS **)(v10 + 16),
        v45,
        DestinationQueue,
        v46,
        traceGuid,
        (const void *)Request,
        0x1008u,
        (const void *)v10,
        *(unsigned __int16 *)(v10 + 8));
      FxVerifierBugCheckWorker(*(_FX_DRIVER_GLOBALS **)(v10 + 16), WDF_INVALID_HANDLE, Request, 0x1008uLL);
    }
    v10 = (unsigned __int64)v72;
    v6 = v71;
  }
  if ( *(_BYTE *)(v10 + 214) || (v11 = *(_FX_DRIVER_GLOBALS **)(v10 + 248)) == 0LL )
  {
    if ( v8->FxVerifierOn )
    {
      v13 = Vf_VerifyWdfRequestForwardToIoQueue(v8, (FxRequest *)v10);
      if ( v13 < 0 )
      {
        return (unsigned int)v13;
      }
      v10 = (unsigned __int64)v72;
      v6 = v71;
    }
    return (unsigned int)FxIoQueue::QueueDriverCreatedRequest((FxIoQueue *)v6, (FxRequest *)v10, 0);
  }
  v12 = *(_FX_DRIVER_GLOBALS **)&v11->Refcnt;
  if ( !v12->FxVerifierOn
    || (v13 = FxIoQueue::Vf_VerifyForwardRequest(*(FxIoQueue **)(v10 + 248), v12, (FxIoQueue *)v6, (FxRequest *)v10),
        v13 >= 0) )
  {
    v14 = *(_QWORD *)&v11->Refcnt;
    v73 = v14;
    PreviousIrql = 0;
    v15 = (_FX_DRIVER_GLOBALS *)(unsigned int)_InterlockedIncrement((volatile signed __int32 *)(v10 + 12));
    if ( *(char *)(v10 + 24) < 0 )
    {
      v9 = *(FxTagTracker **)(v10 - 48);
      if ( v9 )
      {
        FxTagTracker::UpdateTagHistory(
          v9,
          (void *)0x74617453,
          1399,
          "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp",
          TagAddRef,
          (unsigned int)v15);
      }
    }
    if ( *(_BYTE *)(v10 + 214) )
    {
      NewState = FxRequestCompletionStateNone;
      if ( *(_WORD *)(v10 + 10) )
      {
        _a1 = (const void *)(v10 ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      else
      {
        _a1 = 0LL;
      }
      WPP_IFR_SF_q(*(_FX_DRIVER_GLOBALS **)(v10 + 16), 2u, 0x10u, 0x27u, (_GUID *)WPP_FxRequest_cpp_Traceguids, _a1);
      FxVerifierDbgBreakPoint(*(_FX_DRIVER_GLOBALS **)(v10 + 16));
    }
    else
    {
      v16 = *(unsigned __int8 *)(v10 + 237);
      NewState = v16;
      *(_BYTE *)(v10 + 237) = 0;
      if ( v16 )
      {
        (*(void (__fastcall **)(unsigned __int64, __int64, __int64, const char *))(*(_QWORD *)v10 + 16LL))(
          v10,
          1952543827LL,
          1813LL,
          "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
      }
    }
    if ( *(_BYTE *)(v14 + 324) )
    {
      queue = FxIoQueue::Vf_VerifyForwardRequestUpdateFlags((FxIoQueue *)v9, v15, (FxRequest *)v10);
    }
    else
    {
      queue = 0;
    }
    if ( (char)v11->DestroyEvent.m_Event.Header.gap0 < 0
      && (v54 = *(FxVerifierLock **)&v11[-1].Public.DriverName[8]) != 0LL )
    {
      FxVerifierLock::Lock(v54, &PreviousIrql, DestinationQueue);
      v18 = PreviousIrql;
    }
    else
    {
      v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v11->FxPoolFrameworks.NonPagedLock.m_DbgFlagIsInitialized);
      PreviousIrql = v18;
    }
    v19 = (_LIST_ENTRY *)(v10 + 304);
    v20 = *(_FX_DRIVER_GLOBALS **)(v10 + 304);
    if ( v20->Linkage.Blink == (_LIST_ENTRY *)(v10 + 304) )
    {
      v21 = *(_FX_DRIVER_GLOBALS **)(v10 + 312);
      if ( v21->Linkage.Flink == v19 )
      {
        v21->Linkage.Flink = &v20->Linkage;
        v20->Linkage.Blink = &v21->Linkage;
        *(_QWORD *)(v10 + 312) = v10 + 304;
        v19->Flink = v19;
        if ( (char)v11->DestroyEvent.m_Event.Header.gap0 < 0
          && (v57 = *(FxVerifierLock **)&v11[-1].Public.DriverName[8]) != 0LL )
        {
          FxVerifierLock::Unlock(v57, v18, v18);
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)&v11->FxPoolFrameworks.NonPagedLock.m_DbgFlagIsInitialized, v18);
        }
        v23 = *(_BYTE *)(v6 + 24);
        v83 = 0;
        if ( v23 < 0 && (v55 = *(FxVerifierLock **)(v6 - 40)) != 0LL )
        {
          FxVerifierLock::Lock(v55, &v83, v22);
          v25 = v83;
        }
        else
        {
          v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 112));
          v83 = v25;
        }
        _a4 = *(_DWORD *)(v6 + 188);
        if ( (_a4 & 1) != 0 )
        {
          v27 = *(_FX_DRIVER_GLOBALS **)(v10 + 16);
          v28 = (_FX_DRIVER_GLOBALS *)(v6 + 192);
          v29 = *(_BYTE *)(v10 + 213);
          if ( v27->FxVerifierOn
            && (int)FxRequest::Vf_VerifyInsertIrpQueue((FxRequest *)v10, v27, (FxIrpQueue *)(v6 + 192)) < 0 )
          {
            *(_QWORD *)(v10 + 248) = v6;
            goto LABEL_98;
          }
          v30 = _InterlockedIncrement((volatile signed __int32 *)(v10 + 12));
          if ( *(char *)(v10 + 24) < 0 )
          {
            v58 = *(FxTagTracker **)(v10 - 48);
            if ( v58 )
            {
              FxTagTracker::UpdateTagHistory(
                v58,
                (void *)0x75657551,
                1900,
                "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
                TagAddRef,
                v30);
            }
          }
          v31 = *(_FX_DRIVER_GLOBALS **)(v10 + 152);
          v32 = (_DWORD *)(v10 + 120);
          *(_QWORD *)(v10 + 224) = v28;
          if ( v10 == -120LL )
          {
            *(_QWORD *)&v31->FxPoolFrameworks.PagedLock.m_DbgFlagIsInitialized = v28;
          }
          else
          {
            *(_QWORD *)&v31->FxPoolFrameworks.PagedLock.m_DbgFlagIsInitialized = v32;
            *(_QWORD *)(v10 + 128) = v31;
            *(_QWORD *)(v10 + 136) = v28;
            *v32 = 1;
          }
          v33 = *(_FX_DRIVER_GLOBALS ***)(v6 + 200);
          p_Contention = &v31->FxPoolFrameworks.PagedLock.m_Lock.Contention;
          if ( *v33 == v28 )
          {
            *(_QWORD *)&v31->FxPoolFrameworks.PagedLock.m_Lock.Event.Header.Lock = v33;
            *(_QWORD *)p_Contention = v28;
            *v33 = (_FX_DRIVER_GLOBALS *)p_Contention;
            *(_QWORD *)(v6 + 200) = p_Contention;
            ++*(_DWORD *)(v6 + 224);
            BYTE3(v31->FxPoolFrameworks.PagedLock.m_Lock.Event.Header.WaitListHead.Flink->Flink) |= 1u;
            _InterlockedExchange64(
              (volatile __int64 *)&v31->WdfLogHeader,
              (__int64)FxIrpQueue::_WdmCancelRoutineInternal);
            if ( !LOBYTE(v31->Tag) || !_InterlockedExchange64((volatile __int64 *)&v31->WdfLogHeader, 0LL) )
            {
              v35 = 0;
              goto LABEL_40;
            }
            v63 = *(_QWORD *)p_Contention;
            if ( *(unsigned int **)(*(_QWORD *)p_Contention + 8LL) == p_Contention )
            {
              v64 = *(unsigned int ***)&v31->FxPoolFrameworks.PagedLock.m_Lock.Event.Header.Lock;
              if ( *v64 == p_Contention )
              {
                *v64 = (unsigned int *)v63;
                *(_QWORD *)(v63 + 8) = v64;
                *(_QWORD *)&v31->FxPoolFrameworks.PagedLock.m_Lock.Event.Header.Lock = &v31->FxPoolFrameworks.PagedLock.m_Lock.Contention;
                *(_QWORD *)p_Contention = p_Contention;
                --*(_DWORD *)(v6 + 224);
                if ( v10 != -120LL )
                {
                  *(_QWORD *)(v10 + 128) = 0LL;
                }
                *(_QWORD *)&v31->FxPoolFrameworks.PagedLock.m_DbgFlagIsInitialized = 0LL;
                v65 = *(_FX_DRIVER_GLOBALS **)v10;
                *(_QWORD *)(v10 + 224) = 0LL;
                v35 = -1073741536;
                (*(void (__fastcall **)(unsigned __int64, __int64, __int64, const char *))&v65->Refcnt)(
                  v10,
                  1969583441LL,
                  1916LL,
                  "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
LABEL_40:
                *(_QWORD *)(v10 + 248) = v6;
                if ( v35 >= 0 )
                {
                  if ( *(_DWORD *)(v6 + 224) == 1 || *(_BYTE *)(v6 + 373) )
                  {
                    FxIoQueue::SetTransitionFromEmpty((FxIoQueue *)v6);
                  }
LABEL_43:
                  if ( v29 && *(_DWORD *)(v6 + 368) )
                  {
                    FxNonPagedObject::Unlock((FxNonPagedObject *)v6, v83, (unsigned __int8)p_Contention);
                  }
                  else
                  {
                    FxIoQueue::DispatchEvents((FxIoQueue *)v6, v83, 0LL, v24);
                  }
                  v13 = 0;
                  if ( (char)v11->DestroyEvent.m_Event.Header.gap0 < 0
                    && (v56 = *(FxVerifierLock **)&v11[-1].Public.DriverName[8]) != 0LL )
                  {
                    FxVerifierLock::Lock(v56, &PreviousIrql, v36);
                  }
                  else
                  {
                    PreviousIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v11->FxPoolFrameworks.NonPagedLock.m_DbgFlagIsInitialized);
                  }
                  --LODWORD(v11->BugCheckCallbackRecord.CallbackRoutine);
                  if ( LODWORD(v11->BugCheckCallbackRecord.Entry.Blink) )
                  {
                    if ( (char)v11->DestroyEvent.m_Event.Header.gap0 < 0
                      && (v59 = *(FxVerifierLock **)&v11[-1].Public.DriverName[8]) != 0LL )
                    {
                      FxVerifierLock::Unlock(v59, PreviousIrql, v37);
                    }
                    else
                    {
                      KeReleaseSpinLock(
                        (PKSPIN_LOCK)&v11->FxPoolFrameworks.NonPagedLock.m_DbgFlagIsInitialized,
                        PreviousIrql);
                    }
                  }
                  else
                  {
                    FxIoQueue::DispatchEvents((FxIoQueue *)v11, PreviousIrql, 0LL, v38);
                  }
                  return (unsigned int)v13;
                }
LABEL_98:
                v61 = _InterlockedIncrement((volatile signed __int32 *)(v10 + 12));
                if ( *(char *)(v10 + 24) < 0 )
                {
                  v68 = *(FxTagTracker **)(v10 - 48);
                  if ( v68 )
                  {
                    FxTagTracker::UpdateTagHistory(
                      v68,
                      (void *)0x75657551,
                      2459,
                      "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp",
                      TagAddRef,
                      v61);
                  }
                }
                FxIoQueue::CancelForQueue((FxIoQueue *)v6, (FxRequest *)v10, v83);
                if ( *(char *)(v6 + 24) < 0 && (v67 = *(FxVerifierLock **)(v6 - 40)) != 0LL )
                {
                  FxVerifierLock::Lock(v67, &v83, v62);
                }
                else
                {
                  v83 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 112));
                }
                goto LABEL_43;
              }
            }
          }
        }
        else
        {
          if ( *(_WORD *)(v10 + 10) )
          {
            v40 = (const void *)(v10 ^ 0xFFFFFFFFFFFFFFF8uLL);
          }
          else
          {
            v40 = 0LL;
          }
          _a5 = "power stopping (Drain) in progress,";
          if ( (_a4 & 0x10000) == 0 )
          {
            _a5 = a5;
          }
          if ( *(_WORD *)(v6 + 10) )
          {
            v5 = (const void *)(v6 ^ 0xFFFFFFFFFFFFFFF8uLL);
          }
          v13 = -1071644156;
          WPP_IFR_SF_qLsqd(
            *(_FX_DRIVER_GLOBALS **)(v6 + 16),
            3u,
            (unsigned int)a5,
            0x2Bu,
            traceGuid,
            v5,
            _a4,
            _a5,
            v40,
            -1071644156);
          if ( *(char *)(v6 + 24) < 0 && (v60 = *(FxVerifierLock **)(v6 - 40)) != 0LL )
          {
            FxVerifierLock::Unlock(v60, v25, v48);
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 112), v25);
          }
          FxRequest::SetCompletionState((FxRequest *)v10, NewState);
          if ( *(_BYTE *)(v73 + 324) )
          {
            FxRequestBase::SetVerifierFlags((FxRequestBase *)v10, queue, v49);
          }
          (*(void (__fastcall **)(unsigned __int64, __int64, __int64, const char *))(*(_QWORD *)v10 + 16LL))(
            v10,
            1952543827LL,
            1461LL,
            "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
          if ( (char)v11->DestroyEvent.m_Event.Header.gap0 < 0
            && (v66 = *(FxVerifierLock **)&v11[-1].Public.DriverName[8]) != 0LL )
          {
            FxVerifierLock::Lock(v66, &PreviousIrql, v50);
            v51 = PreviousIrql;
          }
          else
          {
            v51 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v11->FxPoolFrameworks.NonPagedLock.m_DbgFlagIsInitialized);
          }
          ImageAddress = (_FX_DRIVER_GLOBALS *)v11->ImageAddress;
          if ( (_WDF_BIND_INFO **)ImageAddress->Linkage.Flink == &v11->WdfBindInfo )
          {
            v19->Flink = (_LIST_ENTRY *)&v11->WdfBindInfo;
            *(_QWORD *)(v10 + 312) = ImageAddress;
            ImageAddress->Linkage.Flink = v19;
            v11->ImageAddress = v19;
            FxNonPagedObject::Unlock((FxNonPagedObject *)v11, v51, v52);
            return (unsigned int)v13;
          }
        }
      }
    }
    __fastfail(3u);
  }
  return (unsigned int)v13;
}
