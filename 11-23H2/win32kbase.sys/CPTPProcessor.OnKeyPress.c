/*
 * XREFs of ?OnKeyPress@CPTPProcessor@@CAX_N@Z
 * Callers:
 *     ?OnKeyEvent@CPTPProcessor@@SAXE_N@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall CPTPProcessor::OnKeyPress(unsigned __int8 a1)
{
  __int64 v1; // rbx
  __int64 QuadPart; // rdi
  __int64 v3; // rcx
  __int64 v4; // rax

  v1 = a1;
  if ( qword_1C028ED30 && (int)qword_1C028ED30() >= 0 && qword_1C028ED38 )
  {
    qword_1C028ED38((unsigned int)v1);
  }
  QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
  v4 = SGDGetUserSessionState(v3);
  _InterlockedExchange64(
    (volatile __int64 *)(SGDGetUserSessionState(_InterlockedExchange64((volatile __int64 *)(v4 + 8 * (v1 ^ 1) + 3560), QuadPart))
                       + 8 * (v1 ^ 1)
                       + 16472),
    QuadPart);
}
