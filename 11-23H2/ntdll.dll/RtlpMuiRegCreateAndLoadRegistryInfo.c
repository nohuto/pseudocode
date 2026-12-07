/*
 * XREFs of RtlpMuiRegCreateAndLoadRegistryInfo
 * Callers:
 *     RtlGetThreadPreferredUILanguages
 *     RtlpCreateProcessRegistryInfo
 *     RtlpInitializeLangRegistryInfo
 *     RtlUpdateProcessRegistryInfo
 * Callees:
 *     _RtlpMuiRegAddNeutralToInstalled
 *     _RtlpMuiRegDeserializeRegistryInfo
 *     NtClose
 *     NtOpenKey
 *     OpenGlobalizationUserSettingsKey
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlInitUnicodeString
 *     RtlpMuiRegCreateRegistryInfo
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpMuiRegLoadRegistryInfo
 *     ZwGetMUIRegistryInfo
 */

__int64 __fastcall RtlpMuiRegCreateAndLoadRegistryInfo(_QWORD *a1)
{
  _DWORD *v1; // rbx
  _DWORD *Heap; // rax
  _DWORD *v4; // rsi
  __int64 v5; // rdx
  int v6; // edi
  _DWORD *RegistryInfo; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  ULONG DataSize; // [rsp+90h] [rbp+30h] BYREF
  PVOID BaseAddress; // [rsp+98h] [rbp+38h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+40h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp+48h] BYREF

  v1 = 0LL;
  BaseAddress = 0LL;
  if ( !a1 || *a1 )
  {
    v6 = -1073741811;
    goto LABEL_15;
  }
  DataSize = 0;
  if ( ZwGetMUIRegistryInfo(0, &DataSize, 0LL) < 0 )
  {
LABEL_17:
    RegistryInfo = RtlpMuiRegCreateRegistryInfo();
    BaseAddress = RegistryInfo;
    v1 = RegistryInfo;
    if ( RegistryInfo )
    {
      v6 = RtlpMuiRegLoadRegistryInfo((__int64)RegistryInfo, 4095);
      if ( v6 >= 0 )
      {
        v6 = 0;
        v1[3] = SharedUserData.LangGenerationCount;
      }
      else
      {
        RtlpMuiRegFreeRegistryInfo((__int64)v1, 0xFFFu);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
        v1 = 0LL;
      }
      goto LABEL_15;
    }
LABEL_21:
    v6 = -1073741801;
    goto LABEL_15;
  }
  if ( !DataSize )
  {
    goto LABEL_21;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, DataSize);
  v4 = Heap;
  if ( !Heap )
  {
    v1 = BaseAddress;
    goto LABEL_21;
  }
  if ( ZwGetMUIRegistryInfo(0, &DataSize, Heap) < 0
    || (int)RtlpMuiRegDeserializeRegistryInfo(v4, DataSize, &BaseAddress) < 0
    || (v1 = BaseAddress, v6 = RtlpMuiRegAddNeutralToInstalled((__int64)BaseAddress), v6 < 0) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    goto LABEL_17;
  }
  if ( *((_QWORD *)v1 + 5) && OpenGlobalizationUserSettingsKey(0x2000000u, v5, &Handle) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Control Panel\\Desktop\\MuiCached\\MachineLanguageConfiguration");
    KeyHandle = 0LL;
    ObjectAttributes.RootDirectory = Handle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
    {
      RtlpMuiRegLoadRegistryInfo((__int64)v1, 4);
      NtClose(KeyHandle);
    }
    NtClose(Handle);
  }
  RtlpMuiRegLoadRegistryInfo((__int64)v1, 568);
LABEL_15:
  *a1 = v1;
  return (unsigned int)v6;
}
