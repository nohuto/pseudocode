/*
 * XREFs of Xrb_Free @ 0x1C000A9D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Xrb_Free(ULONG_PTR BugCheckParameter3)
{
  __int64 v2; // rax
  KSPIN_LOCK *v4; // rdi
  KIRQL v5; // al
  __int64 v6; // r9
  _QWORD *v7; // rdx
  _QWORD *v8; // r8

  v2 = *(_QWORD *)(BugCheckParameter3 - 56);
  if ( *(_DWORD *)(BugCheckParameter3 - 4) != 776098392 )
    KeBugCheckEx(0x144u, 3uLL, 0LL, BugCheckParameter3, *(_QWORD *)(v2 + 8));
  if ( *(_DWORD *)(BugCheckParameter3 - 68) != -1412628480 )
    KeBugCheckEx(0x144u, 1uLL, 0LL, BugCheckParameter3, *(_QWORD *)(v2 + 8));
  if ( *(_BYTE *)(v2 + 139) )
  {
    v4 = (KSPIN_LOCK *)(v2 + 112);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
    v6 = *(_QWORD *)(BugCheckParameter3 - 32);
    v7 = (_QWORD *)(BugCheckParameter3 - 32);
    if ( *(_QWORD *)(v6 + 8) != BugCheckParameter3 - 32 || (v8 = (_QWORD *)v7[1], (_QWORD *)*v8 != v7) )
      __fastfail(3u);
    *v8 = v6;
    *(_QWORD *)(v6 + 8) = v8;
    v7[1] = 0LL;
    *v7 = 0LL;
    KeReleaseSpinLock(v4, v5);
  }
  if ( *(_QWORD *)(BugCheckParameter3 - 40) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    *(_QWORD *)(BugCheckParameter3 - 40) = 0LL;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(
    WdfDriverGlobals,
    *(_QWORD *)(BugCheckParameter3 - 48));
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
           WdfDriverGlobals,
           *(_QWORD *)(BugCheckParameter3 - 48),
           Xrb_Free,
           702LL,
           "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
}
