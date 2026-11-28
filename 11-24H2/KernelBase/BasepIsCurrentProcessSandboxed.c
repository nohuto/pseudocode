/*
 * XREFs of BasepIsCurrentProcessSandboxed @ 0x1801907CC
 * Callers:
 *     CreateProcessInternalW @ 0x18006B760 (CreateProcessInternalW.c)
 * Callees:
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

bool BasepIsCurrentProcessSandboxed()
{
  char v0; // bl
  BOOLEAN HasCapability[8]; // [rsp+20h] [rbp-D8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-D0h] BYREF
  _BYTE CapabilitySid[80]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE CapabilityGroupSid[80]; // [rsp+90h] [rbp-68h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"AgenticAppContainer");
  v0 = 0;
  if ( RtlDeriveCapabilitySidsFromName(&DestinationString, CapabilityGroupSid, CapabilitySid) < 0 )
    return 0;
  HasCapability[0] = 0;
  if ( RtlCheckTokenCapability(0LL, CapabilitySid, HasCapability) >= 0 )
    return HasCapability[0] != 0;
  return v0;
}
