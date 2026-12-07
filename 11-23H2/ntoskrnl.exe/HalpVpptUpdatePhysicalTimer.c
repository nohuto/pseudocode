/*
 * XREFs of HalpVpptUpdatePhysicalTimer
 * Callers:
 *     HalpVpptAcknowledgeInterrupt
 *     HalpVpptArmTimer
 *     HalpVpptStop
 * Callees:
 *     _guard_dispatch_icall
 *     ExtEnvCriticalFailure
 *     ExtEnvSetVpptTarget
 *     HalpSetTimerAnyMode
 *     HalpTimerGetInternalData
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall HalpVpptUpdatePhysicalTimer(__int64 a1)
{
  ULONG_PTR v1; // rbx
  ULONGLONG v2; // rdi
  __int64 InternalData; // rax
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rcx
  ULONGLONG InterruptTimePrecise; // rax
  __int64 v10; // r8
  ULONGLONG v11; // rdi
  ULONGLONG v12; // rbx
  __int64 result; // rax
  __int64 v14; // rcx
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(unsigned int *)(*(_QWORD *)&HalpVpptQueue + 16LL);
  v2 = *(_QWORD *)(*(_QWORD *)&HalpVpptQueue + 32LL);
  if ( HalpVpptPhysicalTimerTarget != (_DWORD)v1 )
  {
    if ( *(_DWORD *)(*(_QWORD *)&HalpVpptPhysicalTimer + 228LL) != 3 )
    {
      InternalData = HalpTimerGetInternalData(*(__int64 *)&HalpVpptPhysicalTimer);
      (*(void (__fastcall **)(__int64))(v4 + 136))(InternalData);
      if ( (*(_DWORD *)(*(_QWORD *)&HalpVpptPhysicalTimer + 224LL) & 0x200000) == 0 )
      {
        v5 = HalpTimerGetInternalData(*(__int64 *)&HalpVpptPhysicalTimer);
        (*(void (__fastcall **)(__int64))(v6 + 104))(v5);
      }
    }
    if ( HalpVpptPhysicalTimerTarget != (_DWORD)v1 )
    {
      v7 = ExtEnvSetVpptTarget(a1, v1);
      if ( v7 < 0 )
      {
        ExtEnvCriticalFailure(v8, 0x114uLL, (unsigned int)HalpVpptPhysicalTimerTarget, v1, v7);
      }
      HalpVpptPhysicalTimerTarget = v1;
    }
  }
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  if ( InterruptTimePrecise <= v2 )
  {
    v11 = v2 - InterruptTimePrecise;
  }
  else
  {
    v11 = 0LL;
  }
  v12 = 0x989680uLL / *(_QWORD *)(*(_QWORD *)&HalpVpptPhysicalTimer + 192LL);
  if ( *(_DWORD *)(*(_QWORD *)&HalpVpptPhysicalTimer + 228LL) == 2 )
  {
    if ( v12 < 0x1312 )
    {
      v12 = 4882LL;
    }
  }
  else if ( v12 < 0x1388 )
  {
    v12 = 5000LL;
  }
  if ( v11 >= v12 )
  {
    v12 = v11;
  }
  result = HalpSetTimerAnyMode(
             *(__int64 *)&HalpVpptPhysicalTimer,
             v12,
             v10,
             (unsigned __int64 *)&PerformanceCounter.QuadPart);
  if ( (int)result < 0 )
  {
    ExtEnvCriticalFailure(v14, 0x115uLL, *(ULONG_PTR *)&HalpVpptPhysicalTimer, v12, (int)result);
  }
  return result;
}
