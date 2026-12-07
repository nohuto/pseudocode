/*
 * XREFs of NdisCloseFile
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_
 */

void __stdcall NdisCloseFile(NDIS_HANDLE FileHandle)
{
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x12u,
      (LPGUID)&WPP_cdc05a73e2a7317b4d5b1bd183068846_Traceguids);
  }
  ExFreePoolWithTag(*(PVOID *)FileHandle, 0);
  ExFreePoolWithTag(FileHandle, 0);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x13u,
      (LPGUID)&WPP_cdc05a73e2a7317b4d5b1bd183068846_Traceguids);
  }
}
