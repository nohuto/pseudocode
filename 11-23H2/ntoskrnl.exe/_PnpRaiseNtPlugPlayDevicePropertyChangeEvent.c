/*
 * XREFs of _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 * Callers:
 *     IopDecDisableableDepends
 *     IopIncDisableableDepends
 *     PiInitializeDevice
 *     PipCallDriverAddDevice
 *     PipClearDevNodeFlags
 *     PipClearDevNodeProblem
 *     PipClearDevNodeUserFlags
 *     PipEnumerateCompleted
 *     PipNotifyDependenciesChanged
 *     PiPnpRtlPdoRaiseNtPlugPlayPropertyChangeEvent
 *     PipProcessStartPhase3
 *     PipRestoreDevNodeState
 *     PiProcessNewDeviceNode
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PipSetDevNodeUserFlags
 *     PnpRemoveLockedDeviceNode
 *     PnpUnlinkDeviceRemovalRelations
 * Callees:
 *     _CmMapPropertyKeyToRegProp
 *     _CmRaisePropertyChangeEvent
 *     _PnpObjectRaisePropertyChangeEvent
 */

char __fastcall PnpRaiseNtPlugPlayDevicePropertyChangeEvent(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  char result; // al
  __int64 v6; // rsi
  int v7; // eax

  v3 = *(_QWORD *)&PiPnpRtlCtx;
  result = a3 - 1;
  if ( (unsigned int)(a3 - 1) <= 0x1D )
  {
    v6 = qword_140008080[a3];
    v7 = CmMapPropertyKeyToRegProp(a1, v6);
    if ( v7 )
    {
      return (unsigned __int8)CmRaisePropertyChangeEvent(v3, a2, 1u, 0LL, v7);
    }
    else
    {
      return PnpObjectRaisePropertyChangeEvent(v3, a2, 1LL, 0LL, 0LL, v6);
    }
  }
  return result;
}
