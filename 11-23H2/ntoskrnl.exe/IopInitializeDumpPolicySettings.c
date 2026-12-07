/*
 * XREFs of IopInitializeDumpPolicySettings
 * Callers:
 *     IoInitSystemPreDrivers
 *     IopCrashDumpPolicyChangeWnfCallback
 *     IopLiveDumpPolicyChangeWnfCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmIsStateSeparationEnabled
 *     EtwWrite
 *     ExFreePoolWithTag
 *     ExSubscribeWnfStateChange
 *     IopDumpIsTracingEnabled
 *     IopGetRegistryValue
 *     IopLiveDumpRegisterWnfNotificationCallback
 *     IopOpenRegistryKey
 *     ObCloseHandle
 *     RtlInitUnicodeString
 */

char __fastcall IopInitializeDumpPolicySettings(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 v3; // rdx
  __int64 v4; // rcx
  UNICODE_STRING *p_DestinationString; // r8
  NTSTATUS v6; // eax
  HANDLE Handle; // [rsp+38h] [rbp-29h] BYREF
  PVOID P; // [rsp+40h] [rbp-21h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-19h] BYREF
  UNICODE_STRING v11; // [rsp+58h] [rbp-9h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp+7h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+78h] [rbp+17h] BYREF
  PVOID *p_P; // [rsp+98h] [rbp+37h]
  int v15; // [rsp+A0h] [rbp+3Fh]
  int v16; // [rsp+A4h] [rbp+43h]

  Handle = 0LL;
  P = 0LL;
  HIDWORD(UserData.Ptr) = 0;
  v2 = a1;
  DestinationString = 0LL;
  v11 = 0LL;
  if ( !(unsigned __int8)CmIsStateSeparationEnabled(a1, a2) )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl");
    goto LABEL_3;
  }
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\OSDATA\\System\\CurrentControlSet\\Control\\CrashControl");
  if ( IopOpenRegistryKey(&Handle, 0LL, &DestinationString, 0x20019u, 0) < 0 )
  {
    RtlInitUnicodeString(
      &DestinationString,
      L"\\Registry\\Machine\\OSBOOT\\System\\CurrentControlSet\\Control\\CrashControl");
LABEL_3:
    if ( IopOpenRegistryKey(&Handle, 0LL, &DestinationString, 0x20019u, 0) < 0 )
    {
      goto LABEL_6;
    }
  }
  if ( IopGetRegistryValue(Handle, L"AllowCrashDump", 4, &P) >= 0 )
  {
    if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) == 4 )
    {
      AllowCrashDump = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 0;
    }
    ExFreePoolWithTag(P, 0);
  }
  ObCloseHandle(Handle, 0);
LABEL_6:
  if ( !(unsigned __int8)CmIsStateSeparationEnabled(v4, v3) )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\LiveDump");
    p_DestinationString = &DestinationString;
    goto LABEL_8;
  }
  RtlInitUnicodeString(&v11, L"\\Registry\\Machine\\OSDATA\\System\\CurrentControlSet\\Control\\LiveDump");
  if ( IopOpenRegistryKey(&Handle, 0LL, &v11, 0x20019u, 0) < 0 )
  {
    RtlInitUnicodeString(&v11, L"\\Registry\\Machine\\OSBOOT\\System\\CurrentControlSet\\Control\\LiveDump");
    p_DestinationString = &v11;
LABEL_8:
    v6 = IopOpenRegistryKey(&Handle, 0LL, p_DestinationString, 0x20019u, 0);
    if ( v6 < 0 )
    {
      goto LABEL_9;
    }
  }
  if ( IopGetRegistryValue(Handle, L"AllowLiveDump", 4, &P) >= 0 )
  {
    if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) == 4 )
    {
      AllowLiveDump = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 0;
    }
    ExFreePoolWithTag(P, 0);
  }
  LOBYTE(v6) = ObCloseHandle(Handle, 0);
LABEL_9:
  if ( v2 )
  {
    if ( (int)ExSubscribeWnfStateChange(
                &P,
                &WNF_DUMP_ALLOW_CRASHDUMP_POLICY_VALUE_CHANGED,
                1,
                0,
                (__int64)IopCrashDumpPolicyChangeWnfCallback,
                0LL) < 0 )
    {
      if ( IopDumpIsTracingEnabled() )
      {
        UserData.Reserved = 0;
        UserData.Ptr = (ULONGLONG)"Failed to subscribe for policy value change notification";
        UserData.Size = 56;
        EtwWrite(IopDumpEtwRegHandle, &DUMP_EVENT_CRASHDUMP_POLICY_OPERATION_FAILURE, 0LL, 1u, &UserData);
      }
      if ( (unsigned int)dword_140C062A8 > 5 && tlgKeywordOn((__int64)&dword_140C062A8, 0x400000000000LL) )
      {
        v16 = 0;
        p_P = &P;
        P = (PVOID)0x1000000;
        v15 = 8;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140C062A8,
          (unsigned __int8 *)word_14002B9DA,
          0LL,
          0LL,
          3u,
          &v13);
      }
    }
    LOBYTE(v6) = IopLiveDumpRegisterWnfNotificationCallback();
  }
  return v6;
}
