/*
 * XREFs of MmInitializeHandBuiltProcess2
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiAllocateProcessVads
 *     MiGetWsAndMakePageTablesNx
 *     MiInitializeLockedPagesTracking
 *     MiInsertProcessVads
 */

__int64 __fastcall MmInitializeHandBuiltProcess2(_KPROCESS *BugCheckParameter1)
{
  int inserted; // ebx
  _QWORD *ProcessVads; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v5[3]; // [rsp+28h] [rbp-40h] BYREF

  memset(v5, 0, sizeof(v5));
  MiGetWsAndMakePageTablesNx();
  BugCheckParameter1[1].ActiveProcessors.StaticBitmap[28] = KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[28];
  KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v5);
  ProcessVads = MiAllocateProcessVads((__int64)BugCheckParameter1, 0LL);
  if ( ProcessVads )
  {
    inserted = MiInsertProcessVads(BugCheckParameter1, &ProcessVads);
  }
  else
  {
    inserted = -1073741801;
  }
  KiUnstackDetachProcess((__int64 *)v5, 0);
  if ( inserted >= 0 && (MmTrackLockedPages & 1) != 0 && (MmTrackLockedPages & 0x10000000) == 0 )
  {
    MiInitializeLockedPagesTracking((__int64)BugCheckParameter1);
  }
  return (unsigned int)inserted;
}
