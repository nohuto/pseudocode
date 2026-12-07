/*
 * XREFs of ProcessHidRawInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     xxxProcessHidInput
 */

void __fastcall ProcessHidRawInput(struct DEVICEINFO *a1, __int64 a2, unsigned int a3)
{
  __int64 *v6[3]; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+58h] [rbp+20h] BYREF

  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v7);
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v6, "RawHidInput", 0LL);
  xxxProcessHidInput(a1, a2, a3);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v6);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v7);
}
