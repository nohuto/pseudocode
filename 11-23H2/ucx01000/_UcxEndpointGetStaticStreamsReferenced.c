/*
 * XREFs of _UcxEndpointGetStaticStreamsReferenced @ 0x1C0010100
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointGetStaticStreamsReferenced(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rbx
  KIRQL v8; // al
  __int64 v9; // rdx
  KIRQL v10; // si

  v4 = 0LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C002AA88);
  v6 = v5;
  if ( *(_QWORD *)(v5 + 80) )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v5 + 64) + 488LL));
    v9 = *(_QWORD *)(v6 + 80);
    v10 = v8;
    if ( v9 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        *(_QWORD *)(v9 + 8),
        a3,
        1206LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
      v4 = *(_QWORD *)(*(_QWORD *)(v6 + 80) + 8LL);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v6 + 64) + 488LL), v10);
  }
  return v4;
}
