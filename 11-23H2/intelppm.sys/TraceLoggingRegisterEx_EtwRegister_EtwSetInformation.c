/*
 * XREFs of TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 * Callers:
 *     ProcLibRegisterEtw
 * Callees:
 *     __security_check_cookie
 */

__int64 TraceLoggingRegisterEx_EtwRegister_EtwSetInformation()
{
  unsigned __int32 v0; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  ProviderId = (GUID)*((_OWORD *)EventInformation - 1);
  if ( RegHandle )
  {
    __fastfail(5u);
  }
  xmmword_1C0016060 = 0LL;
  v0 = EtwRegister(&ProviderId, tlgEnableCallback, &dword_1C0016038, &RegHandle);
  if ( !v0 )
  {
    EtwSetInformation(RegHandle, EventProviderSetTraits, EventInformation, (ULONG)*(unsigned __int16 *)EventInformation);
  }
  return v0;
}
