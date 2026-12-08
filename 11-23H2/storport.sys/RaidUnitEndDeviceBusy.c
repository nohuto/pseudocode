/*
 * XREFs of RaidUnitEndDeviceBusy
 * Callers:
 *     RaidUnitCompleteResetRequest
 *     RaUnitStartIo
 *     RaUnitStartResetIo
 * Callees:
 *     RaidUnitPoFxIdleComponent
 */

bool __fastcall RaidUnitEndDeviceBusy(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  char CompletionFilter; // al
  char v5; // [rsp+38h] [rbp+10h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  CompletionFilter = CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  CurrentStackLocation->Parameters.QueryDirectory.FileName = 0LL;
  v5 = CompletionFilter & 3;
  return RaidUnitPoFxIdleComponent(a1, 0, 0, &v5);
}
