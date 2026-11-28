/*
 * XREFs of TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C00246E8
 * Callers:
 *     DriverEntry @ 0x1C002B1F8 (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B440 (__security_check_cookie.c)
 */

__int64 TraceLoggingRegisterEx_EtwRegister_EtwSetInformation()
{
  unsigned __int32 v0; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  ProviderId = (GUID)*((_OWORD *)EventInformation - 1);
  if ( RegHandle )
    __fastfail(5u);
  xmmword_1C0018070 = 0LL;
  v0 = EtwRegister(&ProviderId, tlgEnableCallback, &dword_1C0018048, &RegHandle);
  if ( !v0 )
    EtwSetInformation(RegHandle, (EVENT_INFO_CLASS)2, EventInformation, *(unsigned __int16 *)EventInformation);
  return v0;
}
