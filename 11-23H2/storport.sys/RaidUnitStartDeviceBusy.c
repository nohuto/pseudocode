/*
 * XREFs of RaidUnitStartDeviceBusy
 * Callers:
 *     RaidUnitSubmitResetRequest
 * Callees:
 *     RaidUnitPoFxActivateComponent
 */

unsigned __int64 __fastcall RaidUnitStartDeviceBusy(__int64 a1, _IRP *a2, ULONG a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned __int64 result; // rax
  unsigned __int8 v5; // [rsp+38h] [rbp+10h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 0;
  RaidUnitPoFxActivateComponent(a1, 0, a3, &v5);
  result = v5 & 1 | (unsigned __int64)(2 * ((v5 >> 1) & 1u));
  CurrentStackLocation->Parameters.QueryDirectory.FileName = (_UNICODE_STRING *)result;
  return result;
}
