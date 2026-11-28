/*
 * XREFs of ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ @ 0x1800A1ECC
 * Callers:
 *     ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z @ 0x1800A1278 (-Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800B3498 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800CDBE0 (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __fastcall wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(_DWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  bool v4; // zf
  __int64 v5; // rax
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  if ( !a1[2] )
  {
    v2 = *(_QWORD *)a1;
    v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)(v2 + 16) = v3;
    *(_BYTE *)(v2 + 24) = 1;
    v4 = *(_QWORD *)(v3 + 32) == 0LL;
    ProviderId = *(GUID *)(*(_QWORD *)(v3 + 8) - 16LL);
    if ( !v4 )
      __fastfail(5u);
    *(_QWORD *)(v3 + 40) = 0LL;
    *(_QWORD *)(v3 + 48) = 0LL;
    if ( !EtwEventRegister(&ProviderId, tlgEnableCallback, (PVOID)v3, (PREGHANDLE)(v3 + 32)) )
      EtwEventSetInformation(
        *(_QWORD *)(v3 + 32),
        (EVENT_INFO_CLASS)2,
        *(PVOID *)(v3 + 8),
        **(unsigned __int16 **)(v3 + 8));
    v5 = *(_QWORD *)(v2 + 8);
    *(_DWORD *)(v2 + 28) = 1;
    (*(void (__fastcall **)(__int64))(v5 + 8))(v2 + 8);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, a1[2], (LPVOID)(*(_QWORD *)a1 + 8LL));
}
