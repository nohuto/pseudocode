/*
 * XREFs of TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 * Callers:
 *     wmain
 * Callees:
 *     __security_check_cookie
 */

__int64 TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation()
{
  NTSTATUS v0; // eax
  unsigned __int32 v1; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  ProviderId = (GUID)*((_OWORD *)EventInformation - 1);
  if ( RegHandle )
  {
    __fastfail(5u);
  }
  xmmword_14002A050 = 0LL;
  v0 = EtwEventRegister(&ProviderId, tlgEnableCallback, &dword_14002A028, &RegHandle);
  v1 = v0;
  if ( v0 )
  {
    if ( v0 > 0 )
    {
      return (unsigned __int16)v0 | 0x80070000;
    }
  }
  else
  {
    EtwEventSetInformation(RegHandle, EventProviderSetTraits, EventInformation, *(unsigned __int16 *)EventInformation);
  }
  return v1;
}
