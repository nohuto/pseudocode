/*
 * XREFs of MiAttachSessionGlobal
 * Callers:
 *     MiActOnPatchInAllSessions
 *     MiAttachToSessionForBaseImage
 *     MiAttachWorkingSet
 * Callees:
 *     KeFlushTb
 *     KiCheckForKernelApcDelivery
 *     MiAttachSingleProcessThreadToSession
 *     MiCompareTbFlushTimeStamp
 */

char __fastcall MiAttachSessionGlobal(unsigned __int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rbx
  int v3; // edi
  bool v5; // zf
  int v6; // edx
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx

  CurrentThread = KeGetCurrentThread();
  v3 = a2;
  --CurrentThread->SpecialApcDisable;
  BYTE1(CurrentThread[1].Queue) |= 0x80u;
  v5 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v5 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(a1, a2);
  }
  MiAttachSingleProcessThreadToSession(a1);
  LOBYTE(v7) = MiCompareTbFlushTimeStamp(v3, v6);
  if ( (_BYTE)v7 )
  {
    LOBYTE(v7) = KeFlushTb(1LL);
  }
  --CurrentThread->SpecialApcDisable;
  BYTE1(CurrentThread[1].Queue) &= ~0x80u;
  v5 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v5 )
  {
    v7 = &CurrentThread->152;
    if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v7->ApcState.ApcListHead[0].Flink != v7 )
    {
      LOBYTE(v7) = KiCheckForKernelApcDelivery(v9, v8);
    }
  }
  return (char)v7;
}
