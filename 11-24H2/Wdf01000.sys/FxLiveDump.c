/*
 * XREFs of FxLiveDump
 * Callers:
 *     ?_CreateForPackage@FxRequest@@SAJPEAVFxDevice@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_IRP@@PEAPEAV1@@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?DetectExcessiveAllocation@FxObject@@AEAAXXZ
 *     ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?DispatchStep2@FxPkgIo@@QEAAJPEAU_IRP@@PEAVFxIoInCallerContext@@PEAVFxIoQueue@@@Z
 *     imp_WdfDeviceWdmDispatchIrpToIoQueue
 * Callees:
 *     <none>
 */

void __fastcall FxLiveDump(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        _WDF_BUGCHECK_CODES BugCheckParameter2,
        __int64 BugCheckParameter3,
        __int64 a4)
{
  __int64 v7; // [rsp+40h] [rbp-18h]

  if ( !KeGetCurrentIrql() )
  {
    LODWORD(v7) = 0;
    DbgkWerCaptureLiveKernelDump(
      (__int64)L"WDF",
      269LL,
      17LL,
      BugCheckParameter3,
      a4,
      (__int64)FxDriverGlobals,
      0LL,
      0LL,
      v7);
  }
}
