/*
 * XREFs of ?_OpenKey@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEAV1@KKPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFKEY__@@@Z
 * Callers:
 *     imp_WdfDeviceOpenRegistryKey
 *     imp_WdfFdoInitOpenRegistryKey
 * Callees:
 *     ??0FxRegKey@@QEAA@PEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?_ValidateOpenKeyParams@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEAV1@@Z
 *     ?ClearEvtCallbacks@FxObject@@QEAAXXZ
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?FxObjectHandleAllocCommon@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@UFxPoolTypeOrPoolFlags@@_KKPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     ?GetSafePhysicalDevice@FxDevice@@QEAAPEAU_DEVICE_OBJECT@@XZ
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall FxDevice::_OpenKey(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        WDFDEVICE_INIT *DeviceInit,
        FxDevice *Device,
        ULONG DeviceInstanceKeyType,
        ACCESS_MASK DesiredAccess,
        _WDF_OBJECT_ATTRIBUTES *KeyAttributes,
        WDFKEY__ **Key)
{
  __int64 result; // rax
  _DEVICE_OBJECT *PhysicalDevice; // rsi
  FX_POOL **v13; // rax
  FxObject *v14; // rax
  FxObject *v15; // rbx
  int v16; // edi
  FxObject *v17; // rcx
  const void *_a1; // rax
  void *hKey; // [rsp+40h] [rbp-38h] BYREF
  WDFKEY__ *keyHandle; // [rsp+48h] [rbp-30h] BYREF
  FxPoolTypeOrPoolFlags v21; // [rsp+50h] [rbp-28h] BYREF

  keyHandle = 0LL;
  hKey = 0LL;
  result = FxValidateObjectAttributes(FxDriverGlobals, KeyAttributes, 0);
  if ( (int)result >= 0 )
  {
    result = FxVerifierCheckIrqlLevel(FxDriverGlobals, 0);
    if ( (int)result >= 0 )
    {
      result = FxDevice::_ValidateOpenKeyParams(FxDriverGlobals, DeviceInit, Device);
      if ( (int)result >= 0 )
      {
        if ( DeviceInit )
        {
          PhysicalDevice = DeviceInit->Fdo.PhysicalDevice;
        }
        else
        {
          PhysicalDevice = FxDevice::GetSafePhysicalDevice(Device);
          if ( !PhysicalDevice )
          {
            _a1 = (const void *)FxObject::GetObjectHandleUnchecked(v17);
            v16 = -1073741436;
            WPP_IFR_SF_qd(FxDriverGlobals, 2u, 0x12u, 0x17u, WPP_FxDeviceKm_cpp_Traceguids, _a1, -1073741436);
            return (unsigned int)v16;
          }
        }
        *(_QWORD *)&v21.UsePoolType = 0LL;
        v21.u.PoolFlags = 64LL;
        v13 = FxObjectHandleAllocCommon(FxDriverGlobals, &v21, 0x78uLL, 0, KeyAttributes, 0, FxObjectTypeExternal);
        if ( v13 )
        {
          FxRegKey::FxRegKey((FxRegKey *)v13, FxDriverGlobals);
          v15 = v14;
          if ( v14 )
          {
            if ( Device )
            {
              v14->m_DeviceBase = Device;
            }
            v16 = FxObject::Commit(v14, KeyAttributes, (void **)&keyHandle, 0LL, 1u);
            if ( v16 < 0
              || (v16 = IoOpenDeviceRegistryKey(PhysicalDevice, DeviceInstanceKeyType, DesiredAccess, &hKey), v16 < 0) )
            {
              FxObject::ClearEvtCallbacks(v15);
              v15->DeleteObject(v15);
            }
            else
            {
              *(_QWORD *)&v15[1].m_Type = hKey;
              *Key = keyHandle;
            }
            return (unsigned int)v16;
          }
        }
        return 3221225626LL;
      }
    }
  }
  return result;
}
