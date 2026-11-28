/*
 * XREFs of sub_18007A84C @ 0x18007A84C
 * Callers:
 *     sub_1800421F4 @ 0x1800421F4 (sub_1800421F4.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 sub_18007A84C()
{
  NTSTATUS v0; // eax
  unsigned int v1; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  ProviderId = (GUID)*((_OWORD *)EventInformation - 1);
  if ( RegHandle )
    __fastfail(5u);
  xmmword_1803803C8 = 0LL;
  v0 = EtwEventRegister(&ProviderId, (PENABLECALLBACK)sub_180078DF0, &dword_1803803A0, &RegHandle);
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
