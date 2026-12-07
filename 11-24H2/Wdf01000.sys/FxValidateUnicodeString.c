/*
 * XREFs of ?FxValidateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 * Callers:
 *     FxIoTargetValidateOpenParams
 *     imp_WdfControlDeviceInitAllocate
 *     imp_WdfDeviceAssignMofResourceName
 *     imp_WdfDeviceCreateDeviceInterface
 *     imp_WdfDeviceCreateSymbolicLink
 *     imp_WdfDeviceInitAssignName
 *     imp_WdfDeviceInitAssignSDDLString
 *     imp_WdfDeviceOpenDevicemapKey
 *     imp_WdfDeviceRetrieveDeviceInterfaceString
 *     imp_WdfDriverCreate
 *     imp_WdfPdoInitAddCompatibleID
 *     imp_WdfPdoInitAddDeviceText
 *     imp_WdfPdoInitAddHardwareID
 *     imp_WdfPdoInitAssignContainerID
 *     imp_WdfPdoInitAssignDeviceID
 *     imp_WdfPdoInitAssignInstanceID
 *     imp_WdfRegistryAssignMemory
 *     imp_WdfRegistryAssignMultiString
 *     imp_WdfRegistryAssignString
 *     imp_WdfRegistryAssignULong
 *     imp_WdfRegistryAssignUnicodeString
 *     imp_WdfRegistryAssignValue
 *     imp_WdfRegistryCreateKey
 *     imp_WdfRegistryOpenKey
 *     imp_WdfRegistryQueryMemory
 *     imp_WdfRegistryQueryMultiString
 *     imp_WdfRegistryQueryString
 *     imp_WdfRegistryQueryULong
 *     imp_WdfRegistryQueryUnicodeString
 *     imp_WdfRegistryQueryValue
 *     imp_WdfRegistryRemoveValue
 *     imp_WdfStringCreate
 *     WdfDeviceSetDeviceInterfaceStateWorker
 * Callees:
 *     WPP_IFR_SF_qdd
 *     WPP_IFR_SF_qddd
 */

__int64 __fastcall FxValidateUnicodeString(_FX_DRIVER_GLOBALS *FxDriverGlobals, const _UNICODE_STRING *String)
{
  int _a2; // r8d
  int MaximumLength; // eax

  _a2 = String->Length;
  if ( (_a2 & 1) != 0 )
  {
    WPP_IFR_SF_qdd(
      FxDriverGlobals,
      2u,
      6u,
      0xDu,
      (_GUID *)WPP_FxValidateFunctions_hpp_Traceguids_0,
      String,
      _a2,
      -1073741811);
  }
  else
  {
    MaximumLength = String->MaximumLength;
    if ( (MaximumLength & 1) != 0 )
    {
      WPP_IFR_SF_qdd(
        FxDriverGlobals,
        2u,
        6u,
        0xEu,
        (_GUID *)WPP_FxValidateFunctions_hpp_Traceguids_0,
        String,
        MaximumLength,
        -1073741811);
    }
    else if ( (_WORD)MaximumLength && !String->Buffer )
    {
      WPP_IFR_SF_qdd(
        FxDriverGlobals,
        2u,
        6u,
        0xFu,
        (_GUID *)WPP_FxValidateFunctions_hpp_Traceguids_0,
        String,
        MaximumLength,
        -1073741811);
    }
    else
    {
      if ( (unsigned __int16)_a2 <= (unsigned __int16)MaximumLength )
      {
        return 0LL;
      }
      WPP_IFR_SF_qddd(
        FxDriverGlobals,
        (unsigned __int8)String,
        6u,
        0x10u,
        (_GUID *)WPP_FxValidateFunctions_hpp_Traceguids_0,
        String,
        _a2,
        MaximumLength,
        -1073741811);
    }
  }
  return 3221225485LL;
}
