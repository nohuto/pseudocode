/*
 * XREFs of UcxEndpointStateEntryFunc_CompletingPendingTreePurge @ 0x1C001E820
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_CompletingPendingTreePurge(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 1168), 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      *(_QWORD *)(v1 + 1160),
      0LL);
    *(_QWORD *)(v1 + 1160) = 0LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1232))(
      WdfDriverGlobals,
      *(_QWORD *)(v1 + 320));
  }
  return 3957522626LL;
}
