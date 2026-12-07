/*
 * XREFs of ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z
 * Callers:
 *     ?OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z
 *     ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z
 * Callees:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAXXZ
 *     ?s_SendPendingNotifications@CImmersiveMonitorManager@@CAXPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeMessage(ULONGLONG a1, ULONG a2, char a3)
{
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v9[5]; // [rsp+20h] [rbp-28h] BYREF

  AcquireSRWLockExclusive(&SRWLock);
  if ( a3 )
  {
    *(_BYTE *)(a1 + 377) = 1;
  }
  v7 = CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(a1, a2, v6);
  v9[0] = *(_QWORD *)(a1 + 344);
  v9[2] = *(_QWORD *)(a1 + 360);
  v9[1] = *(_QWORD *)(a1 + 352);
  v9[3] = *(_QWORD *)(a1 + 368);
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  ReleaseSRWLockExclusive(&SRWLock);
  CImmersiveMonitorManager::s_SendPendingNotifications(v9);
  CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::RemoveAll((__int64)v9);
  return v7;
}
