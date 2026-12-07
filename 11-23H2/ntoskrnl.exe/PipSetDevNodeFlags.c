/*
 * XREFs of PipSetDevNodeFlags
 * Callers:
 *     IopAllocateBootResourcesInternal
 *     IopAllocateLegacyBootResources
 *     IopInitializeDeviceInstanceKey
 *     IopInitializePlugPlayServices
 *     IopLegacyResourceAllocation
 *     IopReleaseDeviceResources
 *     IoReportDetectedDevice
 *     PiInitializeDevice
 *     PiMarkDeviceTreeForReenumeration
 *     PiMarkDeviceTreeForReenumerationWorker
 *     PipCallDriverAddDevice
 *     PipCallDriverAddDeviceQueryRoutine
 *     PipEnumerateCompleted
 *     PipProcessEnumeratedChildDevice
 *     PipProcessStartPhase3
 *     PiProcessNewDeviceNode
 *     PiProcessResourceRequirementsChanged
 *     PiProcessSetDeviceProblem
 *     PipSetDevNodeProblem
 *     PiQueryAndAllocateBootResources
 *     PiQueryResourceRequirements
 *     PnpAllocateResources
 *     PnpBuildCmResourceLists
 *     PnpMarkHalDeviceNode
 *     PnpProcessAssignResources
 *     PnpProcessQueryRemoveAndEject
 *     PnpQueryID
 *     PnpQueryRebalanceWorker
 *     PnpQueryStopDeviceNode
 *     PnpReallocateResources
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 */

char __fastcall PipSetDevNodeFlags(__int64 a1, int a2)
{
  int v2; // edi
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx

  v2 = *(_DWORD *)(a1 + 396);
  *(_DWORD *)(a1 + 396) = a2 | v2;
  v4 = v2 ^ (a2 | v2);
  if ( (v4 & 0x307000) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 48);
    if ( v5 )
    {
      PnpRaiseNtPlugPlayDevicePropertyChangeEvent(a1, v5, 11);
      v4 = *(_DWORD *)(a1 + 396) ^ v2;
      if ( (v4 & 0x4000) != 0 )
      {
        LOBYTE(v4) = PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v6, *(_QWORD *)(a1 + 48), 28);
      }
      if ( ((*(_DWORD *)(a1 + 396) ^ v2) & 0x2000) != 0 )
      {
        LOBYTE(v4) = PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v6, *(_QWORD *)(a1 + 48), 27);
      }
    }
  }
  return v4;
}
