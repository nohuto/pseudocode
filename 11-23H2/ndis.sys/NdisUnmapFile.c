/*
 * XREFs of NdisUnmapFile
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_
 */

void __stdcall NdisUnmapFile(NDIS_HANDLE FileHandle)
{
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x16u,
      (LPGUID)&WPP_cdc05a73e2a7317b4d5b1bd183068846_Traceguids);
  }
  *((_BYTE *)FileHandle + 16) = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x17u,
      (LPGUID)&WPP_cdc05a73e2a7317b4d5b1bd183068846_Traceguids);
  }
}
