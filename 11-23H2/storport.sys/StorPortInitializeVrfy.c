/*
 * XREFs of StorPortInitializeVrfy
 * Callers:
 *     <none>
 * Callees:
 *     StorPortInitialize
 */

__int64 __fastcall StorPortInitializeVrfy(
        PDRIVER_OBJECT DriverObject,
        const UNICODE_STRING *BugCheckParameter3,
        __int64 a3,
        __int64 a4)
{
  if ( !VerifierApiCodeSectionHandle )
  {
    VerifierApiCodeSectionHandle = (__int64)MmLockPagableDataSection(StorPortFreeDeviceBaseVrfy);
  }
  if ( !DriverObject || !BugCheckParameter3 )
  {
    KeBugCheckEx(0xF1u, 0x2000uLL, (ULONG_PTR)DriverObject, (ULONG_PTR)BugCheckParameter3, 0LL);
  }
  return StorPortInitialize(DriverObject, BugCheckParameter3, a3, a4);
}
