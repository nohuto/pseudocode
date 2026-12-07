/*
 * XREFs of ?UpdateTime@InteractiveControlDefaultScroller@@AEAAJPEAH@Z
 * Callers:
 *     ?GenerateMessages@InteractiveControlDefaultScroller@@QEAAJPEAUtagINTERACTIVECTRL_INFO@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 */

__int64 __fastcall InteractiveControlDefaultScroller::UpdateTime(LARGE_INTEGER *this, int *a2)
{
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v5; // rbx
  unsigned __int64 QuadPart; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  BOOL v10; // edx
  __int64 result; // rax

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v5 = this[1];
  QuadPart = this->QuadPart;
  this[1] = PerformanceCounter;
  v10 = 1000 * (PerformanceCounter.QuadPart - v5.QuadPart) / QuadPart > *((int *)InteractiveControlManager::Instance(
                                                                                   v8,
                                                                                   v7,
                                                                                   v9)
                                                                        + 49);
  result = 0LL;
  *a2 = v10;
  return result;
}
