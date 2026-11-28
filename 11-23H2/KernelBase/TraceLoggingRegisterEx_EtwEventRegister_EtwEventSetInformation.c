/*
 * XREFs of TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation @ 0x18007A73C
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x1800420E4 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation()
{
  NTSTATUS v0; // eax
  unsigned int v1; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  ProviderId = (GUID)*((_OWORD *)EventInformation - 1);
  if ( RegHandle )
    __fastfail(5u);
  xmmword_1803753C8 = 0LL;
  v0 = EtwEventRegister(&ProviderId, (PENABLECALLBACK)tlgEnableCallback, &dword_1803753A0, &RegHandle);
  v1 = v0;
  if ( v0 )
  {
    if ( v0 > 0 )
      return (unsigned __int16)v0 | 0x80070000;
  }
  else
  {
    EtwEventSetInformation(RegHandle, (EVENT_INFO_CLASS)2, EventInformation, *(unsigned __int16 *)EventInformation);
  }
  return v1;
}
