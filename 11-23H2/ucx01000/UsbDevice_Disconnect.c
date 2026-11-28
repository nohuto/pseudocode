/*
 * XREFs of UsbDevice_Disconnect @ 0x1C0001E60
 * Callers:
 *     _UcxControllerSetFailed @ 0x1C00012C0 (_UcxControllerSetFailed.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     UsbDevice_WalkTree @ 0x1C000445C (UsbDevice_WalkTree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UsbDevice_Disconnect(__int64 a1, int a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbp
  KIRQL v5; // r14
  _QWORD *v6; // rdi
  _QWORD *i; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rbx
  _QWORD *result; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // rdi
  _QWORD v14[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C002A8C0);
  v4 = *(_QWORD *)(v3 + 24);
  v14[1] = v14;
  v14[0] = v14;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 488));
  if ( a2 )
  {
    v6 = (_QWORD *)(v3 + 48);
    for ( i = (_QWORD *)*v6; ; i = (_QWORD *)v8[8] )
    {
      v8 = i - 8;
      if ( v6 == i )
        break;
      if ( *((_DWORD *)v8 + (unsigned int)(*((_DWORD *)v8 + 69) - 1) + 71) == a2 )
        UsbDevice_WalkTree(v8, 0LL, UsbDevice_DisconnectCallback, v14);
    }
  }
  else
  {
    UsbDevice_WalkTree(v3, 0LL, UsbDevice_DisconnectCallback, v14);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 488), v5);
  v9 = v14[0] - 208LL;
  result = (_QWORD *)v14[0];
  while ( 1 )
  {
    v13 = *result - 208LL;
    if ( v14 == result )
      break;
    v11 = *result;
    if ( *(_QWORD **)(*result + 8LL) != result || (v12 = (_QWORD *)result[1], (_QWORD *)*v12 != result) )
      __fastfail(3u);
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
    result[1] = 0LL;
    *result = 0LL;
    if ( *(_BYTE *)(v9 + 763) )
      StateMachineEngine_EventAdd(v9 + 288, 3957522544LL);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      *(_QWORD *)(v9 + 8),
      UsbDevice_DisconnectCallback,
      608LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    result = (_QWORD *)(v13 + 208);
    v9 = v13;
  }
  return result;
}
