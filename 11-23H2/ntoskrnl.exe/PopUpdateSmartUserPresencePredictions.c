/*
 * XREFs of PopUpdateSmartUserPresencePredictions
 * Callers:
 *     PopPowerInformationInternal
 *     PopWnfAudioCallback
 *     PopWnfUserAwayPredictionCallback
 * Callees:
 *     PopIdleArmAoAcDozeS4Timer
 *     PopIdleCancelAoAcDozeS4Timer
 */

void __fastcall PopUpdateSmartUserPresencePredictions(unsigned __int64 a1, int a2)
{
  __int64 v3; // rdx

  v3 = 0LL;
  if ( !byte_140C3D8ED
    && a1 >= *(_QWORD *)&SharedUserData.SystemTime.LowPart
    && *(_QWORD *)&SharedUserData.SystemTime.LowPart - a1 >= 0x10C388D000LL )
  {
    v3 = a1;
  }
  if ( qword_140C3CD68 != v3 )
  {
    qword_140C3CD68 = v3;
    if ( PopSmartUserPresenceAction )
    {
      if ( byte_140C3CD91 && (PopIdleCancelAoAcDozeS4Timer(a2) || !*((_DWORD *)PopPolicy + 22)) )
      {
        PopIdleArmAoAcDozeS4Timer();
      }
    }
  }
}
