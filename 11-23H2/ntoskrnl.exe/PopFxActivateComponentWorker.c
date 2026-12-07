/*
 * XREFs of PopFxActivateComponentWorker
 * Callers:
 *     PopFxActivateComponent
 *     PopFxIdleWorkerTail
 * Callees:
 *     PopFxActivateComponentDependencies
 *     PopFxAddRefDevice
 *     PopFxCompleteComponentActivation
 *     PopFxProcessWork
 *     PopPluginComponentActive
 */

void __fastcall PopFxActivateComponentWorker(ULONG_PTR a1, __int64 a2, char a3, unsigned int *a4)
{
  bool v8; // al
  __int64 v9; // r8

  PopFxAddRefDevice(a1);
  v8 = PopFxActivateComponentDependencies(a2, a3);
  if ( a3 )
  {
    PopFxCompleteComponentActivation(a1, a2, 0);
  }
  else if ( v8 && PopPluginComponentActive(a1, *(_DWORD *)(a2 + 16), 1, a4) == 1 )
  {
    PopFxProcessWork(0LL, a4, v9);
  }
}
