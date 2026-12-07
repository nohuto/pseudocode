/*
 * XREFs of memset_0
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z
 *     ?CleanupOldDwmProcess@@YAJXZ
 *     ?ConnectWithName@CPortClient@@QEAAJPEBG@Z
 *     ?DwmpCreateSessionProcessWorker@@YAKPEAX@Z
 *     ?EnsureConnected@CApiPortClient@@AEAAJXZ
 *     ?LogonDwmAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z
 *     ?MilFailFastForHR@@YAXJPEBX@Z
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     __scrt_fastfail
 *     DllMain
 *     memcpy_s
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}
