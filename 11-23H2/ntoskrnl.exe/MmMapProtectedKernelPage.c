/*
 * XREFs of MmMapProtectedKernelPage
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     MiGetPteAddress
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 */

char __fastcall MmMapProtectedKernelPage(unsigned __int64 a1)
{
  _QWORD *PteAddress; // rdi
  __int64 v2; // rdx
  unsigned __int64 ValidPte; // rbx
  int v4; // esi
  struct _KTHREAD *CurrentThread; // rax
  bool v6; // zf

  PteAddress = (_QWORD *)MiGetPteAddress(a1);
  ValidPte = MiMakeValidPte((unsigned __int64)PteAddress, v2, 536870913);
  v4 = 0;
  LODWORD(CurrentThread) = MiPteInShadowRange((unsigned __int64)PteAddress);
  if ( (_DWORD)CurrentThread )
  {
    LODWORD(CurrentThread) = MiPteHasShadow();
    if ( (_DWORD)CurrentThread )
    {
      v4 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_9;
      }
      v6 = (ValidPte & 1) == 0;
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      if ( (HIDWORD(CurrentThread->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_9;
      }
      v6 = (ValidPte & 1) == 0;
    }
    if ( !v6 )
    {
      LOBYTE(CurrentThread) = 0;
      ValidPte |= 0x8000000000000000uLL;
    }
  }
LABEL_9:
  *PteAddress = ValidPte;
  if ( v4 )
  {
    LOBYTE(CurrentThread) = MiWritePteShadow((__int64)PteAddress, ValidPte);
  }
  return (char)CurrentThread;
}
