/*
 * XREFs of MI_MAKE_PROTECT_WRITE_COPY
 * Callers:
 *     MiBuildForkPte
 *     MiCombineInitialInstance
 *     MiHandleForkTransitionPte
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 */

char __fastcall MI_MAKE_PROTECT_WRITE_COPY(__int64 *a1)
{
  __int64 CurrentThread; // rax
  __int64 v3; // rbx
  int v4; // esi
  bool v5; // zf

  CurrentThread = MI_READ_PTE_LOCK_FREE((unsigned __int64)a1);
  if ( (CurrentThread & 0x80u) == 0LL )
  {
    return CurrentThread;
  }
  v3 = CurrentThread | 0x20;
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
        goto LABEL_4;
      }
      v5 = (v3 & 1) == 0;
    }
    else
    {
      CurrentThread = (__int64)KeGetCurrentThread();
      if ( (*(_DWORD *)(*(_QWORD *)(CurrentThread + 184) + 2172LL) & 0x1000) == 0 )
      {
        goto LABEL_4;
      }
      v5 = (v3 & 1) == 0;
    }
    if ( !v5 )
    {
      LOBYTE(CurrentThread) = 0;
      v3 |= 0x8000000000000000uLL;
    }
  }
LABEL_4:
  *a1 = v3;
  if ( v4 )
  {
    LOBYTE(CurrentThread) = MiWritePteShadow((__int64)a1, v3);
  }
  return CurrentThread;
}
