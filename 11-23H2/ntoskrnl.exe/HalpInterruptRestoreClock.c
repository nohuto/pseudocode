/*
 * XREFs of HalpInterruptRestoreClock
 * Callers:
 *     HalpPostSleepMP
 * Callees:
 *     _guard_dispatch_icall
 *     HalpInterruptApplyOverrides
 *     HalpInterruptFindLines
 *     HalpInterruptLookupController
 *     HalpInterruptSetLineStateInternal
 *     HalpInterruptSetProblemEx
 *     HalpTimerGetInternalData
 *     KeBugCheckEx
 */

__int64 HalpInterruptRestoreClock()
{
  unsigned int v0; // ebx
  unsigned int v1; // esi
  __int64 *v2; // rdi
  ULONG_PTR *Lines; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  ULONG_PTR *v6; // rax
  __int64 v7; // r9
  int v8; // eax
  __int64 InternalData; // rax
  __int64 v10; // rdx
  unsigned int v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = 0LL;
  v0 = 0;
  v12 = 0;
  v1 = HalpTimerCriticalClockSourceCount;
  if ( HalpTimerCriticalClockSourceCount )
  {
    v2 = &HalpTimerCriticalClockSource;
    while ( 1 )
    {
      v13 = *v2;
      HalpInterruptApplyOverrides(&v13, 0LL, 0LL);
      Lines = HalpInterruptFindLines((int *)&v13, (__int64)&v12);
      if ( !Lines )
      {
        break;
      }
      v6 = HalpInterruptLookupController(*((_DWORD *)Lines + 4), v4, v5, Lines);
      if ( !v6 )
      {
        HalpInterruptSetProblemEx(0LL, 17, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x787u);
LABEL_10:
        v8 = -1073741810;
LABEL_11:
        KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, 2uLL, v8);
      }
      v8 = HalpInterruptSetLineStateInternal((__int64)v6, (__int64)&v13, *(_QWORD *)(v7 + 40) + 56LL * v12);
      if ( v8 < 0 )
      {
        goto LABEL_11;
      }
      ++v0;
      ++v2;
      if ( v0 >= v1 )
      {
        goto LABEL_7;
      }
    }
    HalpInterruptSetProblemEx(0LL, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x779u);
    goto LABEL_10;
  }
LABEL_7:
  InternalData = HalpTimerGetInternalData(HalpClockTimer);
  return (*(__int64 (__fastcall **)(__int64))(v10 + 120))(InternalData);
}
