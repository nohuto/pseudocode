/*
 * XREFs of ?RmpGameModeRegisterProcess@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAXPEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z
 * Callers:
 *     ?RmSrvGameModeRegisterProcess@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAXPEAU_RM_GAME_MODE_RESOURCE_REQUEST@@K@Z
 * Callees:
 *     ?RmpGameModeDereferenceRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeFindProcessOrCompleteInsertion@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@PEAPEAU2@@Z
 *     ?RmpGameModeInitializeRecipientProcess@@YAXPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 */

__int64 __fastcall RmpGameModeRegisterProcess(
        struct _RM_GAME_MODE_CONTEXT *a1,
        HANDLE Process,
        struct _RM_GAME_MODE_RESOURCE_REQUEST *a3)
{
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *Heap; // rax
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *v7; // rsi
  signed int ProcessOrCompleteInsertion; // ebx
  volatile signed __int64 *v9; // rdi
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  P = 0LL;
  Heap = (struct _RM_GAME_MODE_RECIPIENT_PROCESS *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xB0uLL);
  v7 = Heap;
  if ( !Heap )
  {
    return (unsigned int)-1073741801;
  }
  RmpGameModeInitializeRecipientProcess(a1, a3, Heap);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a1 + 9);
  *((_DWORD *)a1 + 20) = GetCurrentThreadId();
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 3528LL) & 1) != 0 )
  {
    ProcessOrCompleteInsertion = -1073741077;
  }
  else
  {
    ProcessOrCompleteInsertion = RmpGameModeFindProcessOrCompleteInsertion(
                                   a1,
                                   Process,
                                   v7,
                                   (struct _RM_GAME_MODE_RECIPIENT_PROCESS **)&P);
    if ( ProcessOrCompleteInsertion >= 0 )
    {
      v9 = (volatile signed __int64 *)P;
      ProcessOrCompleteInsertion = v7 != P ? 0xC0000718 : 0;
      goto LABEL_6;
    }
  }
  v9 = (volatile signed __int64 *)P;
LABEL_6:
  *((_DWORD *)a1 + 20) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1 + 9);
  if ( v9 )
  {
    RmpGameModeDereferenceRecipientProcess(v9);
  }
  RmpGameModeDereferenceRecipientProcess((volatile signed __int64 *)v7);
  return (unsigned int)ProcessOrCompleteInsertion;
}
