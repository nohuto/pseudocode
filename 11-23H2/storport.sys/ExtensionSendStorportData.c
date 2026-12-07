/*
 * XREFs of ExtensionSendStorportData
 * Callers:
 *     RaidAdapterStorageGetInternalDataIoctl
 *     RaUnitStorageGetInternalDataIoctl
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ExtensionSendStorportData(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d

  v2 = -1073741822;
  if ( !DisableExtensionDriver && EnableExtensionCalls )
  {
    _InterlockedIncrement(&ExtRefCount);
    v2 = ((__int64 (__fastcall *)(__int64, __int64, int *))ExtSendStorportData)(a1, a2, &dword_1C0093000);
    _InterlockedDecrement(&ExtRefCount);
  }
  return v2;
}
