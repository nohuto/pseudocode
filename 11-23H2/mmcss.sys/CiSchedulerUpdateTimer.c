/*
 * XREFs of CiSchedulerUpdateTimer
 * Callers:
 *     CiSchedulerPostSuspend
 *     CiSchedulerProcessDeadlines
 *     CiSchedulerRemoveTaskIndex
 *     CiSchedulerSleep
 *     CiSchedulerWait
 * Callees:
 *     <none>
 */

void __fastcall CiSchedulerUpdateTimer(unsigned __int64 a1)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rdx
  LONGLONG v3; // rcx

  if ( (qword_1C00071F8 & 1) != 0 )
  {
    if ( qword_1C00071F8 == 1LL )
    {
      goto LABEL_13;
    }
    v1 = qword_1C00071F8 ^ ((unsigned __int64)&CiSchedulerDeadlineQueue.Root + 1);
  }
  else
  {
    v1 = qword_1C00071F8;
  }
  if ( v1 )
  {
    if ( v1 != CiSchedulerTimerNode )
    {
      v2 = *(_QWORD *)(v1 + 24);
      if ( a1 > v2 )
      {
        v3 = 0LL;
      }
      else
      {
        v3 = a1 - v2;
        if ( v3 < -2000 )
        {
          v3 += 2000LL;
        }
      }
      CiSchedulerTimerNode = v1;
      ExSetTimer((PEX_TIMER)CiSchedulerTimer, v3, 0LL, &CiSchedulerNoWakeTimerParams);
    }
    return;
  }
LABEL_13:
  if ( CiSchedulerTimerNode != 1 )
  {
    CiSchedulerTimerNode = 1LL;
    ExCancelTimer((PEX_TIMER)CiSchedulerTimer, 0LL);
  }
}
