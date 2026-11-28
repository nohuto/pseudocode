/*
 * XREFs of ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x180086F2C
 * Callers:
 *     s_SendEventsToListeners @ 0x180046FF0 (s_SendEventsToListeners.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18004746C (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ @ 0x1802C485C (-_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ_K0@Z @ 0x1800678FC (-_EnsureCapacity@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

__int64 __fastcall CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
        _QWORD *a1,
        __int64 a2,
        void *a3)
{
  int v4; // r9d
  __int64 v5; // rdx
  __int64 v7; // r8
  _QWORD *v8; // rdx
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx

  v4 = 0;
  v5 = a1[1];
  if ( v5 != a1[3]
    || (v4 = CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_EnsureCapacity(
               (__int64)a1,
               v5 + 1,
               a3),
        v4 >= 0) )
  {
    ++a1[1];
    v7 = 56LL * a1[1] + *a1 - 56LL;
    if ( v7 )
    {
      *(_QWORD *)v7 = 0LL;
      if ( v7 != a2 )
      {
        *(_QWORD *)v7 = *(_QWORD *)a2;
        *(_QWORD *)a2 = 0LL;
      }
      *(_QWORD *)(v7 + 8) = 0LL;
      v8 = (_QWORD *)(a2 + 8);
      if ( v7 + 8 != a2 + 8 )
      {
        *(_QWORD *)(v7 + 8) = *v8;
        *v8 = 0LL;
      }
      *(_QWORD *)(v7 + 16) = 0LL;
      v9 = (_QWORD *)(a2 + 16);
      if ( v7 + 16 != a2 + 16 )
      {
        *(_QWORD *)(v7 + 16) = *v9;
        *v9 = 0LL;
      }
      *(_DWORD *)(v7 + 24) = *(_DWORD *)(a2 + 24);
      v10 = (_QWORD *)(a2 + 32);
      *(_DWORD *)(v7 + 28) = *(_DWORD *)(a2 + 28);
      *(_QWORD *)(v7 + 32) = 0LL;
      if ( v7 + 32 != a2 + 32 )
      {
        *(_QWORD *)(v7 + 32) = *v10;
        *v10 = 0LL;
      }
      *(_DWORD *)(v7 + 40) = *(_DWORD *)(a2 + 40);
      *(_DWORD *)(v7 + 44) = *(_DWORD *)(a2 + 44);
      *(_DWORD *)(v7 + 48) = *(_DWORD *)(a2 + 48);
    }
  }
  return (unsigned int)v4;
}
