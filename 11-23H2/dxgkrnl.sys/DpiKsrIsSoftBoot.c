/*
 * XREFs of DpiKsrIsSoftBoot
 * Callers:
 *     ?CreateVirtualGpu@DXGVIRTUALGPUMANAGER_GPUP@@UEAAJPEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 *     DpiFdoStartAdapter
 *     DpiKsrGetSavedAdapterState
 *     DpiKsrRestoreAdapterDriverState
 * Callees:
 *     <none>
 */

char DpiKsrIsSoftBoot()
{
  char result; // al

  result = 0;
  if ( qword_1C01409A0 )
  {
    if ( !*(_BYTE *)(qword_1C01409A0 + 28) )
    {
      return 1;
    }
  }
  return result;
}
