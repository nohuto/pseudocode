/*
 * XREFs of Controller_PrepareUsbDevicesAndEndpointsForControllerReset @ 0x1C001207C
 * Callers:
 *     ControllerResetStateEntryFunc_RhPdoInDx_PrepareUsbDevicesAndEndpointsForReset @ 0x1C001E570 (ControllerResetStateEntryFunc_RhPdoInDx_PrepareUsbDevicesAndEndpointsForReset.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     UsbDevice_WalkTree @ 0x1C000445C (UsbDevice_WalkTree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Controller_PrepareUsbDevicesAndEndpointsForControllerReset(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // bl
  int v4; // ecx
  _QWORD *v5; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  _QWORD *v9; // r8
  _QWORD v11[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]

  v12 = 0LL;
  v11[1] = v11;
  v1 = (KSPIN_LOCK *)(a1 + 488);
  v11[0] = v11;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 488));
  UsbDevice_WalkTree(
    *(_QWORD *)(*(_QWORD *)(a1 + 344) + 184LL),
    1,
    (void (__fastcall *)(__int64, __int64))UsbDevice_PrepareForControllerResetCallback,
    (__int64)v11);
  KeReleaseSpinLock(v1, v3);
  v4 = v12;
  v5 = (_QWORD *)(v11[0] - 224LL);
  *(_DWORD *)(a1 + 1020) = v12;
  v6 = v5 + 28;
  v7 = v5[28] - 224LL;
  if ( v11 != v5 + 28 )
  {
    do
    {
      v8 = *v6;
      if ( *(_QWORD **)(*v6 + 8LL) != v6 || (v9 = (_QWORD *)v6[1], (_QWORD *)*v9 != v6) )
        __fastfail(3u);
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
      v6[1] = 0LL;
      *v6 = 0LL;
      StateMachineEngine_EventAdd(v5 + 36, 0xEBE300E1);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD *(__fastcall *)(__int64, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v5[1],
        UsbDevice_PrepareForControllerResetCallback,
        2827LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
      v6 = (_QWORD *)(v7 + 224);
      v5 = (_QWORD *)v7;
      v7 = *(_QWORD *)(v7 + 224) - 224LL;
    }
    while ( v11 != v6 );
    v4 = v12;
  }
  if ( !v4 )
    LOBYTE(v6) = StateMachineEngine_EventAdd((_QWORD *)(a1 + 504), 0xEBE40081);
  return (char)v6;
}
