/*
 * XREFs of ?_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18003A74C
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18003A490 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x180058420 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 *     DPA_EnumCallback @ 0x18005B710 (DPA_EnumCallback.c)
 */

__int64 __fastcall CImmersiveMonitorManager::_UpdateProxyHost(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  struct _DPA *v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  v2 = 0;
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 400) + 8LL) )
  {
    if ( *(_DWORD *)(a1 + 380) )
    {
      v5 = *(struct _DPA **)(a1 + 232);
      v7 = 0LL;
      v8 = 2;
      v9 = 0LL;
      DPA_EnumCallback(v5, CImmersiveMonitorManager::s_FindMonitorCallback, &v7);
      if ( v7 )
        return (unsigned int)CImmersiveMonitorManager::_SetProxyHost(a1, v7, a2);
    }
  }
  return v2;
}
