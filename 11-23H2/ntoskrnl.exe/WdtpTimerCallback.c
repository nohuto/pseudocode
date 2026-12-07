/*
 * XREFs of WdtpTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExQueueWorkItem
 *     KeResetEvent
 *     WdtpArmTimer
 */

void __fastcall WdtpTimerCallback(PEX_TIMER Timer, char *Context)
{
  int v3; // eax
  void (__fastcall *v4)(char *); // rax
  int v5; // edx

  v3 = *((_DWORD *)Context + 34) + 1;
  *((_DWORD *)Context + 34) = v3;
  if ( v3 == 1 )
  {
    v4 = (void (__fastcall *)(char *))*((_QWORD *)Context + 2);
    if ( v4 )
    {
      v4(Context + 141);
    }
    if ( *((_QWORD *)Context + 3) )
    {
      KeResetEvent((PRKEVENT)Context + 4);
      _InterlockedIncrement((volatile signed __int32 *)Context + 22);
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(Context + 56), CriticalWorkQueue);
    }
    v5 = *((_DWORD *)Context + 9);
    if ( v5 )
    {
      WdtpArmTimer((__int64)Context, v5 - *((_DWORD *)Context + 8));
    }
  }
  else if ( v3 == 2 )
  {
    (*((void (__fastcall **)(char *))Context + 5))(Context + 141);
  }
}
