/*
 * XREFs of RaidUnitSavePowerCycleCountWorker
 * Callers:
 *     <none>
 * Callees:
 *     RaidUnitSavePowerCycleCount
 *     RaUnitReleaseRemoveLock
 */

void __fastcall RaidUnitSavePowerCycleCountWorker(PVOID IoObject, _DWORD *Context, PIO_WORKITEM IoWorkItem)
{
  RaidUnitSavePowerCycleCount((__int64)Context);
  Context[114] &= ~2u;
  RaUnitReleaseRemoveLock((__int64)Context);
  IoFreeWorkItem(IoWorkItem);
}
