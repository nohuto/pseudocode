/*
 * XREFs of IPSecSearchItomInterfaceOnLuid @ 0x1C0094C5C
 * Callers:
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0093520 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C00937C8 (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C0094900 (IPSecResumeOffloadOnInterface.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0094A10 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C019DCE4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecFindAndRefUpInterface @ 0x1C0258EA8 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IPSecSearchItomInterfaceOnLuid(__int64 *a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx

  result = (__int64 *)gIPSecItomIfDb;
  if ( (__int64 *)gIPSecItomIfDb == &gIPSecItomIfDb )
    return 0LL;
  v2 = *a1;
  while ( result[6] != v2 )
  {
    result = (__int64 *)*result;
    if ( result == &gIPSecItomIfDb )
      return 0LL;
  }
  return result;
}
