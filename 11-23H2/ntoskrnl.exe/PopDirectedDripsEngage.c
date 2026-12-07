/*
 * XREFs of PopDirectedDripsEngage
 * Callers:
 *     PopDirectedDripsNotify
 * Callees:
 *     PopDirectedDripsNotifyAppsAndServices
 *     PopDirectedDripsQueryEnabledMitigations
 *     PopFxClearDirectedDripsCandidateDeviceList
 */

char __fastcall PopDirectedDripsEngage(__int64 a1, char a2)
{
  char result; // al

  if ( a2 )
  {
    _InterlockedOr((volatile signed __int32 *)&PopDirectedDripsState, 0xA00u);
    return PopDirectedDripsNotifyAppsAndServices((__int64)&PopDirectedDripsState, dword_140C3F1F8, 1u);
  }
  else
  {
    PopFxClearDirectedDripsCandidateDeviceList();
    dword_140C3F3D8 = 0;
    _InterlockedAnd((volatile signed __int32 *)&PopDirectedDripsState, 0xFFFFC1C7);
    result = dword_140C3F1F0;
    if ( (dword_140C3F1F0 & 4) != 0 )
    {
      return PopDirectedDripsQueryEnabledMitigations((__int64)&PopDirectedDripsState);
    }
  }
  return result;
}
