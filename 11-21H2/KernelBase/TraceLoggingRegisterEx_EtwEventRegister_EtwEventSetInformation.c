/*
 * XREFs of TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation @ 0x1800773D8
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180033C84 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation()
{
  NTSTATUS v0; // eax
  unsigned int v1; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  ProviderId = (GUID)*((_OWORD *)EventInformation - 1);
  if ( qword_180337248 )
    __fastfail(5u);
  xmmword_180337250 = 0LL;
  v0 = EtwEventRegister(&ProviderId, (PENABLECALLBACK)tlgEnableCallback, &dword_180337228, &qword_180337248);
  v1 = v0;
  if ( v0 )
  {
    if ( v0 > 0 )
      return (unsigned __int16)v0 | 0x80070000;
  }
  else
  {
    EtwEventSetInformation(
      qword_180337248,
      (EVENT_INFO_CLASS)2,
      EventInformation,
      *(unsigned __int16 *)EventInformation);
  }
  return v1;
}
