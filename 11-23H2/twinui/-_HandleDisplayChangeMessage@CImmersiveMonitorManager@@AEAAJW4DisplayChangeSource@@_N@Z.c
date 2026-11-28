/*
 * XREFs of ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x1800131D8
 * Callers:
 *     ?OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z @ 0x1800131B0 (-OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z @ 0x1802DB9F0 (-OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z.c)
 * Callees:
 *     ?s_SendPendingNotifications@CImmersiveMonitorManager@@CAXPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x1800132A8 (-s_SendPendingNotifications@CImmersiveMonitorManager@@CAXPEAV-$CCoSimpleArray@UPENDING_DISPLAY_C.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18003A470 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAXXZ @ 0x180084300 (-RemoveAll@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeMessage(__int64 a1, unsigned int a2, char a3)
{
  unsigned int v6; // ebx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  AcquireSRWLockExclusive(&SRWLock);
  if ( a3 )
    *(_BYTE *)(a1 + 377) = 1;
  v6 = CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(a1, a2);
  v8[0] = *(_QWORD *)(a1 + 344);
  v8[2] = *(_QWORD *)(a1 + 360);
  v8[1] = *(_QWORD *)(a1 + 352);
  v8[3] = *(_QWORD *)(a1 + 368);
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  ReleaseSRWLockExclusive(&SRWLock);
  CImmersiveMonitorManager::s_SendPendingNotifications(v8);
  CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::RemoveAll(v8);
  return v6;
}
