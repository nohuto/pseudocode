/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z
 * Callers:
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ
 *     ?ShutdownServices@CImmersiveMonitor@@EEAAJXZ
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ
 *     ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z
 *     ?UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     memmove_0
 */

__int64 __fastcall CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = a1[1];
  if ( a2 >= v2 )
  {
    return 2147650721LL;
  }
  if ( a2 != v2 - 1 )
  {
    memmove_0((void *)(*a1 + 4 * a2), (const void *)(*a1 + 4 * a2 + 4), 4 * (v2 - a2) - 4);
  }
  --a1[1];
  return 0LL;
}
