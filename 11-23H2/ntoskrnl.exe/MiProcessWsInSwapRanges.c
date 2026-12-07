/*
 * XREFs of MiProcessWsInSwapRanges
 * Callers:
 *     MiProcessWsInSwapSupport
 * Callees:
 *     KiCheckForKernelApcDelivery
 *     MiReleaseOutSwapReservations
 *     MmPrefetchVirtualMemory
 */

int __fastcall MiProcessWsInSwapRanges(ULONG_PTR *a1, unsigned __int64 a2, char a3)
{
  int v6; // eax
  int v7; // edi
  int v8; // r9d
  struct _KTHREAD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct _KTHREAD *CurrentThread; // r8

  v6 = 4157;
  v7 = a3 & 2;
  if ( (a3 & 2) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v6 = 13117;
    --CurrentThread->SpecialApcDisable;
  }
  v8 = v6 | 0x20000;
  if ( (a3 & 4) == 0 )
  {
    v8 = v6;
  }
  LODWORD(v9) = MmPrefetchVirtualMemory(
                  (char *)-(__int64)(*a1 < 0xFFFF800000000000uLL),
                  ((__int64)(a2 - (_QWORD)a1) >> 4) + 1,
                  (__int64)a1,
                  v8);
  if ( v7 )
  {
    v9 = KeGetCurrentThread();
    if ( v9->SpecialApcDisable++ == -1 )
    {
      v9 = (struct _KTHREAD *)((char *)v9 + 152);
      if ( *(struct _KTHREAD **)&v9->Header.Lock != v9 )
      {
        LODWORD(v9) = KiCheckForKernelApcDelivery(v11, v10);
      }
    }
  }
  if ( (a3 & 1) == 0 )
  {
    LODWORD(v9) = (unsigned int)MiReleaseOutSwapReservations(a1, a2);
  }
  return (int)v9;
}
