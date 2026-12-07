/*
 * XREFs of ?CanCallerAccessDestination@CInputDest@@QEBA_NXZ
 * Callers:
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     CheckAccessEx
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

bool __fastcall CInputDest::CanCallerAccessDestination(CInputDest *this)
{
  __int64 v2; // rbx
  struct tagTHREADINFO *v3; // rax

  if ( !*(_DWORD *)this )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1112);
  }
  if ( *((_DWORD *)this + 23) != 2 )
  {
    return 1;
  }
  v2 = *((_QWORD *)this + 10);
  if ( !v2 )
  {
    return 1;
  }
  v3 = PtiCurrentShared();
  return CheckAccessEx(
           (int *)(*((_QWORD *)v3 + 54) + 896LL),
           (int *)(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 432LL) + 896LL),
           0);
}
