/*
 * XREFs of ?_PnpRemoveDevice@FxPkgPnp@@KAJPEAV1@PEAVFxIrp@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?PnpProcessEvent@FxPkgPnp@@QEAAXW4FxPnpEvent@@E@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qq
 */

__int64 __fastcall FxPkgPnp::_PnpRemoveDevice(FxPkgPnp *This, FxIrp *Irp)
{
  FxDeviceBase *m_DeviceBase; // rax
  _IRP *m_Irp; // rdx
  unsigned __int8 v6; // r8
  FxDeviceBase *v7; // rdx
  const void *_a1; // rcx
  FxPkgPnp_vtbl *v9; // rax
  unsigned int v10; // ebx
  MxEvent eventOnStack; // [rsp+40h] [rbp-28h] BYREF

  eventOnStack.m_DbgFlagIsInitialized = 0;
  KeInitializeEvent(&eventOnStack.m_Event, SynchronizationEvent, 0);
  m_DeviceBase = This->m_DeviceBase;
  m_Irp = Irp->m_Irp;
  eventOnStack.m_DbgFlagIsInitialized = 1;
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)&m_DeviceBase->m_DeviceObject.m_DeviceObject[1], m_Irp, a5, 1u, 0x20u);
  FxObject::AddRef(This, Irp, 2589, "minkernel\\wdf\\framework\\shared\\irphandlers\\pnp\\fxpkgpnp.cpp");
  Irp->m_Irp->IoStatus.Status = 0;
  This->m_DeviceRemoveProcessed = &eventOnStack;
  FxPkgPnp::PnpProcessEvent(This, PnpEventRemove, v6);
  v7 = This->m_DeviceBase;
  _a1 = (const void *)((unsigned __int64)v7 ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( !v7->m_ObjectSize )
  {
    _a1 = 0LL;
  }
  WPP_IFR_SF_qq(
    This->m_Globals,
    4u,
    0xCu,
    0x2Au,
    (_GUID *)WPP_FxPkgPnp_cpp_Traceguids,
    _a1,
    v7->m_DeviceObject.m_DeviceObject);
  KeWaitForSingleObject(&eventOnStack, Executive, 0, 0, 0LL);
  v9 = This->__vftable;
  This->m_DeviceRemoveProcessed = 0LL;
  v10 = v9->ProcessRemoveDeviceOverload(This, Irp);
  This->Release(This, Irp, 2625, "minkernel\\wdf\\framework\\shared\\irphandlers\\pnp\\fxpkgpnp.cpp");
  return v10;
}
