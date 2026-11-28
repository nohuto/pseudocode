/*
 * XREFs of DsFreeDomainControllerInfoW @ 0x18012B700
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B373C @ 0x1800B373C (sub_1800B373C.c)
 */

void __stdcall DsFreeDomainControllerInfoW(DWORD InfoLevel, DWORD cInfo, void *pInfo)
{
  if ( sub_1800B373C() )
    DsFreeDomainControllerInfoWWorker(InfoLevel, cInfo, pInfo);
}
