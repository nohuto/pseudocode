/*
 * XREFs of ?RmpGameModeCancelRecipientProcessThreadpoolWait@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 * Callers:
 *     ?RmpGameModeDereferenceRemovedProcesses@@YAXPEAU_LIST_ENTRY@@@Z
 *     ?RmpGameModeRundownRecipientProcessTreeCallback@@YAXPEAU_RTL_BALANCED_NODE@@PEAX@Z
 *     ?RmpGameModeUnregisterProcess@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAX@Z
 * Callees:
 *     ?RmpGameModeDereferenceRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 */

void __fastcall RmpGameModeCancelRecipientProcessThreadpoolWait(PVOID P)
{
  __int64 v1; // rdi
  char v3; // al

  v1 = *((_QWORD *)P + 4);
  TpSetWait(*((PTP_WAIT *)P + 6), 0LL, 0LL);
  TpWaitForWait(*((PTP_WAIT *)P + 6), 1u);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v1 + 72));
  *(_DWORD *)(v1 + 80) = GetCurrentThreadId();
  v3 = *((_BYTE *)P + 170);
  if ( (v3 & 2) != 0 )
  {
    *((_BYTE *)P + 170) = v3 & 0xFD;
    RmpGameModeDereferenceRecipientProcess((volatile signed __int64 *)P);
  }
  *(_DWORD *)(v1 + 80) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v1 + 72));
}
