/*
 * XREFs of _CmGetDeviceInterfaceClassGuid
 * Callers:
 *     _CmGetDeviceInterfaceMappedPropertyFromComposite
 *     IopProcessSetInterfaceState
 *     PiSwCompleteCreate
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceInterfaceClassGuidString
 *     RtlGUIDFromString
 *     RtlInitUnicodeStringEx
 */

NTSTATUS __fastcall CmGetDeviceInterfaceClassGuid(__int64 a1, const wchar_t *a2, GUID *a3)
{
  NTSTATUS result; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-78h] BYREF
  WCHAR SourceString[40]; // [rsp+30h] [rbp-68h] BYREF

  DestinationString = 0LL;
  result = CmGetDeviceInterfaceClassGuidString(a1, a2, SourceString);
  if ( result >= 0 )
  {
    result = RtlInitUnicodeStringEx(&DestinationString, SourceString);
    if ( result >= 0 )
    {
      return RtlGUIDFromString(&DestinationString, a3);
    }
  }
  return result;
}
