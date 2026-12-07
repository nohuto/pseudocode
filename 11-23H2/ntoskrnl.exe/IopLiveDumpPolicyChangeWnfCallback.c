/*
 * XREFs of IopLiveDumpPolicyChangeWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmIsStateSeparationEnabled
 *     EtwWrite
 *     IopInitializeDumpPolicySettings
 *     IopLiveDumpIsTracingEnabled
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateKey
 *     ZwSetValueKey
 */

__int64 __fastcall IopLiveDumpPolicyChangeWnfCallback(__int64 a1, _QWORD *a2)
{
  bool v2; // zf
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v6; // [rsp+40h] [rbp-C0h] BYREF
  NTSTATUS v7; // [rsp+44h] [rbp-BCh] BYREF
  int Data; // [rsp+48h] [rbp-B8h] BYREF
  NTSTATUS v9; // [rsp+4Ch] [rbp-B4h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v11; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING ValueName; // [rsp+60h] [rbp-A0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+B0h] [rbp-50h] BYREF
  NTSTATUS *v16; // [rsp+C0h] [rbp-40h]
  __int64 v17; // [rsp+C8h] [rbp-38h]
  struct _EVENT_DATA_DESCRIPTOR v18[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v19; // [rsp+F0h] [rbp-10h]
  __int64 v20; // [rsp+F8h] [rbp-8h]
  NTSTATUS *v21; // [rsp+100h] [rbp+0h]
  __int64 v22; // [rsp+108h] [rbp+8h]
  char *v23; // [rsp+110h] [rbp+10h]
  __int64 v24; // [rsp+118h] [rbp+18h]

  *(_DWORD *)(&ValueName.MaximumLength + 1) = 0;
  v2 = *a2 == WNF_DUMP_ALLOW_LIVEDUMP_POLICY_VALUE_CHANGED;
  DestinationString = 0LL;
  KeyHandle = 0LL;
  ValueName = 0LL;
  v7 = 0;
  memset(&ObjectAttributes, 0, 44);
  if ( v2 )
  {
    IopInitializeDumpPolicySettings(0LL, (__int64)a2);
    Data = (unsigned __int8)AllowLiveDump;
    if ( (unsigned __int8)CmIsStateSeparationEnabled(v4, v3) )
    {
      RtlInitUnicodeString(
        &DestinationString,
        L"\\Registry\\Machine\\OSBOOT\\System\\CurrentControlSet\\Control\\LiveDump");
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v7 = ZwCreateKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, 0LL);
      if ( v7 >= 0 )
      {
        RtlInitUnicodeString(&ValueName, L"AllowLiveDump");
        v7 = ZwSetValueKey(KeyHandle, &ValueName, 0, 4u, &Data, 4u);
      }
    }
    if ( IopLiveDumpIsTracingEnabled() )
    {
      UserData.Ptr = (ULONGLONG)&Data;
      *(_QWORD *)&UserData.Size = 4LL;
      v16 = &v7;
      v17 = 4LL;
      EtwWrite(IopLiveDumpEtwRegHandle, &LIVEDUMP_EVENT_LIVEDUMP_POLICY_VALUE_CHANGED, 0LL, 2u, &UserData);
    }
    if ( (unsigned int)dword_140C03870 > 5 && tlgKeywordOn((__int64)&dword_140C03870, 0x400000000000LL) )
    {
      v11 = 0x1000000LL;
      v19 = &v11;
      v9 = v7;
      v20 = 8LL;
      v21 = &v9;
      v6 = AllowLiveDump;
      v23 = &v6;
      v22 = 4LL;
      v24 = 1LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C03870,
        (unsigned __int8 *)&dword_14002BCA4,
        0LL,
        0LL,
        5u,
        v18);
    }
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
    return (unsigned int)v7;
  }
  else
  {
    if ( IopLiveDumpIsTracingEnabled() )
    {
      UserData.Ptr = (ULONGLONG)"Invalid notification state name";
      *(_QWORD *)&UserData.Size = 31LL;
      EtwWrite(IopLiveDumpEtwRegHandle, &LIVEDUMP_EVENT_LIVEDUMP_POLICY_OPERATION_FAILURE, 0LL, 2u, &UserData);
    }
    if ( (unsigned int)dword_140C03870 > 5 && tlgKeywordOn((__int64)&dword_140C03870, 0x400000000000LL) )
    {
      v11 = 0x1000000LL;
      v19 = &v11;
      v20 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C03870,
        (unsigned __int8 *)&byte_14002BC67,
        0LL,
        0LL,
        3u,
        v18);
    }
    return 3221225485LL;
  }
}
