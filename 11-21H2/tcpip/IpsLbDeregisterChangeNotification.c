/*
 * XREFs of IpsLbDeregisterChangeNotification @ 0x1C01C963C
 * Callers:
 *     IpsLbRegisterChangeNotification @ 0x1C01C9F04 (IpsLbRegisterChangeNotification.c)
 *     IpsLbStartup @ 0x1C01C9FBC (IpsLbStartup.c)
 * Callees:
 *     <none>
 */

__int64 IpsLbDeregisterChangeNotification()
{
  __int64 result; // rax

  if ( qword_1C0213C78 )
    result = NsiDeregisterChangeNotification(&NPI_MS_IPV4_MODULEID, 7LL);
  if ( qword_1C0213C80 )
    return NsiDeregisterChangeNotification(&NPI_MS_IPV6_MODULEID, 7LL);
  return result;
}
