/*
 * XREFs of SmpInit
 * Callers:
 *     wmain
 * Callees:
 *     __security_check_cookie
 *     InitializeWow64OnBoot
 *     memset_0
 *     SmpCreateSecurityDescriptors
 *     SmpInitializeKnownSubSystems
 *     SmpInitializePendingRename
 *     SmpLoadDataFromRegistry
 */

__int64 SmpInit()
{
  NTSTATUS v0; // eax
  unsigned int v1; // edx
  signed __int32 v2; // ecx
  __int64 v3; // rax
  NTSTATUS v5; // edx
  __int64 v6; // rax
  int v7; // eax
  signed __int32 v8; // ecx
  NTSTATUS v9; // eax
  unsigned int v10; // ecx
  _BYTE *Heap; // rax
  _BYTE *v12; // r15
  __int64 v13; // rcx
  NTSTATUS v14; // r12d
  __int64 v15; // rax
  int SecurityDescriptors; // eax
  signed __int32 v17; // ecx
  NTSTATUS v18; // eax
  signed __int32 v19; // ecx
  NTSTATUS v20; // eax
  signed __int32 v21; // ecx
  unsigned int v22; // ecx
  ULONG i; // r15d
  NTSTATUS v24; // r12d
  __int64 v25; // rax
  int v26; // eax
  signed __int32 v27; // ecx
  int DataFromRegistry; // r15d
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  ULONG ProcessInformation; // [rsp+28h] [rbp-E0h] BYREF
  int ProcessInformation_4; // [rsp+2Ch] [rbp-DCh] BYREF
  HANDLE EventHandle; // [rsp+30h] [rbp-D8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v37[2]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v38[2]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD SystemInformation[260]; // [rsp+88h] [rbp-80h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+498h] [rbp+390h] BYREF

  LODWORD(v37[0]) = 1441812;
  v37[1] = L"\\SmApiPort";
  LODWORD(v38[0]) = 4456514;
  v38[1] = L"\\Device\\VolumesSafeForWriteAccess";
  ProcessInformation = 0;
  SmpInitSaveGlobals = (__int64)&SmpInitLastCall;
  SmBaseTag = RtlCreateTagHeap(
                *(HANDLE *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                0,
                (PWSTR)L"SMSS!",
                (PWSTR)L"INIT");
  v0 = NtQuerySystemInformation(SystemBasicInformation, &SmpSystemInfo, 0x40u, 0LL);
  v1 = v0;
  if ( v0 < 0 )
  {
    SmpInitProgressByLine = 1712;
    SmpInitReturnStatus = v0;
    SmpInitLastCall = (__int64)NtQuerySystemInformation;
    v2 = _InterlockedIncrement(SmpGlobalLog) % 64;
    v3 = 2LL * v2;
    SmpGlobalLog[4 * v2 + 2] = 1714;
LABEL_3:
    SmpGlobalLog[2 * v3 + 3] = v1;
    *(_QWORD *)&SmpGlobalLog[2 * v3 + 4] = 0LL;
    return v1;
  }
  v5 = NtQuerySystemInformation(SystemWriteConstraintInformation, &SmpSystemWriteConstraintInfo, 8u, 0LL);
  if ( v5 < 0 )
  {
    v6 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpSystemWriteConstraintInfo = 0;
    SmpGlobalLog[2 * v6 + 2] = 1734;
    SmpGlobalLog[2 * v6 + 3] = v5;
    *(_QWORD *)&SmpGlobalLog[2 * v6 + 4] = 0LL;
  }
  ProcessInformation_4 = 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDefaultHardErrorMode, &ProcessInformation_4, 4u);
  v7 = SmpInitializeKnownSubSystems();
  v1 = v7;
  if ( v7 < 0 )
  {
    SmpInitProgressByLine = 1755;
    SmpInitReturnStatus = v7;
    SmpInitLastCall = (__int64)SmpInitializeKnownSubSystems;
    v8 = _InterlockedIncrement(SmpGlobalLog) % 64;
    v3 = 2LL * v8;
    SmpGlobalLog[4 * v8 + 2] = 1756;
    goto LABEL_3;
  }
  SmpManufacturingMode = 0;
  v9 = NtQuerySystemInformation(SystemManufacturingInformation, 0LL, 0, &ProcessInformation);
  v10 = v9;
  if ( v9 >= 0 )
  {
    SmpInitProgressByLine = 1821;
    SmpInitReturnStatus = v9;
    SmpInitLastCall = (__int64)NtQuerySystemInformation;
    v32 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v32 + 2] = 1822;
    SmpGlobalLog[2 * v32 + 3] = v10;
    *(_QWORD *)&SmpGlobalLog[2 * v32 + 4] = 0LL;
    return 3221225473LL;
  }
  else if ( v9 == STATUS_INFO_LENGTH_MISMATCH )
  {
    Heap = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, ProcessInformation);
    v12 = Heap;
    if ( !Heap )
    {
      v1 = -1073741670;
      SmpInitProgressByLine = 1779;
      SmpInitReturnStatus = -1073741670;
      SmpInitLastCall = (__int64)RtlAllocateHeap;
      v13 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
      SmpGlobalLog[2 * v13 + 2] = 1780;
      SmpGlobalLog[2 * v13 + 3] = -1073741670;
      *(_QWORD *)&SmpGlobalLog[2 * v13 + 4] = 0LL;
      return v1;
    }
    v14 = NtQuerySystemInformation(SystemManufacturingInformation, Heap, ProcessInformation, &ProcessInformation);
    if ( v14 >= 0 )
    {
      SmpManufacturingMode = *v12 & 1;
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v12);
      SecurityDescriptors = SmpCreateSecurityDescriptors(1);
      v1 = SecurityDescriptors;
      if ( SecurityDescriptors < 0 )
      {
        SmpInitProgressByLine = 1834;
        SmpInitReturnStatus = SecurityDescriptors;
        SmpInitLastCall = (__int64)SmpCreateSecurityDescriptors;
        v17 = _InterlockedIncrement(SmpGlobalLog) % 64;
        v3 = 2LL * v17;
        SmpGlobalLog[4 * v17 + 2] = 1835;
        goto LABEL_3;
      }
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.ObjectName = (PCUNICODE_STRING)v37;
      ObjectAttributes.Attributes = 0;
      ObjectAttributes.SecurityDescriptor = SmpApiPortSecurityDescriptor;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      memset_0(&PortAttributes, 0, sizeof(PortAttributes));
      PortAttributes.Flags = 0x20000;
      PortAttributes.MaxMessageLength = 328LL;
      PortAttributes.MaxPoolUsage = 1000000LL;
      v18 = NtAlpcCreatePort(&SmpApiConnectionPort, &ObjectAttributes, &PortAttributes);
      v1 = v18;
      if ( v18 < 0 )
      {
        SmpInitProgressByLine = 1858;
        SmpInitReturnStatus = v18;
        SmpInitLastCall = (__int64)NtAlpcCreatePort;
        v19 = _InterlockedIncrement(SmpGlobalLog) % 64;
        v3 = 2LL * v19;
        SmpGlobalLog[4 * v19 + 2] = 1859;
        goto LABEL_3;
      }
      SmpUniqueProcessId = LODWORD(KeGetPcr()->NtTib.Self[1].StackBase);
      SmpActiveProcessorCount = SharedUserData.ActiveProcessorCount;
      v20 = NtQuerySystemInformation(SystemNumaProcessorMap, SystemInformation, 0x408u, 0LL);
      v1 = v20;
      if ( v20 < 0 )
      {
        SmpInitProgressByLine = 1877;
        SmpInitReturnStatus = v20;
        SmpInitLastCall = (__int64)NtQuerySystemInformation;
        v21 = _InterlockedIncrement(SmpGlobalLog) % 64;
        v3 = 2LL * v21;
        SmpGlobalLog[4 * v21 + 2] = 1878;
        goto LABEL_3;
      }
      SmpMaximumNodeCount = SystemInformation[0] + 1;
      RtlInitializeBitMap(&SmpNodeBitmap, &SmpNodeBitmapBuffer, SystemInformation[0] + 1);
      RtlClearAllBits(&SmpNodeBitmap);
      v22 = SmpMaximumNodeCount;
      for ( i = 0; i < v22; ++i )
      {
        if ( *(_QWORD *)&SystemInformation[4 * i + 2] )
        {
          RtlSetBits(&SmpNodeBitmap, i, 1u);
          v22 = SmpMaximumNodeCount;
        }
      }
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PCUNICODE_STRING)v38;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v24 = NtOpenEvent(&EventHandle, 0x1F0003u, &ObjectAttributes);
      if ( v24 < 0 )
      {
        v25 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
        EventHandle = 0LL;
        SmpGlobalLog[2 * v25 + 2] = 1927;
        SmpGlobalLog[2 * v25 + 3] = v24;
        *(_QWORD *)&SmpGlobalLog[2 * v25 + 4] = 0LL;
      }
      v26 = SmpInitializePendingRename();
      v1 = v26;
      if ( v26 < 0 )
      {
        SmpInitProgressByLine = 1939;
        SmpInitReturnStatus = v26;
        SmpInitLastCall = (__int64)SmpInitializePendingRename;
        v27 = _InterlockedIncrement(SmpGlobalLog) % 64;
        v3 = 2LL * v27;
        SmpGlobalLog[4 * v27 + 2] = 1941;
        goto LABEL_3;
      }
      DataFromRegistry = SmpLoadDataFromRegistry(EventHandle);
      if ( v24 >= 0 )
      {
        NtClose(EventHandle);
      }
      if ( DataFromRegistry >= 0 )
      {
        v29 = InitializeWow64OnBoot();
        DataFromRegistry = v29;
        if ( v29 < 0 )
        {
          SmpInitProgressByLine = 1971;
          SmpInitReturnStatus = v29;
          SmpInitLastCall = (__int64)InitializeWow64OnBoot;
          v30 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
          SmpGlobalLog[2 * v30 + 2] = 1973;
          SmpGlobalLog[2 * v30 + 3] = DataFromRegistry;
          *(_QWORD *)&SmpGlobalLog[2 * v30 + 4] = 0LL;
        }
      }
      return (unsigned int)DataFromRegistry;
    }
    else
    {
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v12);
      SmpInitProgressByLine = 1797;
      SmpInitReturnStatus = v14;
      SmpInitLastCall = (__int64)NtQuerySystemInformation;
      v15 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
      SmpGlobalLog[2 * v15 + 2] = 1799;
      SmpGlobalLog[2 * v15 + 3] = v14;
      *(_QWORD *)&SmpGlobalLog[2 * v15 + 4] = 0LL;
      return (unsigned int)v14;
    }
  }
  else
  {
    SmpInitProgressByLine = 1814;
    SmpInitReturnStatus = v9;
    SmpInitLastCall = (__int64)NtQuerySystemInformation;
    v31 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v31 + 2] = 1816;
    SmpGlobalLog[2 * v31 + 3] = v10;
    *(_QWORD *)&SmpGlobalLog[2 * v31 + 4] = 0LL;
    return v10;
  }
}
