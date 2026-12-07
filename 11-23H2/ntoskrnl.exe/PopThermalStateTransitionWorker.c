/*
 * XREFs of PopThermalStateTransitionWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopExecutePowerAction
 *     PopOkayToQueueNextWorkItem
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopThermalStandbyEndTracking
 */

void PopThermalStateTransitionWorker()
{
  int v0; // ebx
  unsigned int v1; // edi
  __int64 v2; // rdx
  __int64 v3; // r8
  int v4[4]; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v5[2]; // [rsp+40h] [rbp-28h] BYREF

  memset(v5, 0, 24);
  v0 = 0;
  v1 = 2;
  while ( 1 )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopThermalStateTransitionContext);
    if ( !byte_140C3C7F1 && (!byte_140C3C7F3 || !byte_140C3C7F4) )
    {
      break;
    }
    if ( !byte_140C3C7F0 )
    {
      break;
    }
    if ( byte_140C3C7F1 )
    {
      if ( !byte_140C3C7F2 )
      {
        v0 = 3;
        byte_140C3C7F2 = 1;
        v1 = 2;
      }
      byte_140C3C7F1 = 0;
    }
    if ( byte_140C3C7F3 && byte_140C3C7F4 )
    {
      v0 = 6;
      byte_140C3C7F3 = 0;
      v1 = 3;
    }
    PopReleaseRwLock(&PopThermalStateTransitionContext);
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemThermalInfo);
    PopThermalStandbyEndTracking(v1, v2, v3);
    PopReleaseRwLock(&PopSystemThermalInfo);
    v4[2] = 0;
    v5[0] = 0x8000000001uLL;
    v4[0] = v0;
    v4[1] = -1073741820;
    PopAcquirePolicyLock();
    if ( v0 == 6 )
    {
      PopCriticalShutdownInProgress = 1;
    }
    PopExecutePowerAction((__int64)v5, 0, v4, 5, 1u);
    PopReleasePolicyLock();
  }
  PopOkayToQueueNextWorkItem((__int64)&PopThermalStateTransitionWorkItem);
  PopReleaseRwLock(&PopThermalStateTransitionContext);
}
