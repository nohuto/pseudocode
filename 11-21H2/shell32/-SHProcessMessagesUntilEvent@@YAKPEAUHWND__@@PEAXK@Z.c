/*
 * XREFs of ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18003B7B8
 * Callers:
 *     ?Wait@CEventResult@@QEAAJHKPEAH@Z @ 0x18003B768 (-Wait@CEventResult@@QEAAJHKPEAH@Z.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800B637C (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z @ 0x1800E8320 (-s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x18020C29C (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x180281940 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x180283F2C (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z @ 0x180286BC0 (-CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1802C890C (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x1805E75A4 (-_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x1805E78B8 (-_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800DA458 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

unsigned int __fastcall SHProcessMessagesUntilEvent(HWND a1, void *a2, unsigned int a3)
{
  void *v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = a2;
  return SHProcessMessagesUntilEventsEx(a1, &v4, a2 != 0LL, a3, 0x1CFFu, 0);
}
