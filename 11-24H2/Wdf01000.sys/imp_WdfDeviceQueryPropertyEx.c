/*
 * XREFs of imp_WdfDeviceQueryPropertyEx
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueryPropertyEx@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEAV1@PEAXW4FxPropertyType@@K3PEAK5@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_DDd
 */

__int64 __fastcall imp_WdfDeviceQueryPropertyEx(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE__ *Device,
        _WDF_DEVICE_PROPERTY_DATA *DeviceProperty,
        ULONG BufferLength,
        void *PropertyBuffer,
        unsigned int *RequiredSize,
        unsigned int *Type)
{
  unsigned __int8 v9; // dl
  _FX_DRIVER_GLOBALS *v11; // rbx
  int v12; // edi
  unsigned __int16 v13; // r9
  unsigned int _a1; // [rsp+20h] [rbp-48h]
  ULONG_PTR retaddr; // [rsp+68h] [rbp+0h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+70h] [rbp+8h] BYREF
  FxDevice *pDevice; // [rsp+80h] [rbp+18h] BYREF

  pFxDriverGlobals = 0LL;
  pDevice = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Device,
    0x1002u,
    (void **)&pDevice,
    &pFxDriverGlobals);
  if ( !DeviceProperty )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  if ( DeviceProperty->Size != 24 )
  {
    WPP_IFR_SF_DDd(
      pFxDriverGlobals,
      v9,
      0xCu,
      0x36u,
      (_GUID *)WPP_FxDeviceApi_cpp_Traceguids,
      DeviceProperty->Size,
      0x18u,
      -1073741820);
    return 3221225476LL;
  }
  v11 = pFxDriverGlobals;
  v12 = FxVerifierCheckIrqlLevel(pFxDriverGlobals, 1u);
  if ( v12 < 0 )
  {
    FxVerifierDbgBreakPoint(v11);
    return (unsigned int)v12;
  }
  if ( !RequiredSize )
  {
    FxVerifierNullBugCheck(v11, retaddr);
  }
  if ( !Type )
  {
    FxVerifierNullBugCheck(v11, retaddr);
  }
  if ( BufferLength )
  {
    if ( !PropertyBuffer )
    {
      v13 = 55;
LABEL_15:
      v12 = -1073741811;
      WPP_IFR_SF_D(v11, 2u, 0x12u, v13, (_GUID *)WPP_FxDeviceApi_cpp_Traceguids, 0xC000000D);
      return (unsigned int)v12;
    }
  }
  else if ( PropertyBuffer )
  {
    v13 = 56;
    goto LABEL_15;
  }
  return FxDevice::_QueryPropertyEx(
           v11,
           0LL,
           pDevice,
           DeviceProperty,
           _a1,
           BufferLength,
           PropertyBuffer,
           RequiredSize,
           Type);
}
