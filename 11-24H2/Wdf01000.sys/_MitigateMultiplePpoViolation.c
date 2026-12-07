/*
 * XREFs of ?_MitigateMultiplePpoViolation@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEBG@Z
 * Callers:
 *     ?_Create@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAUWDFDEVICE_INIT@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAV1@@Z
 * Callees:
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qDd
 *     WPP_IFR_SF_S
 */

void __fastcall _MitigateMultiplePpoViolation(
        _FX_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE_INIT *DeviceInit,
        const wchar_t *ServiceName)
{
  NTSTATUS DevicePropertyData; // eax
  PVOID Pool2; // rbp
  NTSTATUS v8; // eax
  unsigned __int8 v9; // dl
  unsigned __int8 v10; // dl
  unsigned int v11; // r8d
  unsigned __int16 v12; // r9
  _GUID *traceGuid; // [rsp+20h] [rbp-38h]
  unsigned int requiredSize; // [rsp+68h] [rbp+10h] BYREF
  unsigned int propType; // [rsp+78h] [rbp+20h] BYREF

  requiredSize = 0;
  propType = 0;
  if ( DeviceInit->InitType == FxDeviceInitTypeFdo
    && !DeviceInit->Fdo.Filter
    && ServiceName
    && !_wcsicmp(ServiceName, L"esif_lf") )
  {
    DevicePropertyData = IoGetDevicePropertyData(
                           DeviceInit->Fdo.PhysicalDevice,
                           &DEVPKEY_Device_Service,
                           0,
                           0,
                           0,
                           0LL,
                           &requiredSize,
                           &propType);
    if ( DevicePropertyData == STATUS_BUFFER_TOO_SMALL )
    {
      Pool2 = ExAllocatePool2(0x40uLL, requiredSize, DriverGlobals->Tag);
      if ( Pool2 )
      {
        v8 = IoGetDevicePropertyData(
               DeviceInit->Fdo.PhysicalDevice,
               &DEVPKEY_Device_Service,
               0,
               0,
               requiredSize,
               Pool2,
               &requiredSize,
               &propType);
        if ( v8 >= 0 && propType == 18 )
        {
          if ( _wcsicmp(ServiceName, (const wchar_t *)Pool2) )
          {
            WPP_IFR_SF_S(DriverGlobals, v10, v11, v12, traceGuid, ServiceName);
            DeviceInit->PnpPower.PowerPolicyOwner = WdfFalse;
          }
        }
        else
        {
          WPP_IFR_SF_qDd(
            DriverGlobals,
            v9,
            0xCu,
            0xCu,
            (_GUID *)WPP_FxDeviceKm_cpp_Traceguids,
            DeviceInit->Fdo.PhysicalDevice,
            propType,
            v8);
        }
        ExFreePoolWithTag(Pool2, 0);
      }
      else
      {
        WPP_IFR_SF_D(DriverGlobals, 2u, 0xCu, 0xBu, (_GUID *)WPP_FxDeviceKm_cpp_Traceguids, requiredSize);
      }
    }
    else
    {
      WPP_IFR_SF_qd(
        DriverGlobals,
        2u,
        0xCu,
        0xAu,
        (_GUID *)WPP_FxDeviceKm_cpp_Traceguids,
        DeviceInit->Fdo.PhysicalDevice,
        DevicePropertyData);
    }
  }
}
