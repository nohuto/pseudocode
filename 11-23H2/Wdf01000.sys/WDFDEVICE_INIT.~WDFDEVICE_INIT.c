/*
 * XREFs of ??1WDFDEVICE_INIT@@QEAA@XZ
 * Callers:
 *     ??_GWDFDEVICE_INIT@@QEAAPEAXI@Z
 *     ?AddDevice@FxDriver@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?CreateDevice@FxChildList@@IEAAEPEAUFxDeviceDescriptionEntry@@PEAE@Z
 * Callees:
 *     ??1WDFCXDEVICE_INIT@@QEAA@XZ
 *     ??_GFxIrpPreprocessInfo@@QEAAPEAXI@Z
 *     ?_CleanupList@FxDeviceText@@SAHPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?Clear@FxCollectionInternal@@QEAAXXZ
 *     ?FxPoolFree@@YAXPEAX@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall WDFDEVICE_INIT::~WDFDEVICE_INIT(WDFDEVICE_INIT *this)
{
  FxPnpStateCallback *PnpStateCallbacks; // rcx
  FxPowerStateCallback *PowerStateCallbacks; // rcx
  FxPowerPolicyStateCallback *PowerPolicyStateCallbacks; // rcx
  FxString *DeviceName; // rcx
  FxString *DeviceID; // rcx
  FxString *InstanceID; // rcx
  FxString *ContainerID; // rcx
  FxString *Sddl; // rcx
  FxIrpPreprocessInfo *PreprocessInfo; // rcx
  FxUserObject *CxContextObject; // rcx
  _LIST_ENTRY *p_CxDeviceInitListHead; // rsi
  WDFCXDEVICE_INIT *Flink; // rdi
  _LIST_ENTRY *v14; // rax

  PnpStateCallbacks = this->PnpPower.PnpStateCallbacks;
  if ( PnpStateCallbacks )
  {
    FxPoolFree((FX_POOL_TRACKER *)PnpStateCallbacks);
  }
  PowerStateCallbacks = this->PnpPower.PowerStateCallbacks;
  if ( PowerStateCallbacks )
  {
    FxPoolFree((FX_POOL_TRACKER *)PowerStateCallbacks);
  }
  PowerPolicyStateCallbacks = this->PnpPower.PowerPolicyStateCallbacks;
  if ( PowerPolicyStateCallbacks )
  {
    FxPoolFree((FX_POOL_TRACKER *)PowerPolicyStateCallbacks);
  }
  DeviceName = this->DeviceName;
  if ( DeviceName )
  {
    DeviceName->DeleteObject(DeviceName);
  }
  DeviceID = this->Pdo.DeviceID;
  if ( DeviceID )
  {
    DeviceID->DeleteObject(DeviceID);
  }
  InstanceID = this->Pdo.InstanceID;
  if ( InstanceID )
  {
    InstanceID->DeleteObject(InstanceID);
  }
  ContainerID = this->Pdo.ContainerID;
  if ( ContainerID )
  {
    ContainerID->DeleteObject(ContainerID);
  }
  FxDeviceText::_CleanupList(&this->Pdo.DeviceText);
  Sddl = this->Security.Sddl;
  if ( Sddl )
  {
    Sddl->DeleteObject(Sddl);
  }
  PreprocessInfo = this->PreprocessInfo;
  if ( PreprocessInfo )
  {
    FxIrpPreprocessInfo::`scalar deleting destructor'(PreprocessInfo);
  }
  CxContextObject = this->CxContextObject;
  if ( CxContextObject )
  {
    CxContextObject->DeleteObject(CxContextObject);
  }
  p_CxDeviceInitListHead = &this->CxDeviceInitListHead;
  while ( 1 )
  {
    Flink = (WDFCXDEVICE_INIT *)p_CxDeviceInitListHead->Flink;
    if ( p_CxDeviceInitListHead->Flink == p_CxDeviceInitListHead )
    {
      break;
    }
    if ( Flink->ListEntry.Blink != p_CxDeviceInitListHead
      || (v14 = Flink->ListEntry.Flink, (WDFCXDEVICE_INIT *)Flink->ListEntry.Flink->Blink != Flink) )
    {
      __fastfail(3u);
    }
    p_CxDeviceInitListHead->Flink = v14;
    v14->Blink = p_CxDeviceInitListHead;
    Flink->ListEntry.Blink = (_LIST_ENTRY *)Flink;
    Flink->ListEntry.Flink = (_LIST_ENTRY *)Flink;
    WDFCXDEVICE_INIT::~WDFCXDEVICE_INIT(Flink);
    FxPoolFree((FX_POOL_TRACKER *)Flink);
  }
  FxCollectionInternal::Clear(&this->Pdo.CompatibleIDs);
  FxCollectionInternal::Clear(&this->Pdo.HardwareIDs);
}
