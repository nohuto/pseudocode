/*
 * XREFs of PopPepNotifyIdleState
 * Callers:
 *     PopPluginComponentIdleState
 * Callees:
 *     PopPepProcessEvent
 *     PopPlNotifyDeviceFState
 *     PopPluginNotifyIdleState
 */

char __fastcall PopPepNotifyIdleState(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  char v5; // bl
  __int64 v8; // rsi
  int v10; // [rsp+20h] [rbp-18h]

  v5 = 0;
  v8 = a1 + 208LL * a2;
  if ( !*(_BYTE *)(a1 + 124)
    || PopPluginNotifyIdleState(*(__int64 **)(a1 + 32), *(_DWORD *)(v8 + 200), *(_DWORD *)(v8 + 368), 1) )
  {
    v5 = PopPepProcessEvent(a1, (LONG *)(v8 + 192), 1, 6u, v10, a4);
    PopPlNotifyDeviceFState(*(_QWORD *)(a1 + 32), a2, *(_DWORD *)(v8 + 372), *(_DWORD *)(v8 + 368), 1);
  }
  return v5;
}
