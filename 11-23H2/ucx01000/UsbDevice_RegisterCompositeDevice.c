/*
 * XREFs of UsbDevice_RegisterCompositeDevice @ 0x1C0011C38
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0019C90 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014168 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qD @ 0x1C00188C8 (WPP_RECORDER_SF_qD_ea_1C00188C8.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C001899C (WPP_RECORDER_SF_qdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022C40 (memset.c)
 */

__int64 __fastcall UsbDevice_RegisterCompositeDevice(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v5; // r14
  __int64 v7; // rsi
  int v8; // edx
  int v9; // ebx
  KIRQL v10; // al
  KSPIN_LOCK *v11; // rcx
  KIRQL v12; // dl
  int v13; // edx
  __int64 v14; // rax
  unsigned int v15; // edx
  char *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r8
  int v20; // [rsp+28h] [rbp-58h]
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  __int128 v22; // [rsp+48h] [rbp-38h] BYREF
  __int128 v23; // [rsp+58h] [rbp-28h]
  __int128 v24; // [rsp+68h] [rbp-18h]
  __int64 v25; // [rsp+78h] [rbp-8h]
  void *v26; // [rsp+B8h] [rbp+38h] BYREF

  v26 = 0LL;
  v21 = 0LL;
  LODWORD(v25) = 0;
  v5 = a3;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( !a2 || !a3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        5,
        52,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids);
    }
    goto LABEL_25;
  }
  if ( *(_WORD *)(a2 + 2) != 24 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdd(WPP_GLOBAL_Control->DeviceExtension, a2, 24, 53);
LABEL_25:
    v9 = -1073741811;
LABEL_26:
    if ( v21 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a4,
             (unsigned int)v9);
  }
  if ( *(_WORD *)a2 != 256 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qD(WPP_GLOBAL_Control->DeviceExtension, a2, 24, a4);
    goto LABEL_25;
  }
  v7 = *(unsigned int *)(a2 + 20);
  if ( (unsigned int)(v7 - 1) > 0xFE )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = *(_DWORD *)(a2 + 20);
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        5,
        55,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        v20);
    }
    goto LABEL_25;
  }
  v25 = 0LL;
  *(_QWORD *)&v23 = 0LL;
  *((_QWORD *)&v23 + 1) = 0x100000001LL;
  v24 = *(unsigned __int64 *)(a1 + 16);
  v22 = 0LL;
  LODWORD(v22) = 56;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, __int64, __int64 *, void **))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         &v22,
         (unsigned int)ExDefaultNonPagedPoolType,
         1145260117LL,
         40 * v7,
         &v21,
         &v26);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        5,
        56,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids);
    }
    goto LABEL_26;
  }
  memset(v26, 0, 40 * v7);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
  v11 = (KSPIN_LOCK *)(a1 + 344);
  v12 = v10;
  if ( *(_QWORD *)(a1 + 336) )
  {
    KeReleaseSpinLock(v11, v10);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v13,
        5,
        57,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        *(_QWORD *)(a1 + 336));
    }
    v9 = -1073741436;
    goto LABEL_26;
  }
  *(_QWORD *)(a1 + 328) = v26;
  v14 = v21;
  v21 = 0LL;
  *(_QWORD *)(a1 + 336) = v14;
  *(_DWORD *)(a1 + 320) = v7;
  KeReleaseSpinLock(v11, v12);
  v15 = 0;
  if ( (_DWORD)v7 )
  {
    v16 = (char *)v26;
    v17 = 0LL;
    v18 = 0LL;
    do
    {
      *(_DWORD *)&v16[v17] = v15++;
      v17 += 40LL;
      *(_DWORD *)((char *)v26 + v17 - 36) = 1668183366;
      *(_QWORD *)((char *)v26 + v17 - 32) = a1;
      v16 = (char *)v26;
      *v5++ = (char *)v26 + v18;
      v18 += 40LL;
    }
    while ( v15 < (unsigned int)v7 );
  }
  v9 = 0;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a4,
           (unsigned int)v9);
}
