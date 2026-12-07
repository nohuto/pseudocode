/*
 * XREFs of HalpInterruptReinitialize
 * Callers:
 *     HalpAcpiPostSleep
 * Callees:
 *     HalGetProcessorIdByNtNumber
 *     HalpInterruptControllerInUse
 *     HalpInterruptInitializeController
 *     HalpInterruptStartBlockedProcessors
 *     HalpIommuInitializeAll
 *     HalStartDynamicProcessor
 *     HalStartNextProcessor
 *     KeBugCheckEx
 *     KeGetProcessorIndexFromNumber
 */

__int64 __fastcall HalpInterruptReinitialize(int a1, __int64 a2, __int64 a3)
{
  ULONG_PTR *v3; // rbx
  int v4; // r12d
  ULONG_PTR v6; // rdi
  int v7; // eax
  int v8; // eax
  ULONG_PTR BugCheckParameter4; // rsi
  int v10; // eax
  unsigned __int8 CurrentIrql; // cl
  __int64 result; // rax
  __int64 v13; // rdx
  unsigned int v14; // esi
  unsigned int i; // ebx
  const void *v16; // r15
  ULONG_PTR v17; // rbp
  __int64 v18; // r9
  unsigned int v19; // ebp
  unsigned int v20; // ebx
  __int64 v21; // rsi
  ULONG_PTR v22; // r14
  ULONG ProcessorIndexFromNumber; // eax
  ULONG_PTR v24; // r15
  __int16 v25; // [rsp+50h] [rbp-8h]
  unsigned int v26; // [rsp+60h] [rbp+8h] BYREF

  v26 = 0;
  v3 = (ULONG_PTR *)HalpRegisteredInterruptControllers;
  v4 = 0;
  while ( v3 != &HalpRegisteredInterruptControllers )
  {
    v6 = (ULONG_PTR)v3;
    v3 = (ULONG_PTR *)*v3;
    v7 = *(_DWORD *)(v6 + 248);
    if ( (v7 & 1) != 0 )
    {
      *(_DWORD *)(v6 + 248) = v7 & 0xFFFFFFFE;
      v8 = HalpInterruptInitializeController(v6);
      BugCheckParameter4 = v8;
      if ( v8 < 0 )
      {
        if ( HalpInterruptControllerInUse(v6) )
        {
          KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, v6, BugCheckParameter4);
        }
      }
    }
  }
  v10 = HalpIommuInitializeAll(1, 0LL, a3);
  if ( v10 < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x500uLL, v10, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  result = (unsigned int)KiIrqlFlags;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    result = (__int64)KeGetCurrentPrcb();
    if ( CurrentIrql == 15 )
    {
      LODWORD(v13) = 0x8000;
    }
    else
    {
      v13 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
    }
    *(_DWORD *)(*(_QWORD *)(result + 35000) + 20LL) |= v13;
  }
  _disable();
  if ( (a1 & 0x10000) != 0 )
  {
    v14 = HalpInterruptProcessorsStarted - HalpInterruptDynamicProcessorCount;
    if ( HalpInterruptBlockedProcessors )
    {
      result = HalpInterruptStartBlockedProcessors(0);
    }
    for ( i = 1; i < v14; ++i )
    {
      v16 = (const void *)(HalpHiberProcState + 1472LL * i);
      v17 = HalpInterruptProcessorState + ((unsigned __int64)i << 6);
      result = HalGetProcessorIdByNtNumber(i, (__int64)&v26);
      if ( (int)result >= 0 )
      {
        result = HalStartNextProcessor(v16, i, v26, v18);
        v4 = result;
      }
      if ( v4 != 4 )
      {
        KeBugCheckEx(0x5Cu, 0x2001uLL, i, (unsigned int)HalpInterruptProcessorCount, v17);
      }
    }
    v19 = HalpInterruptDynamicProcessorCount;
    v20 = 0;
    if ( HalpInterruptDynamicProcessorCount )
    {
      v21 = 0LL;
      do
      {
        v22 = HalpInterruptDynamicProcessorState + (v21 << 6);
        ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)(v22 + 16));
        v24 = ProcessorIndexFromNumber;
        result = HalStartDynamicProcessor(
                   (const void *)(HalpHiberProcState + 1472LL * ProcessorIndexFromNumber),
                   ProcessorIndexFromNumber,
                   *(_DWORD *)v22,
                   0xFFFFu);
        if ( (_DWORD)result != 4 )
        {
          KeBugCheckEx(0x5Cu, 0x2001uLL, v24, (unsigned int)HalpInterruptProcessorCount, v22);
        }
        ++v20;
        ++v21;
      }
      while ( v20 < v19 );
    }
    HalpInterruptProcessorRestarting = 0;
  }
  HalpInterruptPicStateIntact = 0;
  if ( (v25 & 0x200) != 0 )
  {
    _enable();
  }
  return result;
}
