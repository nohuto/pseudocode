/*
 * XREFs of EditionInitiateMouseEventProcessing
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxUserBeep@@YAHKK_N@Z
 *     WakeRIT
 */

__int64 __fastcall EditionInitiateMouseEventProcessing(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  int v4; // ebx
  __int64 result; // rax

  v3 = a2;
  v4 = a1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(SGDGetUserSessionState(a1, a2, a3) + 15984), 1, 1) )
  {
    EtwTraceWakeMIT(1LL);
    result = WakeMIT(1LL);
  }
  else
  {
    EtwTraceWakeRIT(1LL);
    result = WakeRIT(1u);
  }
  if ( v4 )
  {
    return xxxUserBeep(0x1B8u, 125, v3 == 0);
  }
  return result;
}
