/*
 * XREFs of KiSelectIdealProcessorSetForProcessGroup
 * Callers:
 *     KiAdjustProcessIdealProcessorSetsForThreadCreation
 *     KiSelectIdealProcessorSetsForProcess
 * Callees:
 *     KiSelectIdealProcessorSetForGroup
 */

__int64 __fastcall KiSelectIdealProcessorSetForProcessGroup(
        unsigned __int64 a1,
        unsigned __int16 a2,
        unsigned int a3,
        _QWORD *a4,
        __int64 a5)
{
  __int64 v5; // rax
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  WORD4(v7) = a2;
  if ( a2 >= *(_WORD *)(a1 + 80) )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 8LL * a2 + 88);
  }
  return KiSelectIdealProcessorSetForGroup((__int64)&v7, *(_WORD *)(a1 + 2LL * a2 + 708), a3, a1 >> 12, a4, a5, v5);
}
