/*
 * XREFs of HalpTimerClockArm
 * Callers:
 *     HalpTimerSwitchToNormalClock
 * Callees:
 *     _guard_dispatch_icall
 *     HalpSetTimer
 *     HalpTimerScaleCounter
 *     HalpTimerSwitchToNormalClock
 *     KeBugCheckEx
 */

__int64 __fastcall HalpTimerClockArm(int a1, ULONG_PTR a2, unsigned __int64 *a3)
{
  ULONG_PTR v3; // rdi
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  int v9; // ebp
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rax
  unsigned int v12; // ecx
  unsigned __int64 v13; // r11
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  __int64 result; // rax

  v3 = HalpClockTimer;
  CurrentPrcb = KeGetCurrentPrcb();
  v7 = a2;
  if ( a2 > HalpTimerMaxIncrement )
  {
    KeBugCheckEx(0x5Cu, 0x113uLL, 0x25uLL, a2, 0LL);
  }
  if ( a2 < (unsigned int)HalpTimerMinIncrement )
  {
    v7 = (unsigned int)HalpTimerMinIncrement;
  }
  if ( (CurrentPrcb->PendingTickFlags & 2) != 0 )
  {
    HalpTimerSwitchToNormalClock(0);
  }
  if ( a1 == 1 )
  {
    v8 = 0LL;
    v9 = *(_DWORD *)(v3 + 224);
    if ( (v9 & 0x20) != 0 )
    {
      v10 = *(_QWORD *)(v3 + 192);
      v11 = v10 * v7;
      if ( is_mul_ok(v10, v7) && v11 + 9999999 >= v11 )
      {
        v12 = *(_DWORD *)(v3 + 220);
        v13 = (v11 + 9999999) / 0x989680;
        if ( v12 < 0x40 && v13 >= 1LL << v12 )
        {
          result = 3221225485LL;
        }
        else
        {
          if ( is_mul_ok(v13, 0x2540BE400uLL) )
          {
            v14 = v13 * (unsigned __int128)0x2540BE400uLL / v10;
          }
          else
          {
            v14 = HalpTimerScaleCounter(v13, *(_QWORD *)(v3 + 192), 10000000000LL);
          }
          *(_QWORD *)(v3 + 16) = v13;
          *(_DWORD *)(v3 + 52) = 1;
          v8 = v14 / 0x3E8;
          if ( (v9 & 0x10000) != 0 )
          {
            v15 = *(_QWORD *)(v3 + 72) + *(_DWORD *)(v3 + 80) * KeGetPcr()->Prcb.Number;
          }
          else
          {
            v15 = *(_QWORD *)(v3 + 72);
          }
          result = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64))(v3 + 128))(v15, 3LL, v13);
          if ( (int)result < 0 )
          {
            HalpTimerLastProblem = 18;
            *(_QWORD *)(v3 + 264) = "minkernel\\hals\\lib\\timers\\common\\timersup.c";
            *(_DWORD *)(v3 + 252) = 18;
            *(_DWORD *)(v3 + 256) = result;
            *(_DWORD *)(v3 + 272) = 782;
          }
        }
      }
      else
      {
        result = 3221225621LL;
      }
    }
    else
    {
      HalpTimerLastProblem = 17;
      *(_QWORD *)(v3 + 264) = "minkernel\\hals\\lib\\timers\\common\\timersup.c";
      result = 3221225659LL;
      *(_QWORD *)(v3 + 252) = 17LL;
      *(_DWORD *)(v3 + 272) = 671;
    }
    *a3 = v8;
  }
  else
  {
    result = HalpSetTimer(v3, 2, v7, 1, a3);
  }
  if ( (int)result < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x110uLL, v3, HalpTimerLastProblem, (int)result);
  }
  return result;
}
