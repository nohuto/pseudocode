/*
 * XREFs of ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1804BE944
 * Callers:
 *     ??1?$CComTaskThread@VCCscUiComTaskContext@@@@AEAA@XZ @ 0x1804BDF38 (--1-$CComTaskThread@VCCscUiComTaskContext@@@@AEAA@XZ.c)
 *     ??1CCscWorkOfflineTaskDialog@@QEAA@XZ @ 0x1804BDF88 (--1CCscWorkOfflineTaskDialog@@QEAA@XZ.c)
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x1804BE190 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1804BE3FC (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_DoCommand@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJW4COMMANDS@1@@Z @ 0x18025B7B0 (-_DoCommand@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJW4COMMANDS@1@@Z.c)
 *     ?_ReadyToAcceptCommands@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJH@Z @ 0x1804BF2C4 (-_ReadyToAcceptCommands@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJH@Z.c)
 */

__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::TerminateThread(__int64 a1)
{
  signed int v2; // edi

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  *(_DWORD *)(a1 + 96) = GetCurrentThreadId();
  if ( (int)CComTaskThread<CCscUiComTaskContext>::_ReadyToAcceptCommands(a1, 0LL) < 0 )
  {
    v2 = 0;
  }
  else
  {
    v2 = CComTaskThread<CCscComTaskContext>::_DoCommand(a1, 1);
    if ( v2 >= 0 )
    {
      if ( WaitForSingleObject(*(HANDLE *)(a1 + 88), 0xFFFFFFFF) )
      {
        v2 = -2147467259;
      }
      else
      {
        CloseHandle(*(HANDLE *)(a1 + 88));
        *(_QWORD *)(a1 + 88) = 0LL;
      }
    }
  }
  *(_DWORD *)(a1 + 96) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  return (unsigned int)v2;
}
