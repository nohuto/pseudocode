/*
 * XREFs of LdrInitShimEngineDynamic
 * Callers:
 *     <none>
 * Callees:
 *     LdrFindEntryForAddress
 *     LdrpAcquireLoaderLock
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpGetShimEngineInterface
 *     LdrpLoadShimEngine
 *     LdrpLogInternal
 *     LdrpPinModule
 *     LdrpReleaseLoaderLock
 */

__int64 __fastcall LdrInitShimEngineDynamic(PVOID DllHandle, __int64 a2)
{
  char v4; // di
  NTSTATUS EntryForAddress; // eax
  __int64 v6; // rcx
  unsigned __int8 ShimEngine; // bl
  PLDR_DATA_TABLE_ENTRY Entry; // [rsp+50h] [rbp+18h] BYREF

  Entry = 0LL;
  if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    LdrpDrainWorkQueue(0);
  }
  LdrpAcquireLoaderLock();
  if ( !g_pShimEngineModule )
  {
    g_pShimEngineModule = DllHandle;
    LdrpGetShimEngineInterface();
  }
  EntryForAddress = LdrFindEntryForAddress(DllHandle, &Entry);
  if ( EntryForAddress >= 0 )
  {
    LdrpPinModule((__int64)Entry);
    ShimEngine = LdrpLoadShimEngine(*(PCWSTR *)(a2 + 8));
  }
  else
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      3381LL,
      "LdrInitShimEngineDynamic",
      0,
      "Finding the shim engine entry failed with status 0x%08lx\n",
      EntryForAddress);
    ShimEngine = 0;
  }
  LOBYTE(v6) = -ShimEngine;
  LdrpReleaseLoaderLock(v6, 2, ShimEngine == 0 ? 0xC0000001 : 0);
  if ( !v4 )
  {
    LdrpDropLastInProgressCount();
  }
  return ShimEngine;
}
