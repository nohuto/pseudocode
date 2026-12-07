/*
 * XREFs of PopUpdateUpgradeInProgress
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     PopAcquirePolicyLock
 *     PopLogSleepDisabled
 *     PopReleasePolicyLock
 *     PopRemoveReasonRecordByReasonCode
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwNotifyChangeKey
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

NTSTATUS __fastcall PopUpdateUpgradeInProgress(HANDLE KeyHandle)
{
  HANDLE v2; // rdi
  NTSTATUS result; // eax
  HANDLE KeyHandlea; // [rsp+50h] [rbp-19h] BYREF
  ULONG ResultLength; // [rsp+58h] [rbp-11h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+7h] BYREF
  __int128 KeyValueInformation; // [rsp+A0h] [rbp+37h] BYREF
  int v9; // [rsp+B0h] [rbp+47h]

  ResultLength = 0;
  v9 = 0;
  v2 = KeyHandle;
  KeyHandlea = KeyHandle;
  memset(&ObjectAttributes, 0, 44);
  KeyValueInformation = 0LL;
  DestinationString = 0LL;
  if ( !KeyHandle )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\Setup");
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    result = ZwOpenKey(&KeyHandlea, KEY_READ, &ObjectAttributes);
    if ( result < 0 )
    {
      goto LABEL_8;
    }
    v2 = KeyHandlea;
  }
  RtlInitUnicodeString(&DestinationString, L"SystemSetupInProgress");
  result = ZwQueryValueKey(
             v2,
             &DestinationString,
             KeyValuePartialInformation,
             &KeyValueInformation,
             0x14u,
             &ResultLength);
  if ( result < 0 || !HIDWORD(KeyValueInformation) || *(_QWORD *)((char *)&KeyValueInformation + 4) != 0x400000004LL )
  {
    if ( KeyHandle )
    {
      PopAcquirePolicyLock();
      PopRemoveReasonRecordByReasonCode(15);
      result = PopReleasePolicyLock();
    }
    goto LABEL_8;
  }
  if ( !KeyHandle && (result = PopLogSleepDisabled(15, 8, 0LL, 0LL), result < 0)
    || (*(_QWORD *)PopSetupInProgressUpdateWorkItem = 0LL,
        qword_140C3F730 = (__int64)PopUpdateUpgradeInProgress,
        qword_140C3F738 = (__int64)KeyHandlea,
        result = ZwNotifyChangeKey(
                   KeyHandlea,
                   0LL,
                   PopSetupInProgressUpdateWorkItem,
                   (PVOID)1,
                   &PopSetupInProgressStatusBlock,
                   4u,
                   0,
                   0LL,
                   0,
                   1u),
        result < 0) )
  {
LABEL_8:
    if ( KeyHandlea )
    {
      return ZwClose(KeyHandlea);
    }
  }
  return result;
}
