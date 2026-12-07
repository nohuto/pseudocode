/*
 * XREFs of IPSecSearchItomInterfaceOnLuid
 * Callers:
 *     IPSecFindAndRefUpInterface
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecNlClientTaskOffloadDeleteInterface
 *     IPSecPauseOffloadOnInterface
 *     IPSecResumeOffloadOnInterface
 *     IPSecTaskOffloadOffloadCurrentConfigChange
 * Callees:
 *     <none>
 */

__int64 *__fastcall IPSecSearchItomInterfaceOnLuid(__int64 *a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx

  result = (__int64 *)gIPSecItomIfDb;
  if ( (__int64 *)gIPSecItomIfDb == &gIPSecItomIfDb )
  {
    return 0LL;
  }
  v2 = *a1;
  while ( result[6] != v2 )
  {
    result = (__int64 *)*result;
    if ( result == &gIPSecItomIfDb )
    {
      return 0LL;
    }
  }
  return result;
}
