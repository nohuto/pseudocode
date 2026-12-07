/*
 * XREFs of MiWriteValidPteNewPage
 * Callers:
 *     MiCombineInitialInstance
 *     MiCopyKstack
 *     MiStealPage
 *     MiTradeActivePage
 *     MiTradeBootImagePage
 *     MiWriteAweClusterPte
 *     MxSwapPages
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 */

char __fastcall MiWriteValidPteNewPage(__int64 *a1, __int64 a2, int a3)
{
  int v3; // esi
  __int64 v6; // rax
  __int64 CurrentThread; // rax
  __int64 v8; // rbx
  bool v9; // zf

  v3 = a3;
  if ( a3 )
  {
    v6 = *a1;
  }
  else
  {
    v6 = MI_READ_PTE_LOCK_FREE((unsigned __int64)a1);
  }
  CurrentThread = (a2 ^ v6) & 0x7F00000000000000LL;
  v8 = CurrentThread ^ a2;
  if ( v3 )
  {
    *a1 = v8;
    return CurrentThread;
  }
  LODWORD(CurrentThread) = MiPteInShadowRange((unsigned __int64)a1);
  if ( (_DWORD)CurrentThread )
  {
    LODWORD(CurrentThread) = MiPteHasShadow();
    if ( (_DWORD)CurrentThread )
    {
      v3 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_5;
      }
      v9 = (v8 & 1) == 0;
    }
    else
    {
      CurrentThread = (__int64)KeGetCurrentThread();
      if ( (*(_DWORD *)(*(_QWORD *)(CurrentThread + 184) + 2172LL) & 0x1000) == 0 )
      {
        goto LABEL_5;
      }
      v9 = (v8 & 1) == 0;
    }
    if ( !v9 )
    {
      LOBYTE(CurrentThread) = 0;
      v8 |= 0x8000000000000000uLL;
    }
  }
LABEL_5:
  *a1 = v8;
  if ( v3 )
  {
    LOBYTE(CurrentThread) = MiWritePteShadow((__int64)a1, v8);
  }
  return CurrentThread;
}
