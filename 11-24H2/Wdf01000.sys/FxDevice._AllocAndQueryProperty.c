/*
 * XREFs of ?_AllocAndQueryProperty@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEAV1@PEAU_DEVICE_OBJECT@@W4DEVICE_REGISTRY_PROPERTY@@W4_POOL_TYPE@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFMEMORY__@@@Z
 * Callers:
 *     imp_WdfDeviceAllocAndQueryProperty
 *     imp_WdfFdoInitAllocAndQueryProperty
 *     imp_WdfIoTargetAllocAndQueryTargetProperty
 * Callees:
 *     ?_Create@FxMemoryObject@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@W4_POOL_TYPE@@K_KPEAPEAV1@@Z
 *     ?_QueryProperty@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEAV1@PEAU_DEVICE_OBJECT@@W4DEVICE_REGISTRY_PROPERTY@@KPEAXPEAK@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_dd
 *     WPP_IFR_SF_DDd
 */

__int64 __fastcall FxDevice::_AllocAndQueryProperty(
        _FX_DRIVER_GLOBALS *Globals,
        WDFDEVICE_INIT *DeviceInit,
        FxDevice *Device,
        _DEVICE_OBJECT *RemotePdo,
        DEVICE_REGISTRY_PROPERTY DeviceProperty,
        _POOL_TYPE PoolType,
        _WDF_OBJECT_ATTRIBUTES *PropertyMemoryAttributes,
        WDFMEMORY__ **PropertyMemory)
{
  int v12; // eax
  unsigned int v13; // edi
  signed int v14; // eax
  FxMemoryObject *v15; // rsi
  void *PropertyBuffer; // rax
  int v17; // eax
  signed int v18; // eax
  unsigned int length; // [rsp+40h] [rbp-28h] BYREF
  FxMemoryObject *pMemory; // [rsp+48h] [rbp-20h] BYREF

  pMemory = 0LL;
  length = 0;
  v12 = FxDevice::_QueryProperty(Globals, DeviceInit, Device, RemotePdo, DeviceProperty, 0, 0LL, &length);
  v13 = v12;
  if ( v12 != -1073741789 )
  {
    WPP_IFR_SF_dd(Globals, 2u, 0x12u, 0xFu, (_GUID *)WPP_FxDevice_cpp_Traceguids, DeviceProperty, v12);
    return v13;
  }
  v14 = FxMemoryObject::_Create(Globals, PropertyMemoryAttributes, PoolType, Globals->Tag, length, &pMemory);
  v13 = v14;
  if ( v14 < 0 )
  {
    WPP_IFR_SF_D(Globals, 2u, 0x12u, 0x10u, (_GUID *)WPP_FxDevice_cpp_Traceguids, v14);
    return v13;
  }
  v15 = pMemory;
  PropertyBuffer = (void *)pMemory->GetBuffer(&pMemory->IFxMemory);
  v17 = FxDevice::_QueryProperty(
          Globals,
          DeviceInit,
          Device,
          RemotePdo,
          DeviceProperty,
          length,
          PropertyBuffer,
          &length);
  v13 = v17;
  if ( v17 < 0 )
  {
    WPP_IFR_SF_DDd(Globals, length, 0x12u, 0x11u, (_GUID *)WPP_FxDevice_cpp_Traceguids, length, DeviceProperty, v17);
LABEL_10:
    v15->DeleteObject(v15);
    return v13;
  }
  v18 = FxObject::Commit(v15, PropertyMemoryAttributes, (void **)PropertyMemory, 0LL, 1u);
  v13 = v18;
  if ( v18 < 0 )
  {
    WPP_IFR_SF_D(Globals, 2u, 0x12u, 0x12u, (_GUID *)WPP_FxDevice_cpp_Traceguids, v18);
    goto LABEL_10;
  }
  return v13;
}
