/*
 * XREFs of OSReadAcpiConfigurationData
 * Callers:
 *     ACPIInitializeAMLI
 * Callees:
 *     __security_check_cookie
 *     OSCloseHandle
 *     OSGetRegistryValue
 *     OSOpenUnicodeHandle
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_SL
 */

__int64 __fastcall OSReadAcpiConfigurationData(PVOID *a1)
{
  int v2; // eax
  int v3; // ebx
  ULONG v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  HANDLE v8; // rcx
  _WORD *v9; // rcx
  wchar_t *v10; // r8
  int v11; // edx
  __int64 v12; // rcx
  BOOLEAN v13; // bl
  NTSTATUS v14; // ebx
  int MessageGuid; // [rsp+20h] [rbp-29h]
  HANDLE KeyHandle; // [rsp+40h] [rbp-9h] BYREF
  HANDLE v18; // [rsp+48h] [rbp-1h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp+7h] BYREF
  UNICODE_STRING String2; // [rsp+60h] [rbp+17h] BYREF
  UNICODE_STRING String1; // [rsp+70h] [rbp+27h] BYREF
  char v22; // [rsp+80h] [rbp+37h] BYREF

  *a1 = 0LL;
  KeyHandle = 0LL;
  v18 = 0LL;
  String1 = 0LL;
  DestinationString = 0LL;
  String2 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\Hardware\\Description\\System\\MultiFunctionAdapter");
  v2 = OSOpenUnicodeHandle(&DestinationString, 0LL, &v18);
  v3 = v2;
  if ( v2 >= 0 )
  {
    RtlInitUnicodeString(&String1, L"ACPI BIOS");
    v4 = 0;
    DestinationString.Buffer = (wchar_t *)&v22;
    DestinationString.MaximumLength = 8;
    while ( 1 )
    {
      DestinationString.Length = 0;
      RtlIntegerToUnicodeString(v4, 0xAu, &DestinationString);
      v3 = OSOpenUnicodeHandle(&DestinationString, v18, &KeyHandle);
      if ( v3 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_SL(WPP_GLOBAL_Control->AutoLogContext, v5, v6, v7, MessageGuid, DestinationString.Buffer);
        }
        OSCloseHandle(v18);
        return (unsigned int)v3;
      }
      if ( OSGetRegistryValue(KeyHandle, L"Identifier", a1) >= 0 )
      {
        v9 = *a1;
        v10 = (wchar_t *)((char *)*a1 + 8);
        String2.Buffer = v10;
        String2.MaximumLength = v9[2];
        v11 = *((_DWORD *)v9 + 1) >> 1;
        if ( v11 )
        {
          do
          {
            v12 = (unsigned int)(v11 - 1);
            if ( v10[v12] )
            {
              break;
            }
            --v11;
          }
          while ( (_DWORD)v12 );
        }
        String2.Length = 2 * v11;
        v13 = RtlEqualUnicodeString(&String1, &String2, 1u);
        ExFreePoolWithTag(*a1, 0);
        v8 = KeyHandle;
        if ( v13 )
        {
          v14 = OSGetRegistryValue(KeyHandle, L"Configuration Data", a1);
          OSCloseHandle(KeyHandle);
          if ( v14 >= 0 )
          {
            OSCloseHandle(v18);
            return 0LL;
          }
          goto LABEL_14;
        }
      }
      else
      {
        v8 = KeyHandle;
      }
      OSCloseHandle(v8);
LABEL_14:
      if ( ++v4 >= 0x3E7 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x16u,
            0x12u,
            (LPGUID)&WPP_0ff02685c5363f18e09d8afa1fc83b4b_Traceguids);
        }
        return 3221225524LL;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      0x10u,
      (LPGUID)&WPP_0ff02685c5363f18e09d8afa1fc83b4b_Traceguids,
      v2);
  }
  return (unsigned int)v3;
}
