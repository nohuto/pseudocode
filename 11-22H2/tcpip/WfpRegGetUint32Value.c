/*
 * XREFs of WfpRegGetUint32Value @ 0x1C00C1E08
 * Callers:
 *     WfpAleInitializeRegistryConfig @ 0x1C00C1C94 (WfpAleInitializeRegistryConfig.c)
 *     WfpAleReadDynamicRegValues @ 0x1C00C1FBC (WfpAleReadDynamicRegValues.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall WfpRegGetUint32Value(HANDLE KeyHandle, const WCHAR *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v5; // rdi
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  int v12; // r8d
  const char *v13; // rdx
  ULONG ResultLength; // [rsp+30h] [rbp-148h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-140h] BYREF
  _DWORD KeyValueInformation[60]; // [rsp+50h] [rbp-128h] BYREF

  ResultLength = 0;
  *a4 = 0;
  v5 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  v8 = ZwQueryValueKey(
         KeyHandle,
         &DestinationString,
         KeyValueFullInformation,
         KeyValueInformation,
         0xF0u,
         &ResultLength);
  if ( v8 != -1073741772 )
  {
    if ( v8 )
    {
      v12 = v8;
      v13 = "WFP_ERROR_NONE";
    }
    else
    {
      if ( KeyValueInformation[1] == 4 )
      {
        *a3 = *(_DWORD *)((char *)KeyValueInformation + KeyValueInformation[2]);
        *a4 = 1;
        return v5;
      }
      v12 = -1073741776;
      v13 = "WfpRegGetUint32Value";
    }
    v10 = WfpReportSysErrorAsNtStatus(v9, (int)v13, v12);
    v5 = v10;
    if ( v10 )
      WfpReportError(v10, (int)"WfpRegGetUint32Value");
  }
  return v5;
}
