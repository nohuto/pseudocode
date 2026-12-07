/*
 * XREFs of PipClearDevNodeProblem
 * Callers:
 *     IopInitializeDeviceInstanceKey
 *     IoReportDetectedDevice
 *     PiDevCfgProcessDevice
 *     PipAttemptDependentStart
 *     PipCallDriverAddDevice
 *     PiProcessClearDeviceProblem
 *     PiProcessNewDeviceNode
 *     PiProcessQueryRemoveNoFdo
 *     PiProcessResourceRequirementsChanged
 *     PiProfileUpdateDeviceTreeCallback
 *     PiRestartRemovalRelations
 *     PnpDisableDevice
 *     PnpProcessAssignResourcesWorker
 *     PnpProcessQueryRemoveAndEject
 *     PnpRebalance
 *     PnpRemoveLockedDeviceNode
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     _PnpSetObjectProperty
 *     PiAuditDeviceEnableDisableAction
 *     PipClearDevNodeFlags
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PnpTraceClearDevNodeProblem
 *     SeAuditingWithTokenForSubcategory
 */

void __fastcall PipClearDevNodeProblem(__int64 a1)
{
  int v2; // edi
  unsigned int v3; // ebp
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  PVOID **v8; // rcx
  PVOID P; // [rsp+60h] [rbp+8h] BYREF

  P = 0LL;
  v2 = *(_DWORD *)(a1 + 404);
  v3 = *(_DWORD *)(a1 + 408);
  if ( (*(_DWORD *)(a1 + 396) & 0x2000) != 0 || v2 )
  {
    PiPnpRtlBeginOperation((__int64 **)&P);
    PipClearDevNodeFlags(a1, 0x2000);
    v5 = *(_QWORD *)(a1 + 48);
    *(_DWORD *)(a1 + 404) = 0;
    *(_DWORD *)(a1 + 408) = 0;
    if ( v5 )
    {
      PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v4, v5, 12);
      if ( *(_DWORD *)(a1 + 408) != v3 )
      {
        PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v6, *(_QWORD *)(a1 + 48), 13);
      }
      PnpTraceClearDevNodeProblem((unsigned __int16 *)(a1 + 40), a1 + 56, v2, v3);
      if ( v2 == 22 && SeAuditingWithTokenForSubcategory(138, 0LL) )
      {
        PiAuditDeviceEnableDisableAction(a1 + 40, 22, *(_DWORD *)(a1 + 404));
      }
      PnpSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        *(_QWORD *)(a1 + 48),
        1u,
        0LL,
        0LL,
        (__int64)DEVPKEY_Device_ProblemStatusOverride,
        0,
        0LL,
        0,
        0);
    }
    v7 = 3LL * *(unsigned int *)(a1 + 880);
    *(_QWORD *)(a1 + 8 * v7 + 784) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_DWORD *)(a1 + 8 * v7 + 792) = 2;
    *(_DWORD *)(a1 + 8 * v7 + 796) = v2;
    *(_DWORD *)(a1 + 8 * v7 + 800) = v3;
    v8 = (PVOID **)P;
    *(_DWORD *)(a1 + 880) = ((unsigned __int8)*(_DWORD *)(a1 + 880) + 1) & 3;
    if ( v8 )
    {
      PiPnpRtlEndOperation(v8);
    }
  }
}
