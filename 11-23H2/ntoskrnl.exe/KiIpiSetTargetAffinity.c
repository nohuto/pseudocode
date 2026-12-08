/*
 * XREFs of KiIpiSetTargetAffinity
 * Callers:
 *     KiIpiSendRequest
 * Callees:
 *     KeIsEmptyAffinityEx
 *     KeRemoveProcessorAffinityEx
 *     KiCopyAffinityEx
 *     KiSubtractAffinityEx
 */

__int16 __fastcall KiIpiSetTargetAffinity(
        __int64 a1,
        _DWORD *a2,
        __int64 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  unsigned __int16 v6; // di
  unsigned __int16 v9; // dx
  __int64 v10; // rax

  v6 = 0;
  v9 = a5[1];
  if ( *a2 )
  {
    KiCopyAffinityEx((_KSTATIC_AFFINITY_BLOCK *)a5, v9, (unsigned __int16 *)KeActiveProcessors);
    if ( *a2 == 1 )
    {
      KeRemoveProcessorAffinityEx(a5, *(_DWORD *)(a1 + 36));
    }
    v10 = *a3;
    if ( (*a3 & 0x80000000LL) != 0 )
    {
      LODWORD(v10) = v10 & 0x7FFFFFFF;
      *a3 = v10;
      LODWORD(v10) = KeIsEmptyAffinityEx(&KeSleepingProcessors);
      if ( !(_DWORD)v10 )
      {
        *a2 = 0;
        if ( a5 )
        {
          v6 = a5[1];
        }
        LOWORD(v10) = KiSubtractAffinityEx(a5, (char *)&KeSleepingProcessors, a5, v6);
      }
    }
  }
  else
  {
    LOWORD(v10) = KiCopyAffinityEx((_KSTATIC_AFFINITY_BLOCK *)a5, v9, a4);
  }
  return v10;
}
