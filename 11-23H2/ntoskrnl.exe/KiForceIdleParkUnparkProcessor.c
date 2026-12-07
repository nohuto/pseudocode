/*
 * XREFs of KiForceIdleParkUnparkProcessor
 * Callers:
 *     KiForceIdleParkUnparkDpcRoutine
 *     KiForceIdleUpdateSchedulerParkState
 * Callees:
 *     KeInterlockedClearProcessorAffinityEx
 *     KeInterlockedSetProcessorAffinityEx
 *     KeTransitionProcessorParkState
 *     KeYieldProcessorEx
 */

void __fastcall KiForceIdleParkUnparkProcessor(__int64 a1, char a2)
{
  int v3; // edx
  wchar_t *v4; // rcx
  int v5; // edx
  int v6; // edx
  int v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 34060) )
    {
      if ( !*(_BYTE *)(a1 + 33659) )
      {
        goto LABEL_7;
      }
      v3 = *(_DWORD *)(a1 + 36);
      v4 = KiForceIdleSoftParkRestoreMask;
    }
    else
    {
      v3 = *(_DWORD *)(a1 + 36);
      v4 = KiForceIdleUnparkRestoreMask;
    }
    KeInterlockedSetProcessorAffinityEx((__int64)v4, v3);
    KeTransitionProcessorParkState(a1, 1);
LABEL_7:
    v7 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 48), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v7);
      }
      while ( *(_QWORD *)(a1 + 48) );
    }
    *(_BYTE *)(a1 + 13241) = 0;
    *(_BYTE *)(a1 + 13243) = 0;
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 48), 0LL);
    return;
  }
  v5 = *(_DWORD *)(a1 + 36);
  if ( *(_BYTE *)(a1 + 33659) )
  {
    KeInterlockedClearProcessorAffinityEx((__int64)KiForceIdleSoftParkRestoreMask, v5);
    v6 = 2;
  }
  else
  {
    KeInterlockedClearProcessorAffinityEx((__int64)KiForceIdleUnparkRestoreMask, v5);
    v6 = 0;
  }
  KeTransitionProcessorParkState(a1, v6);
}
