/*
 * XREFs of imp_WdfDriverIsVersionAvailable
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     WPP_IFR_SF_DDd
 *     WPP_IFR_SF_dddd
 */

bool __fastcall imp_WdfDriverIsVersionAvailable(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDRIVER__ *Driver,
        _WDF_DRIVER_VERSION_AVAILABLE_PARAMS *VersionAvailableParams)
{
  unsigned __int8 v4; // dl
  ULONG_PTR retaddr; // [rsp+58h] [rbp+0h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+60h] [rbp+8h] BYREF
  FxDriver *pDriver; // [rsp+70h] [rbp+18h] BYREF

  pFxDriverGlobals = 0LL;
  pDriver = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Driver,
    0x1001u,
    (void **)&pDriver,
    &pFxDriverGlobals);
  if ( !VersionAvailableParams )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  if ( (int)FxVerifierCheckIrqlLevel(pFxDriverGlobals, 0) < 0 )
  {
    return 0;
  }
  if ( VersionAvailableParams->Size != 12 )
  {
    WPP_IFR_SF_DDd(
      pFxDriverGlobals,
      v4,
      0x11u,
      0xFu,
      (_GUID *)WPP_FxDriverApi_cpp_Traceguids,
      VersionAvailableParams->Size,
      0xCu,
      -1073741820);
    return 0;
  }
  WPP_IFR_SF_dddd(
    pFxDriverGlobals,
    4u,
    0x11u,
    0x10u,
    (_GUID *)WPP_FxDriverApi_cpp_Traceguids,
    1,
    35,
    VersionAvailableParams->MajorVersion,
    VersionAvailableParams->MinorVersion);
  if ( VersionAvailableParams->MajorVersion != 1 )
  {
    return 0;
  }
  return VersionAvailableParams->MinorVersion <= 0x23;
}
