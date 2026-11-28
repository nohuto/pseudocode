/*
 * XREFs of SetCompletionRoutine @ 0x1C0006C60
 * Callers:
 *     DispatchFdoQueryPower @ 0x1C0002ED0 (DispatchFdoQueryPower.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C6B4 (PretendToSubmitParentIdleIrp.c)
 *     DispatchFdoWaitWake @ 0x1C00155FC (DispatchFdoWaitWake.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0015C18 (PrepareRemoteWakeNotificationIrp.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0015FD0 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C0016678 (SubmitParentIdleIrp.c)
 *     QueryFunctionPdoID @ 0x1C0023540 (QueryFunctionPdoID.c)
 *     CallDriverSync @ 0x1C0026BF0 (CallDriverSync.c)
 *     CallNextDriverSync @ 0x1C00292C0 (CallNextDriverSync.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00048E0 (WPP_RECORDER_SF_d.c)
 */

int __fastcall SetCompletionRoutine(int a1, _DEVICE_OBJECT *a2, _IRP *a3, IO_COMPLETION_ROUTINE *a4, PVOID Context)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v9; // edx

  LODWORD(CurrentStackLocation) = IoSetCompletionRoutineEx(a2, a3, a4, Context, 1u, 1u, 1u);
  if ( (int)CurrentStackLocation < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 3;
      WPP_RECORDER_SF_d(
        a1,
        v9,
        1,
        57,
        (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids,
        (char)CurrentStackLocation);
    }
    CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))a4;
    CurrentStackLocation[-1].Context = Context;
    CurrentStackLocation[-1].Control = -32;
  }
  return (int)CurrentStackLocation;
}
