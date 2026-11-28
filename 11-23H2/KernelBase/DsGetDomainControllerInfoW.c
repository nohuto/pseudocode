/*
 * XREFs of DsGetDomainControllerInfoW @ 0x1801240D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x1800B362C (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

DWORD __stdcall DsGetDomainControllerInfoW(
        HANDLE hDs,
        LPCWSTR DomainName,
        DWORD InfoLevel,
        DWORD *pcOut,
        void **ppInfo)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    return DsGetDomainControllerInfoWWorker(hDs, DomainName, InfoLevel, pcOut, ppInfo);
  BaseSetLastNTError(-1073741822);
  return 127;
}
