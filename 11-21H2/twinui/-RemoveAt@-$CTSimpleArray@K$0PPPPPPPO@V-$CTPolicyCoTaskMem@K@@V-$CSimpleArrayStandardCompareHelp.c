/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x180003550
 * Callers:
 *     ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z @ 0x180003020 (-Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z.c)
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x180003100 (-ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?ShutdownServices@CImmersiveMonitor@@EEAAJXZ @ 0x180003390 (-ShutdownServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@Z @ 0x180012840 (-UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x18004B2AC (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x1802C3390 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 */

__int64 __fastcall CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = a1[1];
  if ( a2 >= v2 )
    return 2147650721LL;
  if ( a2 != v2 - 1 )
  {
    memmove_0((void *)(*a1 + 4 * a2), (const void *)(*a1 + 4 * a2 + 4), 4 * (v2 - a2) - 4);
    v2 = a1[1];
  }
  a1[1] = v2 - 1;
  return 0LL;
}
