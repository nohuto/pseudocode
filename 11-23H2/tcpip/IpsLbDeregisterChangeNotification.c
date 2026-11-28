/*
 * XREFs of IpsLbDeregisterChangeNotification @ 0x1C01D2DA0
 * Callers:
 *     IpsLbRegisterChangeNotification @ 0x1C01D3664 (IpsLbRegisterChangeNotification.c)
 *     IpsLbStartup @ 0x1C01D371C (IpsLbStartup.c)
 * Callees:
 *     <none>
 */

__int64 IpsLbDeregisterChangeNotification()
{
  __int64 result; // rax

  if ( qword_1C021DB98 )
    result = NsiDeregisterChangeNotification(&NPI_MS_IPV4_MODULEID, 7LL);
  if ( qword_1C021DBA0 )
    return NsiDeregisterChangeNotification(&NPI_MS_IPV6_MODULEID, 7LL);
  return result;
}
