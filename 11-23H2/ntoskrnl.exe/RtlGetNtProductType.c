/*
 * XREFs of RtlGetNtProductType
 * Callers:
 *     AstInitialize
 *     IoFillDumpHeader
 *     IopCreateDefaultDeviceSecurityDescriptor
 *     KeCapturePersistentThreadState
 *     MmWriteTriageInformation
 *     RtlGetVersion
 *     RtlRestoreBootStatusDefaults
 * Callees:
 *     PsGetCurrentServerSilo
 *     PsIsCurrentThreadInServerSilo
 *     RtlpGetNtProductTypeFromRegistry
 */

BOOLEAN RtlGetNtProductType(PNT_PRODUCT_TYPE NtProductType)
{
  BOOLEAN v2; // bl
  PESILO CurrentServerSilo; // rax
  _ESERVERSILO_GLOBALS *ServerSiloGlobals; // rax

  v2 = 0;
  if ( PsIsCurrentThreadInServerSilo() )
  {
    CurrentServerSilo = PsGetCurrentServerSilo();
    if ( CurrentServerSilo )
    {
      ServerSiloGlobals = CurrentServerSilo->ServerSiloGlobals;
    }
    else
    {
      ServerSiloGlobals = (_ESERVERSILO_GLOBALS *)&PspHostSiloGlobals;
    }
    *NtProductType = ServerSiloGlobals->UserSharedData->NtProductType;
  }
  else if ( SharedUserData.ProductTypeIsValid )
  {
    *NtProductType = SharedUserData.NtProductType;
  }
  else if ( KeGetCurrentIrql() > 1u || (int)RtlpGetNtProductTypeFromRegistry(NtProductType) < 0 )
  {
    *NtProductType = NtProductWinNt;
    return v2;
  }
  return 1;
}
