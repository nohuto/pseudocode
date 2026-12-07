/*
 * XREFs of KeWaitForAlertByThreadId
 * Callers:
 *     NtWaitForAlertByThreadId
 *     PsDispatchIumService
 *     RtlpRunOnceWaitForInit
 * Callees:
 *     KiBeginThreadWait
 *     KiCheckDueTimeExpired
 *     KiCheckWaitNext
 *     KiCommitThreadWait
 *     KiFastExitThreadWait
 */

__int64 __fastcall KeWaitForAlertByThreadId(char a1, _QWORD *a2, void *a3)
{
  struct _KTHREAD *CurrentThread; // rdi
  char v6; // bp
  __int64 result; // rax
  int v8; // ecx
  int v9; // r9d
  int v10; // r8d
  unsigned __int8 CurrentIrql; // dl
  unsigned int v12; // ebx
  _DWORD *SchedulerAssist; // r10
  __int64 v14; // r8
  unsigned __int64 v15[7]; // [rsp+30h] [rbp-38h] BYREF
  int v16; // [rsp+88h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  v15[0] = 0LL;
  v16 = 0;
  if ( _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 4u) )
  {
    return 257LL;
  }
  if ( !a2 || *a2 )
  {
    v6 = KiCheckWaitNext((__int64)CurrentThread, (__int64)a2, 0, v15, &v16);
    while ( 1 )
    {
      result = KiBeginThreadWait((__int64)CurrentThread, a1, 37, 0);
      if ( (_DWORD)result )
      {
        return result;
      }
      if ( _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 4u) )
      {
        break;
      }
      if ( (unsigned int)KiCheckDueTimeExpired((__int64)CurrentThread, v16, v15[0]) )
      {
        v12 = 258;
        goto LABEL_18;
      }
      v10 = v16;
      CurrentThread->WaitBlock[0].Object = a3;
      CurrentThread->WaitBlockFill4[17] = 5;
      CurrentThread->WaitBlockCount = 1;
      result = KiCommitThreadWait(v8, (int)CurrentThread + 320, v10, v9, 0LL);
      CurrentThread->WaitReason = 0;
      if ( (_DWORD)result != 256 )
      {
        return result;
      }
      v6 = 0;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 2 )
        {
          LODWORD(v14) = 4;
        }
        else
        {
          v14 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v14;
      }
      CurrentThread->WaitIrql = CurrentIrql;
    }
    v12 = 257;
LABEL_18:
    CurrentThread->WaitReason = 0;
    KiFastExitThreadWait(KeGetCurrentPrcb(), (__int64)CurrentThread, v6);
    return v12;
  }
  return 258LL;
}
