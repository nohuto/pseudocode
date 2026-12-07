/*
 * XREFs of SepAdtRegNotificationCallback
 * Callers:
 *     <none>
 * Callees:
 *     NtNotifyChangeKey
 *     SepAdtInitializeBounds
 *     SepAdtInitializeCrashOnFail
 *     SepAdtInitializePrivilegeAuditing
 */

NTSTATUS SepAdtRegNotificationCallback()
{
  SepAdtInitializeCrashOnFail();
  SepAdtInitializePrivilegeAuditing();
  SepAdtInitializeBounds();
  return NtNotifyChangeKey(
           SepAdtRegNotifyHandle,
           0LL,
           SepAdtLsaRegWatchWorkItem,
           (PVOID)1,
           &SepAdtIoStatusBlock,
           5u,
           0,
           0LL,
           0,
           1u);
}
