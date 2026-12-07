/*
 * XREFs of MiInitializeTbFlushStamps
 * Callers:
 *     MiDeleteNonPagedPoolPte
 *     MiDeleteSystemPagableVm
 *     MiReleasePtes
 *     MmUnmapViewInSystemCache
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSetPteTimeStamp
 *     MiWritePteShadow
 */

char __fastcall MiInitializeTbFlushStamps(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  int v4; // esi
  struct _KTHREAD *CurrentThread; // rax
  bool v6; // zf
  signed __int32 v8[10]; // [rsp+0h] [rbp-28h] BYREF

  v2 = MI_READ_PTE_LOCK_FREE((unsigned __int64)a1);
  _InterlockedOr(v8, 0);
  v3 = MiSetPteTimeStamp(v2, (unsigned int)KiTbFlushTimeStamp);
  v4 = 0;
  LODWORD(CurrentThread) = MiPteInShadowRange((unsigned __int64)a1);
  if ( (_DWORD)CurrentThread )
  {
    LODWORD(CurrentThread) = MiPteHasShadow();
    if ( (_DWORD)CurrentThread )
    {
      v4 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_2;
      }
      v6 = (v3 & 1) == 0;
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      if ( (HIDWORD(CurrentThread->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_2;
      }
      v6 = (v3 & 1) == 0;
    }
    if ( !v6 )
    {
      LOBYTE(CurrentThread) = 0;
      v3 |= 0x8000000000000000uLL;
    }
  }
LABEL_2:
  *a1 = v3;
  if ( v4 )
  {
    LOBYTE(CurrentThread) = MiWritePteShadow((__int64)a1, v3);
  }
  return (char)CurrentThread;
}
