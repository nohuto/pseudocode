/*
 * XREFs of sub_1801817C4 @ 0x1801817C4
 * Callers:
 *     RaiseFailFastException @ 0x180181600 (RaiseFailFastException.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 sub_1801817C4()
{
  unsigned int v0; // ebx
  int v1; // edi
  int InfoBuffer; // [rsp+40h] [rbp-28h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-20h] BYREF

  v0 = 0;
  v1 = 0;
  if ( ZwQueryWnfStateNameInformation(&stru_18034CA10, WnfInfoSubscribersPresent, 0LL, &InfoBuffer, 4u) >= 0
    && InfoBuffer )
  {
    v1 = ZwUpdateWnfStateData(&stru_18034CA10, 0LL, 0, 0LL, 0LL, 0, 0) >= 0;
  }
  EventDescriptor = 0LL;
  if ( !EtwEventWriteNoRegistration(&stru_1803558B0, &EventDescriptor, 0, 0LL) )
    ++v1;
  if ( !v1 )
    return (unsigned int)-1073741696;
  return v0;
}
