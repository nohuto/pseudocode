/*
 * XREFs of PopIdleCsStateChanged
 * Callers:
 *     PdcPoCurrentPdcPhase
 * Callees:
 *     PopAcquirePolicyLock
 *     PopGetModernStandbyTransitionReason
 *     PopIdleArmAoAcDozeS4Timer
 *     PopIdleCancelAoAcDozeS4Timer
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopIdleCsStateChanged(char a1)
{
  unsigned int ModernStandbyTransitionReason; // eax

  PopAcquirePolicyLock();
  byte_140C3CD91 = a1;
  ModernStandbyTransitionReason = PopGetModernStandbyTransitionReason(0);
  if ( a1 )
  {
    qword_140C3CD98 = qword_140CF7CC8;
    if ( !qword_140CF7CC8 )
    {
      qword_140C3CD98 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    PopIdleArmAoAcDozeS4Timer();
  }
  else if ( ModernStandbyTransitionReason >= 0x1000000 || (ModernStandbyTransitionReason & 0xFFFFFF) != 6 )
  {
    PopIdleCancelAoAcDozeS4Timer(1);
    dword_140C3CD70 = 0;
    qword_140C3CD98 = 0LL;
  }
  return PopReleasePolicyLock();
}
