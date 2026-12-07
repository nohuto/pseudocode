/*
 * XREFs of imp_WdfRequestUnmarkCancelable
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?Vf_VerifyRemoveIrpFromQueueByContext@FxIrpQueue@@AEAAXPEAU_FX_DRIVER_GLOBALS@@PEAU_IO_CSQ_IRP_CONTEXT@@@Z
 *     ?Vf_VerifyRequestCancelable@FxIoQueue@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@E@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qDqD
 */

__int64 __fastcall imp_WdfRequestUnmarkCancelable(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        unsigned __int64 Request,
        unsigned int a3)
{
  unsigned __int64 flags; // rbx
  FxIoQueue *v5; // rcx
  _FX_DRIVER_GLOBALS *v6; // rbp
  FxIoQueue *v7; // rsi
  _FX_DRIVER_GLOBALS *m_Globals; // rdi
  int v9; // ebp
  _IRP *v10; // r8
  FxVerifierDownlevelOption v11; // r9d
  _FX_DRIVER_GLOBALS *v12; // r15
  _FX_DRIVER_GLOBALS *v13; // rdx
  _LIST_ENTRY *p_ListEntry; // rax
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rdx
  FxRequest_vtbl *v17; // rax
  unsigned __int8 v18; // r8
  FxRequest_vtbl *v20; // rax
  unsigned __int8 v21; // dl
  unsigned __int16 v22; // r9
  FxVerifierLock *v23; // rcx
  FxVerifierLock *v24; // rcx
  const void *v25; // rdx
  _GUID *traceGuid; // [rsp+20h] [rbp-68h]
  FxRequest **p_pRequest; // [rsp+50h] [rbp-38h] BYREF
  __int16 v28; // [rsp+58h] [rbp-30h]
  __int16 v29; // [rsp+5Ah] [rbp-2Eh]
  int v30; // [rsp+5Ch] [rbp-2Ch]
  unsigned __int8 PreviousIrql; // [rsp+98h] [rbp+10h] BYREF
  FxRequest *pRequest; // [rsp+A0h] [rbp+18h] BYREF

  if ( !Request )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1008uLL);
  }
  flags = ~Request & 0xFFFFFFFFFFFFFFF8uLL;
  v5 = 0LL;
  if ( (Request & 1) != 0 )
  {
    v5 = (FxIoQueue *)*(unsigned __int16 *)flags;
    flags -= (unsigned __int64)v5;
  }
  if ( *(_WORD *)(flags + 8) == 4104 )
  {
    pRequest = (FxRequest *)flags;
  }
  else
  {
    pRequest = 0LL;
    p_pRequest = &pRequest;
    v29 = (__int16)v5;
    v30 = 0;
    v20 = *(FxRequest_vtbl **)flags;
    v28 = 4104;
    if ( v20->QueryInterface((FxObject *)flags, (FxQueryInterfaceParams *)&p_pRequest) < 0 )
    {
      WPP_IFR_SF_qDqD(
        *(_FX_DRIVER_GLOBALS **)(flags + 16),
        v21,
        a3,
        v22,
        traceGuid,
        (const void *)Request,
        0x1008u,
        (const void *)flags,
        *(unsigned __int16 *)(flags + 8));
      FxVerifierBugCheckWorker(*(_FX_DRIVER_GLOBALS **)(flags + 16), WDF_INVALID_HANDLE, Request, 0x1008uLL);
    }
    flags = (unsigned __int64)pRequest;
  }
  v6 = *(_FX_DRIVER_GLOBALS **)(flags + 16);
  if ( *(_BYTE *)(flags + 214) || (v7 = *(FxIoQueue **)(flags + 248)) == 0LL )
  {
    WPP_IFR_SF_qd(v6, 2u, 0x10u, 0x55u, (_GUID *)WPP_FxRequestApi_cpp_Traceguids, (const void *)Request, -1073741808);
    FxVerifierDbgBreakPoint(v6);
    return 3221225488LL;
  }
  else
  {
    m_Globals = v7->m_Globals;
    PreviousIrql = 0;
    if ( !m_Globals->FxVerifierOn
      || (v9 = FxIoQueue::Vf_VerifyRequestCancelable(v5, m_Globals, (FxRequest *)flags, 0), v9 >= 0) )
    {
      if ( SLOBYTE(v7->m_ObjectFlags) < 0
        && (v23 = *(FxVerifierLock **)&v7[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
      {
        FxVerifierLock::Lock(v23, &PreviousIrql, a3);
      }
      else
      {
        PreviousIrql = KeAcquireSpinLockRaiseToDpc(&v7->m_NPLock.m_Lock);
      }
      v12 = *(_FX_DRIVER_GLOBALS **)(flags + 16);
      if ( !*(_QWORD *)(flags + 128) )
      {
        goto LABEL_24;
      }
      v13 = v7->m_DriverCancelable.m_LockObject->m_Globals;
      if ( v13->FxVerifierOn )
      {
        FxIrpQueue::Vf_VerifyRemoveIrpFromQueueByContext(
          &v7->m_DriverCancelable,
          v13,
          (_IO_CSQ_IRP_CONTEXT *)(flags + 120),
          v11);
      }
      v10 = *(_IRP **)(flags + 128);
      if ( _InterlockedExchange64((volatile __int64 *)&v10->CancelRoutine, 0LL) )
      {
        p_ListEntry = &v10->Tail.Overlay.ListEntry;
        Flink = v10->Tail.Overlay.ListEntry.Flink;
        if ( (void **)Flink->Blink != &v10->Tail.CompletionKey + 6
          || (Blink = v10->Tail.Overlay.ListEntry.Blink, Blink->Flink != p_ListEntry) )
        {
          __fastfail(3u);
        }
        Blink->Flink = Flink;
        Flink->Blink = Blink;
        v10->Tail.Overlay.ListEntry.Blink = &v10->Tail.Overlay.ListEntry;
        p_ListEntry->Flink = p_ListEntry;
        --v7->m_DriverCancelable.m_RequestCount;
        *(_QWORD *)(flags + 128) = 0LL;
        v10->Tail.Overlay.DriverContext[3] = 0LL;
        if ( v12->FxVerifierOn && !*(_QWORD *)(flags + 224) )
        {
          v25 = (const void *)(flags ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !*(_WORD *)(flags + 10) )
          {
            v25 = 0LL;
          }
          WPP_IFR_SF_q(v12, 2u, 0x10u, 0x29u, (_GUID *)WPP_FxRequest_cpp_Traceguids, v25);
          FxVerifierDbgBreakPoint(v12);
        }
        v17 = *(FxRequest_vtbl **)flags;
        *(_QWORD *)(flags + 224) = 0LL;
        v17->Release(
          (FxObject *)flags,
          (void *)1969583441,
          2030,
          "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
        v9 = 0;
        *(_QWORD *)(flags + 184) = 0LL;
      }
      else
      {
LABEL_24:
        v9 = -1073741536;
      }
      if ( SLOBYTE(v7->m_ObjectFlags) < 0
        && (v24 = *(FxVerifierLock **)&v7[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
      {
        FxVerifierLock::Unlock(v24, PreviousIrql, (unsigned __int8)v10);
      }
      else
      {
        KeReleaseSpinLock(&v7->m_NPLock.m_Lock, PreviousIrql);
      }
      if ( m_Globals->FxVerifierOn )
      {
        if ( v9 >= 0 )
        {
          FxRequestBase::ClearVerifierFlags((FxRequestBase *)flags, 16, v18);
        }
      }
    }
    return (unsigned int)v9;
  }
}
