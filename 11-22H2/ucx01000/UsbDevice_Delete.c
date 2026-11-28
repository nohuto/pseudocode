/*
 * XREFs of UsbDevice_Delete @ 0x1C000E3D0
 * Callers:
 *     UsbDevice_Create @ 0x1C000EBF0 (UsbDevice_Create.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     Etw_UcxDeviceDelete @ 0x1C000E608 (Etw_UcxDeviceDelete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_Delete(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  KIRQL v5; // r12
  __int64 v6; // r8
  KIRQL v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 j; // rax
  __int64 v11; // rbx
  ULONG_PTR i; // r8
  _QWORD *v14; // rbx
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  __int128 v17; // [rsp+30h] [rbp-10h] BYREF

  v17 = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C002A8C0);
  v4 = *(_QWORD *)(v3 + 24);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 440));
  v6 = *(_QWORD *)(v3 + 448);
  if ( v6 != v3 + 448 )
  {
    for ( i = v6 - 56; ; i = *v14 - 56LL )
    {
      v14 = (_QWORD *)(i + 56);
      if ( v3 + 448 == i + 56 )
        break;
      if ( *(_BYTE *)(v4 + 1017) || *(_BYTE *)(i + 138) )
        KeBugCheckEx(0x144u, 0x804uLL, i, *(_QWORD *)(i + 8), 0LL);
      ObfDereferenceObjectWithTag(*(PVOID *)(i + 8), (ULONG)RootHub_USBDInterfaceV1Unregister);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 440), v5);
  *(_BYTE *)(v3 + 402) = 1;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 488));
  v8 = *(_QWORD *)(v3 + 96);
  if ( v8 == v3 + 96 )
  {
    *((_QWORD *)&v17 + 1) = &v17;
    *(_QWORD *)&v17 = &v17;
  }
  else
  {
    v17 = *(_OWORD *)(v3 + 96);
    *(_QWORD *)(v8 + 8) = &v17;
    **((_QWORD **)&v17 + 1) = &v17;
    *(_QWORD *)(v3 + 104) = v3 + 96;
    *(_QWORD *)(v3 + 96) = v3 + 96;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 488), v7);
  v9 = v17 - 192;
  for ( j = v17; ; j = v11 + 192 )
  {
    v11 = *(_QWORD *)j - 192LL;
    if ( &v17 == (__int128 *)j )
      break;
    v15 = *(_QWORD *)j;
    if ( *(_QWORD *)(*(_QWORD *)j + 8LL) != j || (v16 = *(_QWORD **)(j + 8), *v16 != j) )
      __fastfail(3u);
    *v16 = v15;
    *(_QWORD *)(v15 + 8) = v16;
    *(_QWORD *)(j + 8) = 0LL;
    *(_QWORD *)j = 0LL;
    StateMachineEngine_EventAdd((_QWORD *)(v9 + 288), 0xEBE30061);
    v9 = v11;
  }
  Etw_UcxDeviceDelete(&v17, v3);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, a2);
}
