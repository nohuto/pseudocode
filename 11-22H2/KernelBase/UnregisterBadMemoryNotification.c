/*
 * XREFs of UnregisterBadMemoryNotification @ 0x180177C70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __cdecl UnregisterBadMemoryNotification(PVOID RegistrationHandle)
{
  int v1; // eax

  v1 = RtlUnsubscribeWnfStateChangeNotification((PWNF_USER_CALLBACK)RegistrationHandle);
  if ( v1 >= 0 )
    return 1;
  sub_18002BF60(v1);
  return 0;
}
