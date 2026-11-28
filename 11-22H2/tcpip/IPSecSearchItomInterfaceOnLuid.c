/*
 * XREFs of IPSecSearchItomInterfaceOnLuid @ 0x1C009E01C
 * Callers:
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C008AB50 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C008AFEC (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C009DD20 (IPSecResumeOffloadOnInterface.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C009DDD0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01AC0F4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecFindAndRefUpInterface @ 0x1C02634E0 (IPSecFindAndRefUpInterface.c)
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
