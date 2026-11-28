/*
 * XREFs of Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate @ 0x1C0020080
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0017780 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022C40 (memset.c)
 */

__int64 __fastcall Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate(
        __int64 a1,
        __int64 a2,
        int a3,
        _QWORD *a4)
{
  __int64 v6; // r9
  int v9; // esi
  _QWORD *v10; // rdi
  KIRQL v11; // al
  _QWORD *v12; // r8
  _QWORD *v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-50h]
  __int128 v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h]
  __int64 v18; // [rsp+58h] [rbp-28h]
  __int128 v19; // [rsp+60h] [rbp-20h]
  __int64 v20; // [rsp+70h] [rbp-10h]
  void *v21; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+48h] BYREF

  *a4 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v20 = 0LL;
  v6 = *(unsigned int *)(a1 + 16);
  v17 = 0LL;
  v18 = 0x100000001LL;
  v19 = *(unsigned __int64 *)(a1 + 40);
  v16 = 0LL;
  LODWORD(v16) = 56;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, __int64, __int64 *, void **))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         &v16,
         (unsigned int)ExDefaultNonPagedPoolType,
         v6,
         232LL,
         &v22,
         &v21);
  if ( v9 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v22,
      Xrb_Free,
      615LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v21, 0, 0xE8uLL);
    *((_DWORD *)v21 + 19) = 776098392;
    *(_DWORD *)v21 = 232;
    *((_DWORD *)v21 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v21 + 3) = a1;
    *((_DWORD *)v21 + 3) = -1412628480;
    *((_DWORD *)v21 + 2) = -1430585344;
    *((_QWORD *)v21 + 4) = v22;
    *((_WORD *)v21 + 40) = 152;
    *((_WORD *)v21 + 41) = 60;
    *((_QWORD *)v21 + 13) = a2;
    *((_DWORD *)v21 + 28) = 0;
    *((_DWORD *)v21 + 29) = a3;
    v10 = v21;
    if ( *(_BYTE *)(a1 + 139) )
    {
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
      v12 = *(_QWORD **)(a1 + 128);
      v13 = v10 + 6;
      if ( *v12 != a1 + 120 )
        __fastfail(3u);
      *v13 = a1 + 120;
      v10[7] = v12;
      *v12 = v13;
      *(_QWORD *)(a1 + 128) = v13;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 112), v11);
      v10 = v21;
    }
    *a4 = v10 + 10;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v15) = v9;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        0x15u,
        (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
        a1,
        v15);
    }
    if ( v22 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v22,
        Xrb_Free,
        642LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    }
  }
  return (unsigned int)v9;
}
