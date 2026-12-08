/*
 * XREFs of HalpInitializeTimers
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     _guard_dispatch_icall
 *     HalpFindTimer
 *     HalpTimerBuildKnownResourceIdString
 *     HalpTimerCalculateMaximumAllowableDrift
 *     HalpTimerCreateReferencePage
 *     HalpTimerGetInternalData
 *     HalpTimerRegisterBuiltinPluginsCommon
 *     HalpTimerSelectRoles
 *     KeBugCheckEx
 *     memset
 */

__int64 __fastcall HalpInitializeTimers(__int64 a1)
{
  __int64 v2; // rbx
  __int64 InternalData; // rax
  int ReferencePage; // r9d
  ULONG_PTR *Timer; // rax
  ULONG_PTR v6; // r8
  int v7; // ecx
  int v8; // eax
  unsigned int v9; // edx
  wchar_t *v10; // r8
  _BYTE v12[136]; // [rsp+30h] [rbp-98h] BYREF
  int v13; // [rsp+B8h] [rbp-10h]
  int v14; // [rsp+BCh] [rbp-Ch]

  memset(v12, 0, sizeof(v12));
  HalpTimerLoaderBlock = a1;
  v2 = HalpStallCounter;
  HalpOriginalStallTimer = HalpStallCounter;
  InternalData = HalpTimerGetInternalData(HalpStallCounter);
  ReferencePage = (*(__int64 (__fastcall **)(__int64))(v2 + 104))(InternalData);
  if ( ReferencePage < 0 )
  {
    *(_DWORD *)(v2 + 256) = ReferencePage;
    HalpTimerLastProblem = 15;
    *(_DWORD *)(v2 + 252) = 15;
    *(_QWORD *)(v2 + 264) = "minkernel\\hals\\lib\\timers\\common\\timer.c";
    *(_DWORD *)(v2 + 272) = 1556;
    goto LABEL_12;
  }
  ReferencePage = HalpTimerRegisterBuiltinPluginsCommon(1);
  if ( ReferencePage < 0 )
  {
    HalpTimerLastProblem = 14;
    goto LABEL_12;
  }
  Timer = HalpFindTimer(5, 0, 0, 0, 1);
  if ( Timer )
  {
    v6 = Timer[36];
    v7 = *((_DWORD *)Timer + 57);
    v8 = *((_DWORD *)Timer + 71);
    v13 = v7;
    v9 = *(unsigned __int16 *)(v6 + 24);
    v10 = *(wchar_t **)(v6 + 32);
    v14 = v8;
    HalpTimerBuildKnownResourceIdString((__int64)v12, v9 >> 1, v10);
  }
  ReferencePage = HalpTimerSelectRoles();
  if ( ReferencePage < 0 || (ReferencePage = HalpTimerCreateReferencePage(), ReferencePage < 0) )
  {
LABEL_12:
    KeBugCheckEx(0x5Cu, 0x110uLL, 0x5250631uLL, HalpTimerLastProblem, ReferencePage);
  }
  HalpOriginalPerformanceCounter = HalpPerformanceCounter;
  qword_140C645D8 = (__int64)HalpTimerDpcRoutine;
  qword_140C64530 = (__int64)&qword_140C64528;
  qword_140C64528 = (__int64)&qword_140C64528;
  off_140C01AB8[0] = HalpTimerReportIdleStateUsage;
  HalpTimerPeriodicTimer = 8LL;
  off_140C01AB0[0] = HalpTimerQueryWakeTime;
  HalpTimerDpc = 275;
  qword_140C645E0 = 0LL;
  qword_140C645F8 = 0LL;
  qword_140C645D0 = 0LL;
  qword_140C64538 = 0LL;
  dword_140C6455C = 0;
  word_140C64558 = 0;
  if ( HalpAlwaysOnCounter )
  {
    HalpTimerMaximumAllowableDrift = HalpTimerCalculateMaximumAllowableDrift();
  }
  return (unsigned int)ReferencePage;
}
