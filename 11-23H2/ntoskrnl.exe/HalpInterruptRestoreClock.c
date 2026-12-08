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
  ULONG_PTR *v4; // rax
  __int64 v5; // r9
  int v6; // eax
  __int64 InternalData; // rax
  __int64 v8; // rdx
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0LL;
  v0 = 0;
  v10 = 0;
  v1 = HalpTimerCriticalClockSourceCount;
  if ( HalpTimerCriticalClockSourceCount )
  {
    v2 = &HalpTimerCriticalClockSource;
    while ( 1 )
    {
      v11 = *v2;
      HalpInterruptApplyOverrides(&v11, 0LL, 0LL);
      Lines = HalpInterruptFindLines((int *)&v11, (__int64)&v10);
      if ( !Lines )
      {
        break;
      }
      v4 = HalpInterruptLookupController(*((_DWORD *)Lines + 4));
      if ( !v4 )
      {
        HalpInterruptSetProblemEx(0LL, 17, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x787u);
LABEL_10:
        v6 = -1073741810;
LABEL_11:
        KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, 2uLL, v6);
      }
      v6 = HalpInterruptSetLineStateInternal((__int64)v4, (__int64)&v11, *(_QWORD *)(v5 + 40) + 56LL * v10);
      if ( v6 < 0 )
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
  return (*(__int64 (__fastcall **)(__int64))(v8 + 120))(InternalData);
}
