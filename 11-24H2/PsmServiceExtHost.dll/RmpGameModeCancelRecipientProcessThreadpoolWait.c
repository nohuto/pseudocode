/*
 * XREFs of ?RmpGameModeCancelRecipientProcessThreadpoolWait@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 * Callers:
 *     ?RmpGameModeDereferenceRemovedProcesses@@YAXPEAU_LIST_ENTRY@@@Z
 *     ?RmpGameModeRecipientProcessTerminationCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 *     ?RmpGameModeRundownRecipientProcessTreeCallback@@YAXPEAU_RTL_BALANCED_NODE@@PEAX@Z
 *     ?RmpGameModeUnregisterProcess@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAX@Z
 * Callees:
 *     ?RmpGameModeAcquireLock@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpGameModeDereferenceRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 */

void __fastcall RmpGameModeCancelRecipientProcessThreadpoolWait(struct _RM_GAME_MODE_RECIPIENT_PROCESS *a1)
{
  __int64 v1; // rdi
  char v3; // al

  v1 = *((_QWORD *)a1 + 4);
  TpSetWait(*((PTP_WAIT *)a1 + 6), 0LL, 0LL);
  TpWaitForWait(*((PTP_WAIT *)a1 + 6), 1u);
  RmpGameModeAcquireLock((_RTL_SRWLOCK *)v1);
  v3 = *((_BYTE *)a1 + 170);
  if ( (v3 & 2) != 0 )
  {
    *((_BYTE *)a1 + 170) = v3 & 0xFD;
    RmpGameModeDereferenceRecipientProcess(a1);
  }
  *(_DWORD *)(v1 + 80) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v1 + 72));
}
