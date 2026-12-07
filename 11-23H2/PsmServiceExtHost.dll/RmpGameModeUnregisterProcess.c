/*
 * XREFs of ?RmpGameModeUnregisterProcess@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAX@Z
 * Callers:
 *     ?RmSrvGameModeUnregisterProcess@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAX@Z
 * Callees:
 *     ?RmpGameModeCancelRecipientProcessThreadpoolWait@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeClearPairingTree@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@PEAU_LIST_ENTRY@@@Z
 *     ?RmpGameModeDereferenceRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeDereferenceRemovedProcesses@@YAXPEAU_LIST_ENTRY@@@Z
 *     ?RmpGameModeFindRecipientProcessById@@YAPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@PEAU_RM_GAME_MODE_CONTEXT@@K@Z
 *     ?RmpGameModeRemoveRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 */

__int64 __fastcall RmpGameModeUnregisterProcess(_RTL_SRWLOCK *a1, HANDLE Process)
{
  _RTL_SRWLOCK *v2; // rbp
  unsigned int v5; // ebx
  DWORD ProcessId; // eax
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *RecipientProcessById; // rax
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *v8; // rsi
  struct _LIST_ENTRY v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1 + 9;
  RtlAcquireSRWLockExclusive(a1 + 9);
  LODWORD(a1[10].Ptr) = GetCurrentThreadId();
  if ( (*((_BYTE *)a1->Ptr + 3528) & 1) != 0 )
  {
    v5 = -1073741077;
  }
  else
  {
    ProcessId = GetProcessId(Process);
    RecipientProcessById = RmpGameModeFindRecipientProcessById((struct _RM_GAME_MODE_CONTEXT *)a1, ProcessId);
    v8 = RecipientProcessById;
    if ( RecipientProcessById )
    {
      RmpGameModeClearPairingTree(RecipientProcessById, &v10);
      RmpGameModeRemoveRecipientProcess(v8);
      LODWORD(a1[10].Ptr) = 0;
      RtlReleaseSRWLockExclusive(v2);
      RmpGameModeCancelRecipientProcessThreadpoolWait(v8);
      RmpGameModeDereferenceRemovedProcesses(&v10);
      v5 = 0;
      RmpGameModeDereferenceRecipientProcess((volatile signed __int64 *)v8);
      return v5;
    }
    v5 = -1073741275;
  }
  LODWORD(a1[10].Ptr) = 0;
  RtlReleaseSRWLockExclusive(v2);
  return v5;
}
