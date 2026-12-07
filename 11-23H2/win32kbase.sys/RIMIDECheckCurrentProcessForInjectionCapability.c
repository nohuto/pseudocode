/*
 * XREFs of RIMIDECheckCurrentProcessForInjectionCapability
 * Callers:
 *     NtUserInitializeGenericHidInjection
 *     NtUserInitializeInputDeviceInjection
 *     NtUserInitializePointerDeviceInjectionEx
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserSetFeatureReportResponse
 * Callees:
 *     <none>
 */

__int64 RIMIDECheckCurrentProcessForInjectionCapability()
{
  NTSTATUS v0; // eax
  unsigned __int8 v1; // dl
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  BOOLEAN HasCapability; // [rsp+40h] [rbp+8h] BYREF

  HasCapability = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"inputInjection");
  v0 = RtlCapabilityCheck(0LL, &DestinationString, &HasCapability);
  v1 = 0;
  if ( v0 >= 0 )
  {
    return HasCapability;
  }
  return v1;
}
