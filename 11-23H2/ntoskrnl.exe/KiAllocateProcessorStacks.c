/*
 * XREFs of KiAllocateProcessorStacks
 * Callers:
 *     KiAllocateProcessorStateInitializationParameters
 * Callees:
 *     KiCreateKernelShadowStack
 *     memset
 *     MmAllocateIndependentPagesEx
 *     MmAllocateIsrStack
 *     MmCreateKernelStack
 */

__int64 __fastcall KiAllocateProcessorStacks(_QWORD *a1, unsigned int a2)
{
  __int64 KernelStack; // rax
  unsigned int v5; // esi
  __int64 result; // rax
  void *IndependentPages; // rax
  unsigned int v8; // esi
  __int64 v9; // rbp

  KernelStack = MmCreateKernelStack(0, a2, 0LL);
  a1[8] = KernelStack;
  if ( KernelStack && MmAllocateIsrStack(a1 + 9, a2) && MmAllocateIsrStack(a1 + 10, a2) )
  {
    v5 = 1;
    while ( MmAllocateIsrStack(&a1[v5 + 11], a2) )
    {
      if ( ++v5 > 4 )
      {
        if ( !(_BYTE)KiKernelCetEnabled )
        {
          return 0LL;
        }
        result = KiCreateKernelShadowStack(0LL, 4, 0, a2, a1 + 17, a1 + 16);
        if ( (int)result >= 0 )
        {
          IndependentPages = (void *)MmAllocateIndependentPagesEx(0x1000uLL, a2, (_QWORD *)0xFFFFFFFFFFFFFFFFLL, 1u);
          a1[28] = IndependentPages;
          if ( !IndependentPages )
          {
            return 3221225495LL;
          }
          memset(IndependentPages, 0, 0x1000uLL);
          v8 = 1;
          while ( 1 )
          {
            v9 = v8;
            result = KiCreateKernelShadowStack(0LL, 3, 0, a2, &a1[v8 + 23], &a1[v8 + 18]);
            if ( (int)result < 0 )
            {
              break;
            }
            ++v8;
            *(_QWORD *)(a1[28] + 8 * v9) = a1[v9 + 18];
            if ( v8 > 4 )
            {
              return 0LL;
            }
          }
        }
        return result;
      }
    }
  }
  return 3221225495LL;
}
