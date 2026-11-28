/*
 * XREFs of PciGetMessagePolicy @ 0x1C004D1B0
 * Callers:
 *     PciPopulateMsiRequirements @ 0x1C004D094 (PciPopulateMsiRequirements.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciGetMessageRangeElements @ 0x1C004DD40 (PciGetMessageRangeElements.c)
 *     PciGetAssignmentSetOverride @ 0x1C004E0C0 (PciGetAssignmentSetOverride.c)
 *     PciGetMessageAffinityMask @ 0x1C004E3B0 (PciGetMessageAffinityMask.c)
 *     PciGetMessageDevicePolicy @ 0x1C0072384 (PciGetMessageDevicePolicy.c)
 */

__int64 __fastcall PciGetMessagePolicy(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        _BYTE *a5,
        _WORD *a6,
        __int64 a7,
        __int16 *a8,
        _QWORD *a9)
{
  _DEVICE_OBJECT *v12; // rcx
  NTSTATUS MessageDevicePolicy; // ebx
  int v14; // r8d
  HANDLE v15; // rbx
  int v16; // ecx
  _DWORD *v17; // rdx
  int v18; // r9d
  int v19; // edx
  int v20; // eax
  bool v22; // zf
  int v23; // eax
  __int16 v24; // ax
  __int64 v25; // [rsp+28h] [rbp-D8h]
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+44h] [rbp-BCh] BYREF
  int v28; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+4Ch] [rbp-B4h] BYREF
  int v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+54h] [rbp-ACh] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE DeviceRegKey; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h] BYREF
  __int64 v35; // [rsp+70h] [rbp-90h] BYREF
  __int64 v36; // [rsp+78h] [rbp-88h]
  __int64 v37; // [rsp+80h] [rbp-80h]
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[4]; // [rsp+D0h] [rbp-30h] BYREF

  v36 = a7;
  v34 = 0LL;
  v28 = 0;
  v26 = 0;
  v31 = 0;
  v27 = 0;
  v29 = 0;
  v30 = 0;
  v35 = 0LL;
  *a5 = 0;
  v37 = a4;
  if ( (int)PciGetMessageRangeElements(
              a1,
              a3,
              (unsigned int)&v28,
              (unsigned int)&v26,
              (__int64)&v30,
              (__int64)&v31,
              (__int64)&v29,
              (__int64)&v34) >= 0 )
  {
    MessageDevicePolicy = PciGetMessageDevicePolicy(
                            a1,
                            (unsigned int)&v35,
                            (unsigned int)&v35,
                            (unsigned int)&v27,
                            (__int64)&v35);
  }
  else
  {
    v30 = 0;
    v31 = a2 - 1;
    KeyHandle = 0LL;
    v29 = 1;
    memset(QueryTable, 0, sizeof(QueryTable));
    v12 = *(_DEVICE_OBJECT **)(a1 + 128);
    DeviceRegKey = 0LL;
    MessageDevicePolicy = IoOpenDeviceRegistryKey(v12, 1u, 0xF003Fu, &DeviceRegKey);
    if ( MessageDevicePolicy >= 0 )
    {
      v15 = DeviceRegKey;
      *(&ObjectAttributes.Length + 1) = 0;
      *(&ObjectAttributes.Attributes + 1) = 0;
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, L"Interrupt Management\\Affinity Policy");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = v15;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes) < 0 )
      {
        ZwClose(DeviceRegKey);
        MessageDevicePolicy = -1073741275;
      }
      else
      {
        ZwClose(DeviceRegKey);
        v34 = 0LL;
        PciGetAssignmentSetOverride(KeyHandle, &v34);
        QueryTable[0].Name = (PWSTR)L"DevicePolicy";
        v28 = 0;
        QueryTable[0].EntryContext = &v28;
        QueryTable[0].Flags = 288;
        QueryTable[0].DefaultData = &v28;
        QueryTable[0].DefaultType = 67108868;
        QueryTable[1].Name = (PWSTR)L"DevicePriority";
        QueryTable[1].EntryContext = &v26;
        QueryTable[1].DefaultData = &v26;
        QueryTable[2].Name = (PWSTR)L"GroupPolicy";
        QueryTable[2].EntryContext = &v27;
        QueryTable[2].DefaultData = &v27;
        QueryTable[0].DefaultLength = 0;
        v26 = 0;
        QueryTable[1].Flags = 288;
        QueryTable[1].DefaultType = 67108868;
        QueryTable[1].DefaultLength = 0;
        v27 = 0;
        QueryTable[2].Flags = 288;
        QueryTable[2].DefaultType = 67108868;
        QueryTable[2].DefaultLength = 0;
        MessageDevicePolicy = RtlQueryRegistryValuesEx(0x40000000u, (PCWSTR)KeyHandle, QueryTable, 0LL, 0LL);
        ZwClose(KeyHandle);
      }
    }
  }
  if ( MessageDevicePolicy < 0 )
    return (unsigned int)MessageDevicePolicy;
  v16 = v28;
  v17 = (_DWORD *)v36;
  *a5 = 1;
  if ( v16 == 5 )
  {
    v18 = v29;
    *a6 = 4;
    *v17 = v26;
    v19 = v30;
    v25 = v37;
    v20 = v27;
    *a8 = 0;
    *a9 = 0LL;
    return PciGetMessageAffinityMask(a3, v19, v14, v18, v20, v25, (__int64)a8, (__int64)a9);
  }
  else
  {
    v22 = v27 == 0;
    v23 = v26;
    *a6 = v16;
    *v17 = v23;
    *a9 = v34;
    if ( v22 || v16 == 4 )
      v24 = 0;
    else
      v24 = -1;
    *a8 = v24;
    return 0LL;
  }
}
