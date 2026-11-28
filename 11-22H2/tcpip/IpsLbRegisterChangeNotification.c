/*
 * XREFs of IpsLbRegisterChangeNotification @ 0x1C01D2614
 * Callers:
 *     IpsLbStartup @ 0x1C01D26CC (IpsLbStartup.c)
 * Callees:
 *     memset @ 0x1C00D4400 (memset.c)
 *     IpsLbDeregisterChangeNotification @ 0x1C01D1D50 (IpsLbDeregisterChangeNotification.c)
 */

__int64 IpsLbRegisterChangeNotification()
{
  int v0; // ebx
  _QWORD v2[10]; // [rsp+20h] [rbp-50h] BYREF

  memset(v2, 0, 0x48uLL);
  v2[6] = 0xFFFFFFFFLL;
  v2[1] = &NPI_MS_IPV4_MODULEID;
  v2[3] = IpsLbInterfaceChangeCallback;
  v2[8] = &qword_1C021CB98;
  v2[5] = &qword_1C021CB98;
  LODWORD(v2[2]) = 7;
  LOBYTE(v2[4]) = 1;
  v0 = NsiRegisterChangeNotificationEx(v2);
  if ( v0 < 0
    || (v2[1] = &NPI_MS_IPV6_MODULEID,
        v2[8] = &qword_1C021CBA0,
        v2[5] = &qword_1C021CBA0,
        v0 = NsiRegisterChangeNotificationEx(v2),
        v0 < 0) )
  {
    IpsLbDeregisterChangeNotification();
  }
  return (unsigned int)v0;
}
