/*
 * XREFs of DriverEntry
 * Callers:
 *     GsDriverEntry
 * Callees:
 *     CsInitialize
 *     CsTerminate
 *     wil_InitializeFeatureStaging
 *     wil_UninitializeFeatureStaging
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS result; // eax
  NTSTATUS v4; // ebx

  wil_InitializeFeatureStaging();
  result = CsInitialize(DriverObject);
  v4 = result;
  if ( result < 0 )
  {
    CsTerminate();
    wil_UninitializeFeatureStaging();
    return v4;
  }
  return result;
}
