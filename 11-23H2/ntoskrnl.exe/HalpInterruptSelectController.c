/*
 * XREFs of HalpInterruptSelectController
 * Callers:
 *     HalpInitializeInterrupts
 * Callees:
 *     HalpFindInterruptController
 *     HalpInterruptInitializeController
 *     HalpInterruptSetProblemEx
 */

__int64 __fastcall HalpInterruptSelectController(ULONG_PTR **a1)
{
  ULONG_PTR *InterruptController; // rax
  ULONG_PTR *v3; // rbx
  int v4; // r10d
  int v5; // eax
  ULONG_PTR *v7; // rax

  InterruptController = HalpFindInterruptController(2);
  v3 = InterruptController;
  if ( InterruptController && (v4 = HalpInterruptInitializeController((ULONG_PTR)InterruptController), v4 >= 0)
    || (v7 = HalpFindInterruptController(0), (v3 = v7) != 0LL)
    && (v4 = HalpInterruptInitializeController((ULONG_PTR)v7), v4 >= 0) )
  {
    *a1 = v3;
    if ( v3[13] )
    {
      HalPerformEndOfInterruptAtController = (__int64 (__fastcall *)())v3[13];
    }
    v5 = *((_DWORD *)v3 + 61);
    if ( (v5 & 1) != 0 )
    {
      HalpInterruptDirectedEoiModeDetermined = 1;
      if ( (v5 & 0x400) != 0 )
      {
        HalpInterruptDirectedEoiModeEnabled = 1;
      }
    }
  }
  else
  {
    HalpInterruptSetProblemEx(0LL, 2, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intsup.c", 0x173u);
  }
  return (unsigned int)v4;
}
