/*
 * XREFs of KiIntPartGetLowestClassProcessorInMask
 * Callers:
 *     KiIntSteerCalculateDistribution
 *     KiIntSteerCalculateFallbackDistribution
 *     KiIntSteerChooseInitialTargetProcessors
 *     KiIntSteerGetNextProcessorTarget
 *     PpmParkSteerInterrupts
 * Callees:
 *     KeFindFirstSetLeftGroupAffinity
 *     KeFindFirstSetRightGroupAffinity
 */

__int64 __fastcall KiIntPartGetLowestClassProcessorInMask(__int64 a1)
{
  __int64 result; // rax
  int v3; // edx
  __int64 v4; // r9
  unsigned __int64 v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // r10
  _GROUP_AFFINITY v8; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_WORD *)(a1 + 8) || KiIntPartProcessorPriority != 1 && (unsigned int)(KiIntPartProcessorPriority - 2) >= 2 )
  {
    return KeFindFirstSetRightGroupAffinity((_GROUP_AFFINITY *)a1);
  }
  v8 = 0LL;
  v8.Group = 0;
  if ( KiIntPartProcessorPriority == 3 )
  {
    v3 = *(unsigned __int8 *)KiInterruptEfficiencyClassGroup;
    if ( *(_BYTE *)KiInterruptEfficiencyClassGroup )
    {
      v4 = *(_QWORD *)a1;
      do
      {
        v5 = v4 & *(_QWORD *)(KiInterruptEfficiencyClassGroup + 8LL * (unsigned int)--v3 + 8);
        if ( v5 )
        {
          goto LABEL_17;
        }
      }
      while ( v3 );
    }
LABEL_16:
    v5 = 0LL;
    goto LABEL_17;
  }
  v6 = 0;
  if ( !*(_BYTE *)KiInterruptEfficiencyClassGroup )
  {
    goto LABEL_16;
  }
  v7 = *(_QWORD *)a1;
  while ( 1 )
  {
    v5 = v7 & *(_QWORD *)(KiInterruptEfficiencyClassGroup + 8LL * v6 + 8);
    if ( v5 )
    {
      break;
    }
    if ( ++v6 >= *(unsigned __int8 *)KiInterruptEfficiencyClassGroup )
    {
      goto LABEL_16;
    }
  }
LABEL_17:
  v8.Mask = v5;
  if ( !v5 )
  {
    return KeFindFirstSetRightGroupAffinity((_GROUP_AFFINITY *)a1);
  }
  result = KiIntPartProcessorPriority == 2
         ? KeFindFirstSetLeftGroupAffinity((__int64)&v8)
         : KeFindFirstSetRightGroupAffinity(&v8);
  if ( (_DWORD)result == -1 )
  {
    return KeFindFirstSetRightGroupAffinity((_GROUP_AFFINITY *)a1);
  }
  return result;
}
