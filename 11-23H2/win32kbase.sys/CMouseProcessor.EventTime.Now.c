/*
 * XREFs of ?Now@EventTime@CMouseProcessor@@SA?AU12@XZ
 * Callers:
 *     ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@W4MouseInputDataProcessingPrivate@@W4MouseInputDataProcessingOptions@@@Z
 *     ?EnsureMoveTime@MouseMoveTimes@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     <none>
 */

LARGE_INTEGER *__fastcall CMouseProcessor::EventTime::Now(LARGE_INTEGER *a1)
{
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER *result; // rax

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  a1[1] = PerformanceCounter;
  a1[2] = PerformanceCounter;
  result = a1;
  a1->QuadPart = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  return result;
}
