/*
 * XREFs of Xrb_IsochAllocateInternal @ 0x1C0020338
 * Callers:
 *     Xrb_SecureIsochAllocate @ 0x1C0020320 (Xrb_SecureIsochAllocate.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0017780 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022C40 (memset.c)
 */

__int64 __fastcall Xrb_IsochAllocateInternal(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // edi
  __int64 v7; // r9
  int v8; // r14d
  _QWORD *v9; // rdi
  KIRQL v10; // al
  _QWORD *v11; // r8
  _QWORD *v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-50h]
  __int128 v15; // [rsp+40h] [rbp-40h] BYREF
  __int128 v16; // [rsp+50h] [rbp-30h]
  __int128 v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+70h] [rbp-10h]
  void *v19; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+48h] BYREF

  *a4 = 0LL;
  v19 = 0LL;
  v4 = 12 * a2 + 232;
  v20 = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  v7 = *(unsigned int *)(a1 + 16);
  *((_QWORD *)&v16 + 1) = 0x100000001LL;
  v17 = *(unsigned __int64 *)(a1 + 40);
  v15 = 0LL;
  LODWORD(v15) = 56;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         &v15,
         (unsigned int)ExDefaultNonPagedPoolType,
         v7,
         v4,
         &v20,
         &v19);
  if ( v8 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v20,
      Xrb_Free,
      286LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v19, 0, v4);
    *((_DWORD *)v19 + 19) = 776098392;
    *(_DWORD *)v19 = v4;
    *((_DWORD *)v19 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v19 + 3) = a1;
    *((_DWORD *)v19 + 3) = -1412628480;
    *((_DWORD *)v19 + 2) = -1430585341;
    *((_QWORD *)v19 + 4) = v20;
    v9 = v19;
    if ( *(_BYTE *)(a1 + 139) )
    {
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
      v11 = *(_QWORD **)(a1 + 128);
      v12 = v9 + 6;
      if ( *v11 != a1 + 120 )
        __fastfail(3u);
      *v12 = a1 + 120;
      v9[7] = v11;
      *v11 = v12;
      *(_QWORD *)(a1 + 128) = v12;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 112), v10);
      v9 = v19;
    }
    *a4 = v9 + 10;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v14) = v8;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        0xCu,
        (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
        a1,
        v14);
    }
    if ( v20 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        *((_QWORD *)v19 + 4),
        Xrb_Free,
        306LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    }
  }
  return (unsigned int)v8;
}
