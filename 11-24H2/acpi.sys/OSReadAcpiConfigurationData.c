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

__int64 __fastcall OSReadAcpiConfigurationData(_QWORD *a1)
{
  unsigned int v1; // edi
  int v3; // ebx
  ULONG v5; // esi
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  HANDLE v10; // rcx
  __int64 v11; // rcx
  wchar_t *v12; // r8
  int v13; // edx
  __int64 v14; // rcx
  BOOLEAN v15; // bl
  NTSTATUS v16; // ebx
  int MessageGuid; // [rsp+20h] [rbp-29h]
  HANDLE KeyHandle; // [rsp+40h] [rbp-9h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-1h] BYREF
  HANDLE v20; // [rsp+58h] [rbp+Fh] BYREF
  UNICODE_STRING String2; // [rsp+60h] [rbp+17h] BYREF
  UNICODE_STRING String1; // [rsp+70h] [rbp+27h] BYREF
  char v23; // [rsp+80h] [rbp+37h] BYREF

  v1 = 0;
  *a1 = 0LL;
  KeyHandle = 0LL;
  v20 = 0LL;
  String1 = 0LL;
  DestinationString = 0LL;
  String2 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\Hardware\\Description\\System\\MultiFunctionAdapter");
  v3 = OSOpenUnicodeHandle(&DestinationString, 0LL, &v20);
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x10u,
        (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
        v3);
    }
    return (unsigned int)v3;
  }
  RtlInitUnicodeString(&String1, L"ACPI BIOS");
  v5 = 0;
  DestinationString.Buffer = (wchar_t *)&v23;
  DestinationString.MaximumLength = 8;
  while ( v5 < 0x3E7 )
  {
    DestinationString.Length = 0;
    RtlIntegerToUnicodeString(v5, 0xAu, &DestinationString);
    v7 = OSOpenUnicodeHandle(&DestinationString, v20, &KeyHandle);
    if ( v7 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_SL(WPP_GLOBAL_Control->AutoLogContext, v6, v8, v9, MessageGuid, DestinationString.Buffer);
      }
      v1 = v7;
LABEL_20:
      OSCloseHandle(v20);
      return v1;
    }
    if ( OSGetRegistryValue(KeyHandle, L"Identifier", a1) < 0 )
    {
      v10 = KeyHandle;
LABEL_10:
      OSCloseHandle(v10);
      goto LABEL_16;
    }
    v11 = *a1;
    v12 = (wchar_t *)(*a1 + 8LL);
    String2.Buffer = v12;
    String2.MaximumLength = *(_WORD *)(v11 + 4);
    v13 = *(_DWORD *)(v11 + 4) >> 1;
    if ( v13 )
    {
      do
      {
        v14 = (unsigned int)(v13 - 1);
        if ( v12[v14] )
        {
          break;
        }
        --v13;
      }
      while ( (_DWORD)v14 );
    }
    String2.Length = 2 * v13;
    v15 = RtlEqualUnicodeString(&String1, &String2, 1u);
    ExFreePoolWithTag((PVOID)*a1, 0);
    v10 = KeyHandle;
    if ( !v15 )
    {
      goto LABEL_10;
    }
    v16 = OSGetRegistryValue(KeyHandle, L"Configuration Data", a1);
    OSCloseHandle(KeyHandle);
    if ( v16 >= 0 )
    {
      goto LABEL_20;
    }
LABEL_16:
    ++v5;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      0x12u,
      (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids);
  }
  return 3221225524LL;
}
