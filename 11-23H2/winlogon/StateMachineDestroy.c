/*
 * XREFs of StateMachineDestroy @ 0x1400332DC
 * Callers:
 *     StateMachineCreate @ 0x14000A634 (StateMachineCreate.c)
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     SignalManagerDestroy @ 0x140033360 (SignalManagerDestroy.c)
 */

BOOL __fastcall StateMachineDestroy(LPVOID *a1)
{
  _QWORD *v1; // rbx
  void *v3; // r8
  BOOL result; // eax

  v1 = *a1;
  if ( *a1 )
  {
    v3 = (void *)v1[6];
    if ( v3 )
    {
      HeapFree(NtCurrentPeb()->ProcessHeap, 0, v3);
      v1[6] = 0LL;
    }
    SignalManagerDestroy(v1);
    result = HeapFree(NtCurrentPeb()->ProcessHeap, 0, *a1);
    *a1 = 0LL;
  }
  return result;
}
