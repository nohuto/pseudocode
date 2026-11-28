/*
 * XREFs of ??1?$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAA@XZ @ 0x180079D0C
 * Callers:
 *     ??_Gfailure_subscription_manager@details@wil@@QEAAPEAXI@Z @ 0x180079CB4 (--_Gfailure_subscription_manager@details@wil@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180041BD4 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 */

char __fastcall wil::details::thread_storage<wil::details::thread_data>::~thread_storage<wil::details::thread_data>(
        wil *a1)
{
  wil *v1; // rdi
  char result; // al
  wil *v3; // rbp
  _QWORD *v4; // rsi
  void *v5; // rbx
  HANDLE ProcessHeap; // rax

  v1 = a1;
  result = wil::ProcessShutdownInProgress(a1);
  if ( !result )
  {
    v3 = (wil *)((char *)v1 + 80);
    while ( v1 != v3 )
    {
      v4 = *(_QWORD **)v1;
      while ( v4 )
      {
        v5 = v4;
        v4 = (_QWORD *)v4[1];
        ProcessHeap = GetProcessHeap();
        result = RtlFreeHeap(ProcessHeap, 0, v5);
      }
      *(_QWORD *)v1 = 0LL;
      v1 = (wil *)((char *)v1 + 8);
    }
  }
  return result;
}
