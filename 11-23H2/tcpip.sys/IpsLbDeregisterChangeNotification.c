/*
 * XREFs of IpsLbDeregisterChangeNotification
 * Callers:
 *     IpsLbRegisterChangeNotification
 *     IpsLbStartup
 * Callees:
 *     <none>
 */

__int64 IpsLbDeregisterChangeNotification()
{
  __int64 result; // rax

  if ( qword_1C021DB98 )
  {
    result = NsiDeregisterChangeNotification((__int64)&NPI_MS_IPV4_MODULEID, 7LL);
  }
  if ( qword_1C021DBA0 )
  {
    return NsiDeregisterChangeNotification((__int64)&NPI_MS_IPV6_MODULEID, 7LL);
  }
  return result;
}
