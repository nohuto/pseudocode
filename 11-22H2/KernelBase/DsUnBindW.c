/*
 * XREFs of DsUnBindW @ 0x18012B940
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B373C @ 0x1800B373C (sub_1800B373C.c)
 */

DWORD __stdcall DsUnBindW(HANDLE *phDS)
{
  if ( sub_1800B373C() )
    return DsUnBindWWorker(phDS);
  sub_18002BF60(-1073741822);
  return 127;
}
