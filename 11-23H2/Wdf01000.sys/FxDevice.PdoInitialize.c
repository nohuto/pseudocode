/*
 * XREFs of ?PdoInitialize@FxDevice@@QEAAJPEAUWDFDEVICE_INIT@@@Z
 * Callers:
 *     ?_Create@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAUWDFDEVICE_INIT@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAV1@@Z
 * Callees:
 *     ??0FxPkgPdo@@QEAA@PEAU_FX_DRIVER_GLOBALS@@PEAVFxDevice@@@Z
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?CreateDevice@FxDevice@@QEAAJPEAUWDFDEVICE_INIT@@@Z
 *     ?FxObjectHandleAllocCommon@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@UFxPoolTypeOrPoolFlags@@_KKPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?InstallPackage@FxDevice@@QEAAXPEAVFxPackage@@@Z
 *     ?MarkNoDeleteDDI@FxObject@@QEAAXW4FxObjectLockState@@@Z
 *     ?PostCreateDeviceInitialize@FxPkgGeneral@@QEAAJPEAUWDFDEVICE_INIT@@@Z
 *     ?PostCreateDeviceInitialize@FxPkgPnp@@QEAAJXZ
 *     ?PostCreateDeviceInitialize@FxWmiIrpHandler@@QEAAJXZ
 *     ?RegisterCallbacks@FxPkgPdo@@QEAAXPEAU_WDF_PDO_EVENT_CALLBACKS@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall FxDevice::PdoInitialize(FxDevice *this, WDFDEVICE_INIT *DeviceInit)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rsi
  __int64 result; // rax
  FxDevice *Parent; // rcx
  FX_POOL **v7; // rax
  FxPkgPdo *v8; // rax
  FxPkgPdo *v9; // rsi
  int Device; // ecx
  __int64 v11; // rdx
  void *v12; // r8
  FxPoolTypeOrPoolFlags v13; // [rsp+40h] [rbp-18h] BYREF

  m_Globals = this->m_Globals;
  if ( !DeviceInit->Pdo.Static )
  {
    FxObject::MarkNoDeleteDDI(this, ObjectLock);
  }
  if ( !DeviceInit->DeviceName && (DeviceInit->Characteristics & 0x80u) == 0 )
  {
    return 3221225523LL;
  }
  Parent = DeviceInit->Pdo.Parent;
  this->m_ParentDevice = Parent;
  FxObject::AddRef(Parent, this, 252, "minkernel\\wdf\\framework\\shared\\core\\km\\fxdevicekm.cpp");
  *(_QWORD *)&v13.UsePoolType = 0LL;
  v13.u.PoolFlags = 64LL;
  v7 = FxObjectHandleAllocCommon(m_Globals, &v13, 0x740uLL, 0, 0LL, 0, FxObjectTypeInternal);
  if ( v7 )
  {
    FxPkgPdo::FxPkgPdo((FxPkgPdo *)v7, m_Globals, this);
    v9 = v8;
  }
  else
  {
    v9 = 0LL;
  }
  this->m_PkgPnp = v9;
  if ( !v9 )
  {
    return 3221225626LL;
  }
  FxDevice::InstallPackage(this, v9);
  result = ((__int64 (__fastcall *)(FxPkgPnp *, WDFDEVICE_INIT *))this->m_PkgPnp->Initialize)(
             this->m_PkgPnp,
             DeviceInit);
  if ( (int)result >= 0 )
  {
    if ( DeviceInit->Pdo.EventCallbacks.Size )
    {
      FxPkgPdo::RegisterCallbacks(v9, &DeviceInit->Pdo.EventCallbacks);
    }
    Device = FxDevice::CreateDevice(this, DeviceInit);
    if ( Device < 0 )
    {
      return (unsigned int)Device;
    }
    this->m_PhysicalDevice.FxDeviceBase::m_DeviceObject = this->m_DeviceObject.m_DeviceObject;
    if ( DeviceInit->Pdo.Raw )
    {
      v9->m_RawOK = 1;
    }
    if ( DeviceInit->PowerPageable )
    {
      this->m_DeviceObject.m_DeviceObject->Flags |= 0x2000u;
    }
    else if ( DeviceInit->Inrush )
    {
      this->m_DeviceObject.m_DeviceObject->Flags |= 0x4000u;
    }
    if ( DeviceInit->Pdo.ForwardRequestToParent )
    {
      this->m_DeviceObject.m_DeviceObject->StackSize += DeviceInit->Pdo.Parent->m_DeviceObject.m_DeviceObject->StackSize;
      v9->m_AllowForwardRequestToParent = 1;
    }
    if ( DeviceInit->Pdo.NoPowerDependencyOnParent )
    {
      v9->m_HasPowerDependencyOnParent = 0;
    }
    result = FxWmiIrpHandler::PostCreateDeviceInitialize(this->m_PkgWmi);
    if ( (int)result >= 0 )
    {
      result = FxPkgGeneral::PostCreateDeviceInitialize(this->m_PkgGeneral, DeviceInit);
      if ( (int)result >= 0 )
      {
        Device = FxPkgPnp::PostCreateDeviceInitialize(v9, v11, v12);
        if ( Device >= 0 )
        {
          this->m_DeviceObject.m_DeviceObject->Flags &= ~0x80u;
        }
        return (unsigned int)Device;
      }
    }
  }
  return result;
}
