/*
 * XREFs of ?Send2FingerTap@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callers:
 *     ?Process2FingerTap@CPTPEngine@@AEAAHPEAUPTPInput@@H@Z
 *     ?ProcessTapsFor3orMoreContacts@CPTPEngine@@AEAAHPEAUPTPInput@@K@Z
 * Callees:
 *     ?SendTelemetryOutput@CBasePTPEngine@@IEAAXW4Action@Telemetry@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 *     ?SendTimedMouseClick@CPTPEngine@@AEAAXIUtagPOINT@@HK@Z
 */

void __fastcall CPTPEngine::Send2FingerTap(CPTPEngine *this, struct PTPInput *a2)
{
  __int128 v3; // [rsp+30h] [rbp-48h]
  __int128 v4; // [rsp+50h] [rbp-28h] BYREF
  __int64 v5; // [rsp+60h] [rbp-18h]

  *((_QWORD *)this + 488) = *(_QWORD *)a2;
  CPTPEngine::SendTimedMouseClick(this, 8, *(struct tagPOINT *)((char *)a2 + 28), 0, *((_DWORD *)this + 112));
  v3 = 0LL;
  LODWORD(v3) = 2;
  v4 = v3;
  v5 = 0LL;
  CBasePTPEngine::SendTelemetryOutput((__int64)this, 4, (__int64)&v4);
}
