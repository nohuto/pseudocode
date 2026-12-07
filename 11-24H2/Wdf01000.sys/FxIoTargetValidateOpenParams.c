/*
 * XREFs of FxIoTargetValidateOpenParams
 * Callers:
 *     imp_WdfIoTargetOpen
 * Callees:
 *     ?FxValidateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_dd
 *     WPP_IFR_SF_qqqd
 *     WPP_IFR_SF_qqqqd
 */

__int64 __fastcall FxIoTargetValidateOpenParams(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        _WDF_IO_TARGET_OPEN_PARAMS *OpenParams)
{
  __int64 result; // rax
  unsigned __int16 v3; // r9

  switch ( OpenParams->Type )
  {
    case WdfIoTargetOpenUseExistingDevice:
      if ( OpenParams->TargetDeviceObject )
      {
        if ( !FxDriverGlobals->IsUserModeDriver )
        {
          if ( OpenParams->TargetFileObject
            || *(_OWORD *)&OpenParams->EvtIoTargetQueryRemove == 0LL && !OpenParams->EvtIoTargetRemoveComplete )
          {
            return 0LL;
          }
          WPP_IFR_SF_qqqqd(
            FxDriverGlobals,
            (unsigned __int8)OpenParams,
            0xEu,
            0xEu,
            (_GUID *)WPP_FxIoTargetAPI_cpp_Traceguids,
            OpenParams,
            OpenParams->EvtIoTargetQueryRemove,
            OpenParams->EvtIoTargetRemoveCanceled,
            OpenParams->EvtIoTargetRemoveComplete,
            -1073741811);
          return 3221225485LL;
        }
        v3 = 13;
      }
      else
      {
        v3 = 12;
      }
      goto LABEL_11;
    case WdfIoTargetOpenByName:
      if ( OpenParams->TargetDeviceName.Buffer
        && OpenParams->TargetDeviceName.Length
        && OpenParams->TargetDeviceName.MaximumLength )
      {
        return 0LL;
      }
      v3 = 15;
      goto LABEL_11;
    case WdfIoTargetOpenReopen:
      return 0LL;
  }
  if ( OpenParams->Type != WdfIoTargetOpenLocalTargetByFile )
  {
    WPP_IFR_SF_dd(
      FxDriverGlobals,
      2u,
      0xEu,
      0x12u,
      (_GUID *)WPP_FxIoTargetAPI_cpp_Traceguids,
      OpenParams->Type,
      -1073741811);
    return 3221225485LL;
  }
  if ( !FxDriverGlobals->IsUserModeDriver )
  {
    v3 = 16;
LABEL_11:
    WPP_IFR_SF_D(FxDriverGlobals, 2u, 0xEu, v3, (_GUID *)WPP_FxIoTargetAPI_cpp_Traceguids, 0xC000000D);
    return 3221225485LL;
  }
  if ( *(_OWORD *)&OpenParams->EvtIoTargetQueryRemove != 0LL || OpenParams->EvtIoTargetRemoveComplete )
  {
    WPP_IFR_SF_qqqd(
      FxDriverGlobals,
      2u,
      0xEu,
      0x11u,
      (_GUID *)WPP_FxIoTargetAPI_cpp_Traceguids,
      OpenParams->EvtIoTargetQueryRemove,
      OpenParams->EvtIoTargetRemoveCanceled,
      OpenParams->EvtIoTargetRemoveComplete,
      -1073741811);
    return 3221225485LL;
  }
  if ( !OpenParams->FileName.Buffer && !OpenParams->FileName.Length && !OpenParams->FileName.MaximumLength )
  {
    return 0LL;
  }
  result = FxValidateUnicodeString(FxDriverGlobals, &OpenParams->FileName);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
