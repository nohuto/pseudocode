/*
 * XREFs of PopPowerAggregatorHandleSystemTransitionEndIntent
 * Callers:
 *     PopPowerAggregatorHandleIntentUnsafe
 * Callees:
 *     Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage
 *     PopGetMostRecentWakeInfo
 *     PopIsMostRecentWakeAttended
 *     PopWakeInfoDereference
 *     TtmIsEnabled
 */

__int64 __fastcall PopPowerAggregatorHandleSystemTransitionEndIntent(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v6; // edi
  __int64 MostRecentWakeInfo; // rax
  char v8; // bl

  if ( *(_DWORD *)(a1 + 16) == 3 )
  {
    Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage();
    v6 = 0;
    if ( TtmIsEnabled() )
    {
      *(_DWORD *)a2 = 0;
    }
    else
    {
      MostRecentWakeInfo = PopGetMostRecentWakeInfo();
      if ( MostRecentWakeInfo
        && (v8 = *(_BYTE *)(MostRecentWakeInfo + 81), PopWakeInfoDereference(MostRecentWakeInfo), v8)
        && !PopIsMostRecentWakeAttended()
        && !dword_140C3D8AC
        && *a4 == 5 )
      {
        *(_DWORD *)a2 = 1;
      }
      else
      {
        *(_DWORD *)a2 = 4;
        *(_DWORD *)(a2 + 28) = *a4;
      }
      *(_BYTE *)(a2 + 24) = 1;
    }
  }
  else
  {
    return (unsigned int)-1073700861;
  }
  return v6;
}
