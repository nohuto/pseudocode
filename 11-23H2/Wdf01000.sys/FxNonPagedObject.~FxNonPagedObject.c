/*
 * XREFs of ??1FxNonPagedObject@@UEAA@XZ
 * Callers:
 *     ??1FxCollection@@UEAA@XZ
 *     ??1FxDeviceBase@@MEAA@XZ
 *     ??1FxDmaEnabler@@UEAA@XZ
 *     ??1FxDpc@@UEAA@XZ
 *     ??1FxDriver@@UEAA@XZ
 *     ??1FxInterrupt@@UEAA@XZ
 *     ??1FxIoQueue@@UEAA@XZ
 *     ??1FxPkgGeneral@@UEAA@XZ
 *     ??1FxPkgIo@@UEAA@XZ
 *     ??1FxPkgPnp@@MEAA@XZ
 *     ??1FxRequestBase@@MEAA@XZ
 *     ??1FxSystemWorkItem@@UEAA@XZ
 *     ??1FxTimer@@UEAA@XZ
 *     ??1FxUsbDevice@@MEAA@XZ
 *     ??1FxUsbInterface@@MEAA@XZ
 *     ??1FxUsbPipe@@MEAA@XZ
 *     ??1FxWmiIrpHandler@@UEAA@XZ
 *     ??1FxWorkItem@@UEAA@XZ
 *     ??_EFxDmaSystemTransaction@@UEAAPEAXI@Z
 *     ??_EFxFileObject@@UEAAPEAXI@Z
 *     ??_EFxWmiInstanceExternal@@UEAAPEAXI@Z
 *     ??_EFxWmiProvider@@UEAAPEAXI@Z
 *     ??_GFxCompanionTarget@@UEAAPEAXI@Z
 *     ??_GFxDisposeList@@UEAAPEAXI@Z
 *     ??_GFxIoTargetRemote@@UEAAPEAXI@Z
 *     ??_GFxSystemThread@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxObject@@UEAA@XZ
 *     ??_GFxVerifierLock@@QEAAPEAXI@Z
 */

void __fastcall FxNonPagedObject::~FxNonPagedObject(FxNonPagedObject *this, __int64 a2, unsigned int a3)
{
  _LIST_ENTRY *Blink; // rcx

  this->__vftable = (FxNonPagedObject_vtbl *)FxNonPagedObject::`vftable';
  if ( SLOBYTE(this->m_ObjectFlags) < 0 )
  {
    Blink = this[-1].m_ChildEntry.Blink;
    if ( Blink )
    {
      FxVerifierLock::`scalar deleting destructor'((FxVerifierLock *)Blink);
      this[-1].m_ChildEntry.Blink = 0LL;
    }
  }
  this->m_NPLock.m_DbgFlagIsInitialized = 0;
  FxObject::~FxObject(this, a2, a3);
}
