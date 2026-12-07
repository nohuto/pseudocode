/*
 * XREFs of RaidUnitEndDeviceBusy
 * Callers:
 *     RaidUnitCompleteResetRequest
 *     RaUnitStartIo
 *     RaUnitStartResetIo
 * Callees:
 *     RaidUnitPoFxIdleComponent
 */

bool __fastcall RaidUnitEndDeviceBusy(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  char v3; // al
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = *(_BYTE *)(v2 + 16);
  *(_QWORD *)(v2 + 16) = 0LL;
  v5 = v3 & 3;
  return RaidUnitPoFxIdleComponent(a1, 0, 0, &v5);
}
