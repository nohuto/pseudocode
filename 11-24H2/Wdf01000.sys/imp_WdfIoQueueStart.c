/*
 * XREFs of imp_WdfIoQueueStart
 * Callers:
 *     <none>
 * Callees:
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?QueueStart@FxIoQueue@@QEAAXXZ
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qDqD
 */

void __fastcall imp_WdfIoQueueStart(_WDF_DRIVER_GLOBALS *DriverGlobals, __int64 Queue, unsigned int a3)
{
  __int64 v4; // rcx
  FxIoQueue *flags; // rbx
  FxIoQueue_vtbl *v6; // rax
  unsigned __int16 v7; // r9
  const _GUID *v8; // [rsp+20h] [rbp-48h]
  FxIoQueue **p_pQueue; // [rsp+50h] [rbp-18h] BYREF
  __int16 v10; // [rsp+58h] [rbp-10h]
  __int16 v11; // [rsp+5Ah] [rbp-Eh]
  int v12; // [rsp+5Ch] [rbp-Ch]
  FxIoQueue *pQueue; // [rsp+78h] [rbp+10h] BYREF

  if ( !Queue )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1003uLL);
  }
  LOWORD(v4) = 0;
  flags = (FxIoQueue *)(~Queue & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (Queue & 1) != 0 )
  {
    v4 = LOWORD(flags->FxNonPagedObject::FxObject::__vftable);
    flags = (FxIoQueue *)((char *)flags - v4);
  }
  if ( flags->FxNonPagedObject::FxObject::m_Type == 4099 )
  {
    pQueue = flags;
  }
  else
  {
    pQueue = 0LL;
    p_pQueue = &pQueue;
    v11 = v4;
    v12 = 0;
    v6 = flags->FxNonPagedObject::FxObject::__vftable;
    v10 = 4099;
    if ( v6->QueryInterface(flags, (FxQueryInterfaceParams *)&p_pQueue) < 0 )
    {
      WPP_IFR_SF_qDqD(
        flags->m_Globals,
        Queue,
        a3,
        v7,
        v8,
        (const void *)Queue,
        0x1003u,
        flags,
        flags->FxNonPagedObject::FxObject::m_Type);
      FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, Queue, 0x1003uLL);
    }
    flags = pQueue;
  }
  FxIoQueue::QueueStart(flags, Queue, a3);
}
