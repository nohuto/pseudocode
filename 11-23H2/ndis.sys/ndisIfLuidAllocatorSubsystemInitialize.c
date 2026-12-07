/*
 * XREFs of ?ndisIfLuidAllocatorSubsystemInitialize@@YAJXZ
 * Callers:
 *     ?ndisIfInitializePhase1@@YAJXZ
 * Callees:
 *     memmove
 *     NdisCloseConfiguration
 *     NdisConvertNdisStatusToNtStatus
 *     NdisOpenConfigurationKeyByIndex
 *     NdisOpenProtocolConfiguration
 *     NdisReadConfiguration
 */

NTSTATUS ndisIfLuidAllocatorSubsystemInitialize(void)
{
  ULONG v0; // r14d
  unsigned __int16 Length; // r12
  wchar_t *Buffer; // r15
  size_t v3; // rbx
  void **Pool2; // rax
  void **v5; // rdi
  _QWORD *v6; // rax
  int v7; // ebx
  NTSTATUS result; // eax
  UNICODE_STRING Keyword; // [rsp+30h] [rbp-48h] BYREF
  UNICODE_STRING v10; // [rsp+40h] [rbp-38h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-28h] BYREF
  UNICODE_STRING KeyName; // [rsp+60h] [rbp-18h] BYREF
  int Status; // [rsp+B0h] [rbp+38h] BYREF
  PNDIS_CONFIGURATION_PARAMETER ParameterValue; // [rsp+B8h] [rbp+40h] BYREF
  NDIS_HANDLE ConfigurationHandle; // [rsp+C0h] [rbp+48h] BYREF
  PVOID KeyHandle; // [rsp+C8h] [rbp+50h] BYREF

  Status = 0;
  qword_1C00F5E98 = (__int64)&qword_1C00F5E90;
  qword_1C00F5E90 = &qword_1C00F5E90;
  KeInitializeMutex(&Mutex, 0xFFFFu);
  if ( !RtlCheckRegistryKey(1u, (PWSTR)L"Ndis\\IfTypes")
    || (result = RtlCreateRegistryKey(1u, (PWSTR)L"Ndis\\IfTypes"), result >= 0) )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"Ndis\\IfTypes");
    ConfigurationHandle = 0LL;
    NdisOpenProtocolConfiguration(&Status, &ConfigurationHandle, &DestinationString);
    if ( Status )
    {
      return NdisConvertNdisStatusToNtStatus(Status);
    }
    else
    {
      v0 = 0;
      while ( 1 )
      {
        KeyHandle = 0LL;
        NdisOpenConfigurationKeyByIndex(&Status, ConfigurationHandle, v0++, &KeyName, &KeyHandle);
        if ( Status )
        {
          break;
        }
        ParameterValue = 0LL;
        Keyword.Buffer = (wchar_t *)L"IfType";
        *(_QWORD *)&Keyword.Length = 917516LL;
        NdisReadConfiguration(&Status, &ParameterValue, KeyHandle, &Keyword, NdisParameterInteger);
        if ( !Status )
        {
          Length = ParameterValue->ParameterData.StringData.Length;
          v10.Buffer = (wchar_t *)L"IfUsedNetLuidIndices";
          *(_QWORD *)&v10.Length = 2752552LL;
          NdisReadConfiguration(&Status, &ParameterValue, KeyHandle, &v10, NdisParameterBinary);
          if ( Status )
          {
            Buffer = 0LL;
            v3 = 0LL;
          }
          else
          {
            Buffer = ParameterValue->ParameterData.StringData.Buffer;
            v3 = ParameterValue->ParameterData.StringData.Length;
          }
          Pool2 = (void **)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(2 * v3 + 64), 'fiDN');
          v5 = Pool2;
          *((_WORD *)Pool2 + 8) = Length;
          if ( (_DWORD)v3 )
          {
            *((_DWORD *)Pool2 + 10) = v3;
            Pool2[6] = Pool2 + 8;
            Pool2[7] = (char *)Pool2 + v3 + 64;
            memmove(Pool2 + 8, Buffer, v3);
            memmove(v5[7], Buffer, v3);
          }
          v6 = qword_1C00F5E90;
          if ( *((PVOID **)qword_1C00F5E90 + 1) != &qword_1C00F5E90 )
          {
            __fastfail(3u);
          }
          *v5 = qword_1C00F5E90;
          v5[1] = &qword_1C00F5E90;
          v6[1] = v5;
          qword_1C00F5E90 = v5;
        }
      }
      v7 = NdisConvertNdisStatusToNtStatus(Status);
      if ( ConfigurationHandle )
      {
        NdisCloseConfiguration(ConfigurationHandle);
      }
      return v7;
    }
  }
  return result;
}
