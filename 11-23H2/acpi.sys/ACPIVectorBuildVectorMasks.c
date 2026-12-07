/*
 * XREFs of ACPIVectorBuildVectorMasks
 * Callers:
 *     ACPIGpeBuildEventMasks
 * Callees:
 *     ACPIGpeInstallRemoveIndex
 *     WPP_RECORDER_SF_d
 */

void ACPIVectorBuildVectorMasks()
{
  unsigned int i; // ebx
  __int64 v1; // r10
  __int64 v2; // [rsp+28h] [rbp-10h]

  for ( i = 0; i < GpeVectorTableSize; ++i )
  {
    v1 = *((_QWORD *)GpeVectorTable + 2 * i + 1);
    if ( v1
      && !ACPIGpeInstallRemoveIndex(*(_DWORD *)v1, *(_DWORD *)(v1 + 28) == 0, 0, (char *)(v1 + 25))
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v2) = i;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0xAu,
        (LPGUID)&WPP_7b0d4207db2a3169cd3bb4e871adee9d_Traceguids,
        v2);
    }
  }
}
