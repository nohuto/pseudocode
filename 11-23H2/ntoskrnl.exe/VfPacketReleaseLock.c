/*
 * XREFs of VfPacketReleaseLock
 * Callers:
 *     ViSetIoBuildRequestFlag
 * Callees:
 *     VfIrpDatabaseEntryReleaseLock
 */

__int64 __fastcall VfPacketReleaseLock(_QWORD *a1)
{
  return VfIrpDatabaseEntryReleaseLock(a1);
}
