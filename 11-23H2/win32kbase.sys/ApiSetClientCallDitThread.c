/*
 * XREFs of ApiSetClientCallDitThread
 * Callers:
 *     ?SpeedHitTest@CSpatialProcessor@@SA?AVCInputDest@@PEAU_InputHitTestRequest@@PEAU_InputHitTestResult@@@Z
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetClientCallDitThread(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 *v8; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  if ( qword_1C028E900 && (int)qword_1C028E900() >= 0 )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v8, "HitTestCallout", 0LL);
    if ( qword_1C028E908 )
    {
      v3 = qword_1C028E908(a1, a2, a3);
    }
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v8);
  }
  return v3;
}
