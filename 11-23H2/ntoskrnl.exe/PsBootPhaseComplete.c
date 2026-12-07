/*
 * XREFs of PsBootPhaseComplete
 * Callers:
 *     CmCompleteRegistryInitialization
 *     CmpFinishSystemHivesLoad
 * Callees:
 *     __security_check_cookie
 *     ObCloseHandle
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetServerSiloGlobals
 *     PspIsDfssEnabled
 *     PspQueryForwardersEnabled
 *     RtlQueryImageFileExecutionOptions
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 __fastcall PsBootPhaseComplete(__int64 a1, __int64 a2, __int64 a3)
{
  _BOOL8 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r8
  bool v7; // bl
  NTSTATUS v8; // eax
  HANDLE v9; // rcx
  unsigned int *v10; // rdi
  int v11; // edx
  unsigned int v12; // ebx
  NTSTATUS v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  _BYTE *ServerSiloGlobals; // rbx
  __int64 result; // rax
  HANDLE KeyHandle; // [rsp+48h] [rbp-C0h] BYREF
  ULONG ResultLength[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v23[2]; // [rsp+58h] [rbp-B0h] BYREF
  UNICODE_STRING ValueName; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v25[2]; // [rsp+78h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-80h] BYREF
  __int128 KeyValueInformation; // [rsp+B8h] [rbp-50h] BYREF
  _DWORD v28[2]; // [rsp+C8h] [rbp-40h] BYREF
  const wchar_t *v29; // [rsp+D0h] [rbp-38h]
  _DWORD v30[4]; // [rsp+D8h] [rbp-30h] BYREF
  const wchar_t *v31; // [rsp+E8h] [rbp-20h]
  int v32; // [rsp+F0h] [rbp-18h]
  int v33; // [rsp+F8h] [rbp-10h]
  const wchar_t *v34; // [rsp+100h] [rbp-8h]
  int v35; // [rsp+108h] [rbp+0h]

  v23[0] = 8650882LL;
  ResultLength[0] = 0;
  v23[1] = L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\LsaInformation";
  KeyHandle = 0LL;
  ValueName.Buffer = L"UACInstalled";
  *(_QWORD *)&ValueName.Length = 1703960LL;
  v25[1] = L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System";
  *(&ObjectAttributes.Length + 1) = 0;
  v29 = L"EnableLUA";
  *(&ObjectAttributes.Attributes + 1) = 0;
  v31 = L"EnableVirtualization";
  v25[0] = 9961622LL;
  v34 = L"EnableInstallerDetection";
  KeyValueInformation = 0LL;
  v28[0] = 1310738;
  v30[0] = 1;
  v30[2] = 2752552;
  v32 = 2;
  v33 = 3276848;
  v35 = 3;
  ResultLength[1] = 0;
  if ( (int)RtlQueryImageFileExecutionOptions(a1, L"DevOverrideEnable", a3, ResultLength) >= 0 )
  {
    v3 = ResultLength[0] != 0;
    PspGlobalFlags = v3 | PspGlobalFlags & 0xFFFFFFFE;
  }
  RtlQueryImageFileExecutionOptions(v3, L"MaxLoaderThreads", v4, (ULONG *)&PsDefaultLoaderThreads);
  RtlQueryImageFileExecutionOptions(
    v5,
    L"NoRemoteThreadBeforeProcessInit",
    v6,
    (ULONG *)&PsNoRemoteThreadBeforeProcessInit);
  v7 = 0;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v23;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes) >= 0 )
  {
    if ( ZwQueryValueKey(
           KeyHandle,
           &ValueName,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &ResultLength[1]) >= 0
      && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL )
    {
      v7 = HIDWORD(KeyValueInformation) != 0;
    }
    ObCloseHandle(KeyHandle, 0);
    KeyHandle = 0LL;
    if ( v7 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)v25;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v8 = ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes);
      v9 = KeyHandle;
      v10 = v30;
      v11 = v8;
      v12 = 0;
      if ( v8 < 0 )
      {
        v9 = 0LL;
      }
      KeyHandle = v9;
      do
      {
        if ( v9 )
        {
          v13 = ZwQueryValueKey(
                  v9,
                  (PUNICODE_STRING)&v28[6 * v12],
                  KeyValuePartialInformation,
                  &KeyValueInformation,
                  0x10u,
                  &ResultLength[1]);
          v9 = KeyHandle;
          v11 = v13;
        }
        if ( v11 < 0 || HIDWORD(KeyValueInformation) || *(_QWORD *)((char *)&KeyValueInformation + 4) != 0x400000004LL )
        {
          _interlockedbittestandset((volatile signed __int32 *)(MmWriteableSharedUserData + 752), *v10);
          v9 = KeyHandle;
        }
        ++v12;
        v10 += 6;
      }
      while ( v12 < 3 );
      if ( v9 )
      {
        ObCloseHandle(v9, 0);
      }
    }
  }
  PsCpuFairShareEnabled = PspIsDfssEnabled();
  v18 = PdcCreateWatchdogAroundClientCall(v15, v14, v16, v17);
  ServerSiloGlobals = PsGetServerSiloGlobals(v18);
  ServerSiloGlobals[1048] = PspQueryForwardersEnabled();
  result = PspGlobalFlags & 0xFFFFFFF3 | 4;
  PspGlobalFlags = PspGlobalFlags & 0xFFFFFFF3 | 4;
  return result;
}
