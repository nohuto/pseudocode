/*
 * XREFs of PopPluginComponentActive
 * Callers:
 *     PopFxActivateComponentDependents
 *     PopFxActivateComponentWorker
 *     PopFxIdleWorkerTail
 * Callees:
 *     memset
 *     PopFxBugCheck
 *     PopPepProcessEvent
 *     PopPluginNotifyActive
 */

char __fastcall PopPluginComponentActive(__int64 a1, unsigned int a2, char a3, void *a4)
{
  __int64 v4; // rbp
  __int64 v8; // rdi
  char result; // al
  int v10; // [rsp+20h] [rbp-18h]

  v4 = a2;
  if ( a4 )
  {
    memset(a4, 0, 0x40uLL);
  }
  v8 = *(_QWORD *)(a1 + 56);
  if ( *(_BYTE *)(v8 + 124) )
  {
    PopPluginNotifyActive(*(_QWORD *)(v8 + 32), v4, a3);
  }
  result = PopPepProcessEvent(v8, (LONG *)(v8 + 208 * v4 + 192), a3 != 0 ? 6 : 3, a3 != 0 ? 2 : 6, v10, (__int64)a4);
  if ( result )
  {
    if ( !a4 )
    {
      PopFxBugCheck(0x612uLL, 0LL, 0LL, 0LL);
    }
  }
  return result;
}
