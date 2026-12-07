/*
 * XREFs of PipEnumerateDevice
 * Callers:
 *     PipProcessDevNodeTree
 * Callees:
 *     PipClearDevNodeFlags
 *     PipSetDevNodeState
 *     PnpDeviceCompletionProcessCompletedRequest
 *     PnpDeviceCompletionQueueAddDispatchedRequest
 *     PnpDeviceCompletionQueueDispatchedEntryCompleted
 *     PnpDeviceCompletionQueueRemoveCompletedRequest
 *     PnpDeviceCompletionRequestCreate
 *     PnpDiagnosticTraceObject
 *     PnpQueryDeviceRelations
 *     PoFxActivateDevice
 *     PoFxIdleDevice
 */

__int64 __fastcall PipEnumerateDevice(__int64 a1, int a2, int a3)
{
  _DWORD *v5; // rbx
  __int64 v6; // rcx
  _QWORD *v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // edi
  __int64 v12; // rcx
  _QWORD *v13; // rcx
  int DeviceRelations; // ebx

  if ( a2
    || (PnpAsyncOptions & 2) == 0
    || _bittest((const signed __int32 *)(a1 + 396), 0x17u)
    || InitSafeBootMode
    || (v5 = PnpDeviceCompletionRequestCreate(a1, 783, 0LL)) == 0LL )
  {
    if ( a3 && _bittest((const signed __int32 *)(a1 + 396), 0x17u) )
    {
      return (unsigned int)-1073741267;
    }
    PnpDiagnosticTraceObject(&KMPnPEvt_DeviceEnum_Start, (unsigned __int16 *)(a1 + 40));
    PipClearDevNodeFlags(a1, 8);
    PoFxActivateDevice(*(_QWORD *)(a1 + 32));
    v13 = *(_QWORD **)(a1 + 32);
    *(_DWORD *)(a1 + 704) |= 0x80u;
    DeviceRelations = PnpQueryDeviceRelations(v13, 0, 0LL, (_QWORD *)(a1 + 528));
    PoFxIdleDevice(*(_QWORD *)(a1 + 32));
    *(_DWORD *)(a1 + 704) &= ~0x80u;
    *(_DWORD *)(a1 + 392) = DeviceRelations;
    PipSetDevNodeState(a1, 783);
    PnpDiagnosticTraceObject(&KMPnPEvt_DeviceEnum_Stop, (unsigned __int16 *)(a1 + 40));
  }
  else
  {
    PipSetDevNodeState(a1, 782);
    *(_DWORD *)(a1 + 392) = 259;
    PnpDeviceCompletionQueueAddDispatchedRequest(v6, v5);
    PnpDiagnosticTraceObject(&KMPnPEvt_DeviceEnum_Start, (unsigned __int16 *)(a1 + 40));
    PipClearDevNodeFlags(a1, 8);
    PoFxActivateDevice(*(_QWORD *)(a1 + 32));
    v7 = *(_QWORD **)(a1 + 32);
    *(_DWORD *)(a1 + 704) |= 0x80u;
    v8 = PnpQueryDeviceRelations(v7, 0, (IO_COMPLETION_ROUTINE *)&PnpDeviceCompletionRoutine, v5);
    v10 = v8;
    if ( v8 == 259 )
    {
      PnpDiagnosticTraceObject(&KMPnPEvt_DeviceEnum_Pend, (unsigned __int16 *)(a1 + 40));
      return v10;
    }
    if ( v5[10] != v8 )
    {
      v5[10] = v8;
      PnpDiagnosticTraceObject(&KMPnPEvt_DeviceEnum_Stop, (unsigned __int16 *)(a1 + 40));
      PnpDeviceCompletionQueueDispatchedEntryCompleted(v12, v5);
    }
    PnpDeviceCompletionQueueRemoveCompletedRequest(v9, v5);
    PnpDeviceCompletionProcessCompletedRequest((__int64)v5);
  }
  return 0;
}
