/*
 * XREFs of NtUserGetProcessWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IsEditionGetProcessWindowStationEntryPointSupported
 */

HWINSTA NtUserGetProcessWindowStation(void)
{
  HWINSTA v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( (int)IsEditionGetProcessWindowStationEntryPointSupported() >= 0 && qword_1C028D390 )
  {
    qword_1C028D390(&v1);
  }
  return v1;
}
