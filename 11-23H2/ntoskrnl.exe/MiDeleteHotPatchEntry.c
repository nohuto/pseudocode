/*
 * XREFs of MiDeleteHotPatchEntry
 * Callers:
 *     MiApplyImageHotPatchRequest
 *     MiDeleteVadHotPatchState
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiGetProcessHotPatchContext
 *     RtlFreeUnicodeString
 */

void __fastcall MiDeleteHotPatchEntry(char *P)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 Process; // rdi
  void *v4; // rcx
  _QWORD *ProcessHotPatchContext; // rax
  volatile signed __int32 *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rbp
  _QWORD *v9; // rcx
  PVOID *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  bool v13; // zf

  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  RtlFreeUnicodeString((PUNICODE_STRING)(P + 40));
  v4 = (void *)*((_QWORD *)P + 3);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( *(_QWORD *)P )
  {
    ProcessHotPatchContext = MiGetProcessHotPatchContext(Process, 0);
    --CurrentThread->SpecialApcDisable;
    v6 = (volatile signed __int32 *)(ProcessHotPatchContext + 2);
    v7 = KeAbPreAcquire(ProcessHotPatchContext + 2, 0LL, 0LL);
    v8 = v7;
    if ( _interlockedbittestandset64(v6, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v6, v7, v6);
    }
    if ( v8 )
    {
      *(_BYTE *)(v8 + 18) = 1;
    }
    v9 = *(_QWORD **)P;
    if ( *(char **)(*(_QWORD *)P + 8LL) != P || (v10 = (PVOID *)*((_QWORD *)P + 1), *v10 != P) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    v9[1] = v10;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
    v13 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v13 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v12, v11);
    }
  }
  ExFreePoolWithTag(P, 0);
}
