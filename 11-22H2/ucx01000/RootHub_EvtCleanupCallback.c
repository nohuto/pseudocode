/*
 * XREFs of RootHub_EvtCleanupCallback @ 0x1C0015090
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppz_EtwWriteTransfer @ 0x1C000C764 (McTemplateK0ppz_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RootHub_EvtCleanupCallback(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rdi
  KIRQL v4; // al

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C002A938);
  v3 = *(_QWORD *)(v1 + 176);
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    McTemplateK0ppz_EtwWriteTransfer(
      v2,
      &UCX_ETW_EVENT_UCX_ROOTHUB_DELETE,
      0LL,
      *(_QWORD *)(v3 + 40),
      *(_QWORD *)(v1 + 8),
      0LL);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 488));
  *(_QWORD *)(v3 + 344) = 0LL;
  --*(_DWORD *)(v3 + 496);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 488), v4);
}
