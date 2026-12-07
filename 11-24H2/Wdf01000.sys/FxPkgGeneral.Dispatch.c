/*
 * XREFs of ?Dispatch@FxPkgGeneral@@UEAAJPEAU_IRP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnCleanup@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 *     ?OnClose@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 *     ?OnCreate@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 *     ?OnShutdown@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 *     WPP_IFR_SF_qqcq
 */

NTSTATUS __fastcall FxPkgGeneral::Dispatch(FxPkgGeneral *this, _IRP *Irp, __int64 a3)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  _IRP *m_Irp; // rax
  unsigned __int8 MajorFunction; // dl
  FxDeviceBase *m_DeviceBase; // r10
  const void *_a1; // r8
  FxIrp fxIrp; // [rsp+60h] [rbp+8h] BYREF

  fxIrp.m_Irp = Irp;
  m_Globals = this->m_Globals;
  m_Irp = Irp;
  if ( m_Globals->FxTrackDriverForMiniDumpLog )
  {
    a3 = FxLibraryGlobals.DriverTracker.m_EntrySize * HIDWORD(KeGetPcr()[1].LockArray);
    *(_FX_DRIVER_GLOBALS *volatile *)((char *)&FxLibraryGlobals.DriverTracker.m_DriverUsage->FxDriverGlobals + a3) = m_Globals;
    m_Irp = fxIrp.m_Irp;
  }
  if ( m_Globals->FxVerboseOn )
  {
    m_DeviceBase = this->m_DeviceBase;
    _a1 = (const void *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !m_DeviceBase->m_ObjectSize )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_qqcq(
      m_Globals,
      5u,
      0xDu,
      0x14u,
      (_GUID *)WPP_FxPkgGeneral_cpp_Traceguids,
      _a1,
      m_DeviceBase->m_DeviceObject.m_DeviceObject,
      m_Irp->Tail.Overlay.CurrentStackLocation->MajorFunction,
      Irp);
    m_Irp = fxIrp.m_Irp;
  }
  MajorFunction = m_Irp->Tail.Overlay.CurrentStackLocation->MajorFunction;
  switch ( MajorFunction )
  {
    case 0u:
      return FxPkgGeneral::OnCreate(this, &fxIrp);
    case 2u:
      return FxPkgGeneral::OnClose(this, &fxIrp, a3);
    case 0x12u:
      return FxPkgGeneral::OnCleanup(this, &fxIrp);
    case 0x10u:
      return FxPkgGeneral::OnShutdown(this, &fxIrp);
  }
  m_Irp->IoStatus.Status = -1073741637;
  IofCompleteRequest(fxIrp.m_Irp, 0);
  return STATUS_NOT_SUPPORTED;
}
