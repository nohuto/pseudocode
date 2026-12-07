/*
 * XREFs of RaidUnitRestartQueue
 * Callers:
 *     RaUnitStartDeviceIrp
 * Callees:
 *     RaidRestartIoQueue
 */

void __fastcall RaidUnitRestartQueue(__int64 a1, char a2)
{
  RaidRestartIoQueue(a1, a2);
}
