/*
 * XREFs of ?LockExclusive@tagDomLock@@QEBAXXZ
 * Callers:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HANDLEMANAGER@@@SharedUserCritOnly@@QEAA@XZ
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_POWERTRANSITIONSSTATE@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_WINEVENT@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     ?IsInputSuppressRequested@CBaseInput@@IEBA_NXZ
 *     ?SetInputModeWithCrit@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     HMUnlockObject
 *     HMUnlockObjectInternal
 *     rimDisplayOffPolicyUpdateStateAndApply
 *     RIMGetCurrentPowerInputMode
 *     rimLidClosedPolicyUpdateStateAndApply
 *     ThreadUnlock1
 *     ThreadUnlockWorker1
 *     UserPowerInfoCallout
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall tagDomLock::LockExclusive(PERESOURCE *this)
{
  if ( ExIsResourceAcquiredExclusiveLite(*this) == 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1394);
  }
  ExEnterCriticalRegionAndAcquireResourceExclusive(*this);
}
