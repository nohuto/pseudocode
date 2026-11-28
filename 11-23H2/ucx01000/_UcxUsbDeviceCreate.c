/*
 * XREFs of _UcxUsbDeviceCreate @ 0x1C000CA40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C000CF84 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0017780 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxUsbDeviceCreate(__int64 a1, __int64 a2, __int64 *a3, int *a4, _QWORD *a5)
{
  __int64 v8; // r13
  __int64 v9; // r12
  __int64 v10; // rcx
  int *v11; // rsi
  int v12; // ebx
  __int64 v13; // rdi
  __int64 v14; // r14
  __int64 v15; // rdx
  _QWORD *v16; // r12
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // edx
  _QWORD *v20; // rcx
  int v21; // edx
  int v23; // edx
  __int64 v24; // [rsp+40h] [rbp-31h]
  int v25; // [rsp+50h] [rbp-21h] BYREF
  __int64 v26; // [rsp+54h] [rbp-1Dh]
  int v27; // [rsp+5Ch] [rbp-15h]
  __int64 (__fastcall *v28)(); // [rsp+60h] [rbp-11h]
  int v29; // [rsp+68h] [rbp-9h]
  int v30; // [rsp+6Ch] [rbp-5h]
  __int128 v31; // [rsp+70h] [rbp-1h]
  void *v32; // [rsp+80h] [rbp+Fh]
  char v33; // [rsp+E0h] [rbp+6Fh]
  __int64 v34; // [rsp+E8h] [rbp+77h] BYREF

  LODWORD(v26) = 0;
  *a5 = 0LL;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(*a3 + 8),
         off_1C002A8C0);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C002A870);
  v24 = v9;
  v32 = off_1C002A8C0;
  v10 = *a3;
  v29 = 1;
  v30 = 1;
  v28 = UsbDevice_EvtDestroyCallback;
  v26 = 0LL;
  v27 = 0;
  v25 = 56;
  v31 = 0LL;
  if ( a4 )
  {
    *((_QWORD *)a4 + 4) = *(_QWORD *)(v10 + 8);
    v11 = &v25;
  }
  else
  {
    *(_QWORD *)&v31 = *(_QWORD *)(v10 + 8);
    a4 = &v25;
    v11 = 0LL;
  }
  v34 = 0LL;
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, int *, __int64 *))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          a4,
          &v34);
  if ( v12 >= 0 )
  {
    if ( v11 )
      v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *, _QWORD))(WdfFunctions_01015 + 1624))(
              WdfDriverGlobals,
              v34,
              v11,
              0LL);
    if ( v12 >= 0 )
    {
      v13 = v34;
      v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v34,
              off_1C002A8C0);
      *(_DWORD *)v14 = 1769366852;
      *(_QWORD *)(v14 + 16) = v13;
      *(_QWORD *)(v14 + 24) = v9;
      v15 = *(_QWORD *)(*a3 + 8);
      *(_QWORD *)(v14 + 32) = v15;
      *(_QWORD *)(v14 + 40) = *(_QWORD *)(*a3 + 80);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        v15,
        UcxUsbDeviceCreate,
        863LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
      *(_WORD *)(v14 + 398) = 256;
      v16 = (_QWORD *)(v14 + 64);
      *(_BYTE *)(v14 + 400) = 1;
      *(_BYTE *)(v14 + 396) = 0;
      v17 = *a3;
      *(_OWORD *)(v14 + 256) = *(_OWORD *)(*a3 + 24);
      *(_OWORD *)(v14 + 272) = *(_OWORD *)(v17 + 40);
      *(_OWORD *)(v14 + 288) = *(_OWORD *)(v17 + 56);
      *(_QWORD *)(v14 + 304) = *(_QWORD *)(v17 + 72);
      v18 = *a3;
      *(_OWORD *)(v14 + 136) = *(_OWORD *)(*a3 + 88);
      *(_OWORD *)(v14 + 152) = *(_OWORD *)(v18 + 104);
      *(_OWORD *)(v14 + 168) = *(_OWORD *)(v18 + 120);
      *(_OWORD *)(v14 + 184) = *(_OWORD *)(v18 + 136);
      *(_OWORD *)(v14 + 200) = *(_OWORD *)(v18 + 152);
      *(_OWORD *)(v14 + 216) = *(_OWORD *)(v18 + 168);
      *(_QWORD *)(v14 + 232) = *(_QWORD *)(v18 + 184);
      *(_QWORD *)(v14 + 88) = v14 + 80;
      *(_QWORD *)(v14 + 80) = v14 + 80;
      *(_QWORD *)(v14 + 104) = v14 + 96;
      *(_QWORD *)(v14 + 96) = v14 + 96;
      *(_QWORD *)(v14 + 56) = v14 + 48;
      *(_QWORD *)(v14 + 48) = v14 + 48;
      *(_QWORD *)(v14 + 72) = 0LL;
      *(_QWORD *)(v14 + 64) = 0LL;
      KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 344));
      KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 440));
      *(_QWORD *)(v14 + 456) = v14 + 448;
      *(_QWORD *)(v14 + 448) = v14 + 448;
      KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 128));
      *(_QWORD *)(v14 + 120) = v14 + 112;
      *(_QWORD *)(v14 + 112) = v14 + 112;
      LOBYTE(v19) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v24 + 488));
      v33 = v19;
      if ( *(_BYTE *)(v8 + 396) )
      {
        v12 = -1073741810;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v19) = 4;
          WPP_RECORDER_SF_qd(
            WPP_GLOBAL_Control->DeviceExtension,
            v19,
            5,
            14,
            (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
            *(_QWORD *)(v8 + 16),
            14);
          LOBYTE(v19) = v33;
        }
      }
      else
      {
        v20 = *(_QWORD **)(v8 + 56);
        if ( *v20 != v8 + 48 )
          __fastfail(3u);
        *v16 = v8 + 48;
        *(_QWORD *)(v14 + 72) = v20;
        *v20 = v16;
        *(_QWORD *)(v8 + 56) = v16;
        ++*(_DWORD *)(v24 + 496);
        *(_BYTE *)(v14 + 399) = *(_BYTE *)(v8 + 399);
        *(_BYTE *)(v14 + 400) = *(_BYTE *)(v8 + 399);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v24 + 488), v19);
      if ( v12 < 0 )
      {
        if ( v13 )
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v13);
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v21) = 4;
          WPP_RECORDER_SF_qq(
            WPP_GLOBAL_Control->DeviceExtension,
            v21,
            5,
            15,
            (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
            v13,
            v14);
        }
        *a5 = v13;
        *(_QWORD *)(*a3 + 16) = v13;
        *a3 = 0LL;
      }
      goto LABEL_14;
    }
  }
  v23 = v34;
  if ( v34 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v23) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v23,
      5,
      13,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      v12);
LABEL_14:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v21) = 5;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v21,
        5,
        16,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        v12);
    }
  }
  return (unsigned int)v12;
}
