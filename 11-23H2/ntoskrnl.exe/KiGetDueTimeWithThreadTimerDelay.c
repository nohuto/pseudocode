/*
 * XREFs of KiGetDueTimeWithThreadTimerDelay
 * Callers:
 *     KeRemovePriQueue
 * Callees:
 *     <none>
 */

__int64 __fastcall KiGetDueTimeWithThreadTimerDelay(struct _KTHREAD *a1, int a2, __int64 a3, _BYTE *a4)
{
  __int64 ThreadTimerDelay; // rax

  if ( a4 )
  {
    *a4 = 0;
  }
  if ( a2 == 2 )
  {
    ThreadTimerDelay = a1->ThreadTimerDelay;
    if ( a1->WaitMode )
    {
      if ( !a1->WaitBlock[3].SpareLong && !a1->WaitIrql && !a1->ApcState.InProgressFlags )
      {
        if ( a4 )
        {
          *a4 = 1;
        }
        if ( (_DWORD)ThreadTimerDelay )
        {
          a3 += ThreadTimerDelay;
        }
      }
    }
  }
  return a3;
}
