/*
 * XREFs of DsGetDomainControllerInfoW @ 0x18012B7E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B373C @ 0x1800B373C (sub_1800B373C.c)
 */

DWORD __stdcall DsGetDomainControllerInfoW(
        HANDLE hDs,
        LPCWSTR DomainName,
        DWORD InfoLevel,
        DWORD *pcOut,
        void **ppInfo)
{
  if ( sub_1800B373C() )
    return DsGetDomainControllerInfoWWorker(hDs, DomainName, InfoLevel, pcOut, ppInfo);
  sub_18002BF60(-1073741822);
  return 127;
}
