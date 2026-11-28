/*
 * XREFs of UsbDevice_EvtRemoteWakeRequestCancel @ 0x1C00113B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0013480 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_EvtRemoteWakeRequestCancel(__int64 a1)
{
  _QWORD *v2; // rbx
  KIRQL v3; // al
  __int64 v4; // rdx
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  LOWORD(v6) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a1,
    &v6);
  v2 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                   WdfDriverGlobals,
                   v7,
                   off_1C002A8C0);
  v3 = KeAcquireSpinLockRaiseToDpc(v2 + 43);
  v4 = *(_QWORD *)(*((_QWORD *)&v6 + 1) + 8LL);
  if ( v4 )
  {
    if ( v2[42] )
    {
      *(_QWORD *)(v4 + 24) = 0LL;
      *(_QWORD *)(v4 + 32) = 0LL;
    }
  }
  else
  {
    v2[44] = 0LL;
    v2[45] = 0LL;
  }
  KeReleaseSpinLock(v2 + 43, v3);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a1,
           3221225760LL);
}
