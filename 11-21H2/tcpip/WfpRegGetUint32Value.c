/*
 * XREFs of WfpRegGetUint32Value @ 0x1C00BB8E8
 * Callers:
 *     WfpAleReadDynamicRegValues @ 0x1C00BB608 (WfpAleReadDynamicRegValues.c)
 *     WfpAleInitializeRegistryConfig @ 0x1C00BB774 (WfpAleInitializeRegistryConfig.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall WfpRegGetUint32Value(HANDLE KeyHandle, const WCHAR *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v5; // rdi
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  int v11; // r8d
  const char *v12; // rdx
  __int64 v13; // rax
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
      v11 = v8;
      v12 = "WFP_ERROR_NONE";
    }
    else
    {
      if ( KeyValueInformation[1] == 4 )
      {
        *a3 = *(_DWORD *)((char *)KeyValueInformation + KeyValueInformation[2]);
        *a4 = 1;
        return v5;
      }
      v11 = -1073741776;
      v12 = "WfpRegGetUint32Value";
    }
    v13 = WfpReportSysErrorAsNtStatus(v9, (int)v12, v11);
    v5 = v13;
    if ( v13 )
      WfpReportError(v13, (int)"WfpRegGetUint32Value");
  }
  return v5;
}
