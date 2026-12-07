/*
 * XREFs of PopIdleAoAcDozeToS4
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopDeepSleepClearDisengageReason
 *     PopExecutePowerAction
 *     PopReleasePolicyLock
 *     PopTraceSystemIdleS0LowPowerDoze
 */

__int64 PopIdleAoAcDozeToS4()
{
  int v1[4]; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v2[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v3; // [rsp+48h] [rbp-18h]

  PopAcquirePolicyLock();
  PopTraceSystemIdleS0LowPowerDoze();
  dword_140C3CD70 = 0;
  v3 = 0LL;
  if ( dword_140C3CD88 == 1 )
  {
    goto LABEL_10;
  }
  if ( dword_140C3CD88 != 2 )
  {
    if ( dword_140C3CD88 == 3 )
    {
      v2[0] = 13;
      goto LABEL_11;
    }
    if ( dword_140C3CD88 == 4 )
    {
      v2[0] = 14;
      goto LABEL_11;
    }
LABEL_10:
    v2[0] = 6;
    goto LABEL_11;
  }
  v2[0] = 11;
  if ( qword_140C3D158
    && *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140C3D158 > 10000000
                                                                          * (unsigned __int64)(unsigned int)PopSmartUserPresenceCheckTimeout )
  {
    v2[0] = 12;
  }
LABEL_11:
  v1[2] = 0;
  v2[1] = 128;
  v1[0] = 3;
  v1[1] = -2147483612;
  PopExecutePowerAction((__int64)v2, 0, v1, 5, 1u);
  PopReleasePolicyLock();
  _InterlockedAnd(&dword_140C3CD8C, 0);
  return PopDeepSleepClearDisengageReason(4);
}
