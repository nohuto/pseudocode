/*
 * XREFs of PipClearDevNodeFlags
 * Callers:
 *     IopReleaseFilteredBootResources
 *     IopReleaseResources
 *     IopRemoveDevice
 *     IopRemoveLegacyDeviceNode
 *     PipClearDevNodeProblem
 *     PipEnumerateCompleted
 *     PipEnumerateDevice
 *     PipProcessRestartPhase1
 *     PiProcessClearDeviceProblem
 *     PiProcessNewDeviceNode
 *     PiProcessReenumeration
 *     PiProcessResourceRequirementsChanged
 *     PnpAllocateResources
 *     PnpBuildCmResourceLists
 *     PnpCancelStopDeviceNode
 *     PnpGetResourceRequirementsForAssignTable
 *     PnpInvalidateRelationsInList
 *     PnpProcessRelation
 *     PnpReallocateResources
 *     PnpRestartDeviceNode
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 */

char __fastcall PipClearDevNodeFlags(__int64 a1, int a2)
{
  int v2; // edi
  int v3; // edx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax

  v2 = *(_DWORD *)(a1 + 396);
  v3 = v2 & ~a2;
  *(_DWORD *)(a1 + 396) = v3;
  if ( ((v2 ^ v3) & 0x307000) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 48);
    if ( v5 )
    {
      PnpRaiseNtPlugPlayDevicePropertyChangeEvent(a1, v5, 11);
      v7 = *(_DWORD *)(a1 + 396) ^ v2;
      if ( (v7 & 0x4000) != 0 )
      {
        LOBYTE(v7) = PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v6, *(_QWORD *)(a1 + 48), 28);
      }
      if ( ((*(_DWORD *)(a1 + 396) ^ v2) & 0x2000) != 0 )
      {
        LOBYTE(v7) = PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v6, *(_QWORD *)(a1 + 48), 27);
      }
    }
  }
  return v7;
}
