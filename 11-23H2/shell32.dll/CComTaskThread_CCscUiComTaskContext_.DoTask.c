/*
 * XREFs of ?DoTask@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscUiComTaskContext@@@@@Z
 * Callers:
 *     ?_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AEAAJHPEAH@Z
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z
 * Callees:
 *     ?_DoCommand@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJW4COMMANDS@1@@Z
 *     ?_ReadyToAcceptCommands@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJH@Z
 */

__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::DoTask(__int64 a1, __int64 a2)
{
  int v4; // esi
  signed int v5; // eax

  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 100);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  *(_DWORD *)(a1 + 96) = GetCurrentThreadId();
  v4 = CComTaskThread<CCscUiComTaskContext>::_ReadyToAcceptCommands(a1, 1);
  if ( v4 >= 0 )
  {
    *(_QWORD *)(a1 + 48) = a2;
    v5 = CComTaskThread<CCscComTaskContext>::_DoCommand(a1, 0);
    *(_QWORD *)(a1 + 48) = 0LL;
    v4 = v5;
  }
  *(_DWORD *)(a1 + 96) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  *(_DWORD *)(a2 + 12) = 0;
  return (unsigned int)v4;
}
