/*
 * XREFs of IpsLbDeregisterChangeNotification @ 0x1C01D1D50
 * Callers:
 *     IpsLbRegisterChangeNotification @ 0x1C01D2614 (IpsLbRegisterChangeNotification.c)
 *     IpsLbStartup @ 0x1C01D26CC (IpsLbStartup.c)
 * Callees:
 *     <none>
 */

__int64 IpsLbDeregisterChangeNotification()
{
  __int64 result; // rax

  if ( qword_1C021CB98 )
    result = NsiDeregisterChangeNotification(&NPI_MS_IPV4_MODULEID, 7LL);
  if ( qword_1C021CBA0 )
    return NsiDeregisterChangeNotification(&NPI_MS_IPV6_MODULEID, 7LL);
  return result;
}
