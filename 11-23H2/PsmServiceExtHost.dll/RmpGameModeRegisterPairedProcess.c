/*
 * XREFs of ?RmpGameModeRegisterPairedProcess@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAXPEAU_RM_GAME_MODE_RESOURCE_REQUEST@@1@Z
 * Callers:
 *     ?RmSrvGameModeRegisterPairedAuxiliaryProcess@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAXPEAU_RM_GAME_MODE_RESOURCE_REQUEST@@1K@Z
 * Callees:
 *     ?RmpGameModeDereferenceRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeFindProcessOrCompleteInsertion@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@PEAPEAU2@@Z
 *     ?RmpGameModeFindProcessPairing@@YAPEAU_RM_GAME_MODE_PROCESS_PAIRING@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@KW4_RM_GAME_MODE_PAIRED_PROCESS@@@Z
 *     ?RmpGameModeFindRecipientProcessById@@YAPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@PEAU_RM_GAME_MODE_CONTEXT@@K@Z
 *     ?RmpGameModeInitializeProcessPairing@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@0PEAU_RM_GAME_MODE_PROCESS_PAIRING@@@Z
 *     ?RmpGameModeInitializeRecipientProcess@@YAXPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeInsertProcessPairing@@YAXPEAU_RM_GAME_MODE_PROCESS_PAIRING@@@Z
 *     ?RmpGameModeIsProcessValidPairingTarget@@YAEPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 */

__int64 __fastcall RmpGameModeRegisterPairedProcess(
        _RTL_SRWLOCK *a1,
        HANDLE Process,
        struct _RM_GAME_MODE_RESOURCE_REQUEST *a3,
        void *a4)
{
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *v5; // r15
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *v8; // rsi
  struct _RM_GAME_MODE_PROCESS_PAIRING *Heap; // rbp
  unsigned int v10; // ebx
  PVOID v11; // rdi
  DWORD ProcessId; // eax
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *RecipientProcessById; // rax
  DWORD v14; // eax
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *v15; // rax
  int ProcessOrCompleteInsertion; // eax
  PVOID P; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0LL;
  P = 0LL;
  v8 = 0LL;
  Heap = (struct _RM_GAME_MODE_PROCESS_PAIRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x40uLL);
  if ( !Heap )
  {
    return (unsigned int)-1073741801;
  }
  RtlAcquireSRWLockExclusive(a1 + 9);
  LODWORD(a1[10].Ptr) = GetCurrentThreadId();
  if ( (*((_BYTE *)a1->Ptr + 3528) & 1) != 0 )
  {
    goto LABEL_4;
  }
  ProcessId = GetProcessId(a4);
  RecipientProcessById = RmpGameModeFindRecipientProcessById((struct _RM_GAME_MODE_CONTEXT *)a1, ProcessId);
  v8 = RecipientProcessById;
  if ( !RecipientProcessById || !RmpGameModeIsProcessValidPairingTarget(RecipientProcessById) )
  {
    v10 = -1073741583;
    goto LABEL_5;
  }
  v14 = GetProcessId(Process);
  P = RmpGameModeFindRecipientProcessById((struct _RM_GAME_MODE_CONTEXT *)a1, v14);
  v11 = P;
  if ( P )
  {
    goto LABEL_14;
  }
  LODWORD(a1[10].Ptr) = 0;
  RtlReleaseSRWLockExclusive(a1 + 9);
  v15 = (struct _RM_GAME_MODE_RECIPIENT_PROCESS *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xB0uLL);
  v5 = v15;
  if ( v15 )
  {
    RmpGameModeInitializeRecipientProcess((struct _RM_GAME_MODE_CONTEXT *)a1, a3, v15);
    *((_BYTE *)v5 + 170) |= 8u;
    RtlAcquireSRWLockExclusive(a1 + 9);
    LODWORD(a1[10].Ptr) = GetCurrentThreadId();
    if ( (*((_BYTE *)a1->Ptr + 3528) & 1) != 0 )
    {
LABEL_4:
      v10 = -1073741077;
LABEL_5:
      v11 = P;
      goto LABEL_18;
    }
    ProcessOrCompleteInsertion = RmpGameModeFindProcessOrCompleteInsertion(
                                   (struct _RM_GAME_MODE_CONTEXT *)a1,
                                   Process,
                                   v5,
                                   (struct _RM_GAME_MODE_RECIPIENT_PROCESS **)&P);
    v11 = P;
    v10 = ProcessOrCompleteInsertion;
    if ( ProcessOrCompleteInsertion < 0 )
    {
LABEL_18:
      LODWORD(a1[10].Ptr) = 0;
      RtlReleaseSRWLockExclusive(a1 + 9);
      if ( v5 )
      {
        RmpGameModeDereferenceRecipientProcess((volatile signed __int64 *)v5);
      }
      if ( v11 )
      {
        RmpGameModeDereferenceRecipientProcess((volatile signed __int64 *)v11);
      }
      if ( !v8 )
      {
        goto LABEL_24;
      }
      goto LABEL_23;
    }
LABEL_14:
    if ( (*((_BYTE *)v11 + 170) & 8) == 0 || RmpGameModeFindProcessPairing((__int64)v8, *((_DWORD *)v11 + 27)) )
    {
      v10 = -1073740008;
    }
    else
    {
      RmpGameModeInitializeProcessPairing(v8, (struct _RM_GAME_MODE_RECIPIENT_PROCESS *)v11, Heap);
      RmpGameModeInsertProcessPairing((PRTL_BALANCED_NODE)Heap);
      Heap = 0LL;
      v10 = 0;
    }
    goto LABEL_18;
  }
  v10 = -1073741801;
LABEL_23:
  RmpGameModeDereferenceRecipientProcess((volatile signed __int64 *)v8);
LABEL_24:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  return v10;
}
