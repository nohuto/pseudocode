/*
 * XREFs of ?VidSchiProcessAsyncOperation@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     VidSchiCreateNodeSchedulingLog
 */

void __fastcall VidSchiProcessAsyncOperation(PVOID P)
{
  if ( *((_DWORD *)P + 10) == 1 )
  {
    VidSchiCreateNodeSchedulingLog(*((struct _VIDSCH_NODE **)P + 6), *((_DWORD *)P + 14));
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)P + 4) + 11240LL));
  KeSetEvent((PRKEVENT)(*((_QWORD *)P + 4) + 11248LL), 0, 0);
  ExFreePoolWithTag(P, 0);
}
