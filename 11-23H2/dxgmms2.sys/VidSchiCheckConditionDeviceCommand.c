/*
 * XREFs of VidSchiCheckConditionDeviceCommand
 * Callers:
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiProcessPrimariesTerminationList
 *     VidSchiScheduleCommandToRun
 *     VidSchSubmitDeviceCommand
 * Callees:
 *     ?HasOutstandingPresentReferences@_VIDMM_GLOBAL_ALLOC_NONPAGED@@QEAA_NXZ
 */

__int64 __fastcall VidSchiCheckConditionDeviceCommand(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( !*(_DWORD *)(a2 + 172) && !*(_DWORD *)(a2 + 104) )
  {
    if ( (*(_BYTE *)(a2 + 25) & 1) != 0 )
    {
      LOBYTE(v2) = !_VIDMM_GLOBAL_ALLOC_NONPAGED::HasOutstandingPresentReferences(*(_VIDMM_GLOBAL_ALLOC_NONPAGED **)(a2 + 96));
    }
    else
    {
      return 1;
    }
  }
  return v2;
}
