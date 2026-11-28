/*
 * XREFs of Xrb_Allocate @ 0x1C0009F50
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0017780 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022C40 (memset.c)
 */

__int64 __fastcall Xrb_Allocate(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v4; // r9
  int v6; // edx
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // xmm1_8
  int v11; // edx
  char *v12; // r14
  KSPIN_LOCK *v14; // r15
  KIRQL v15; // al
  __int64 v16; // rbx
  _QWORD *v17; // r14
  _QWORD *v18; // rcx
  __m256i v19; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v20[24]; // [rsp+60h] [rbp-20h]
  void *v21; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v23; // [rsp+C0h] [rbp+40h] BYREF

  v2 = (unsigned int)ExDefaultNonPagedPoolType;
  *a2 = 0LL;
  v4 = *(unsigned int *)(a1 + 16);
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  *(__int64 *)((char *)&v19.m256i_i64[2] + 4) = 0x100000000LL;
  *(_QWORD *)v20 = *(_QWORD *)(a1 + 40);
  *(_OWORD *)((char *)v19.m256i_i64 + 4) = 0LL;
  v19.m256i_i32[0] = 56;
  *(_OWORD *)&v20[8] = 0LL;
  v19.m256i_i32[7] = 1;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __m256i *, __int64, __int64, __int64, __int64 *, void **))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         &v19,
         v2,
         v4,
         232LL,
         &v22,
         &v21);
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        9,
        10,
        (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
        a1,
        v7);
    }
  }
  else
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v22,
      Xrb_Free,
      152LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v21, 0, 0xE8uLL);
    *((_DWORD *)v21 + 19) = 776098392;
    *(_DWORD *)v21 = 232;
    *((_DWORD *)v21 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v21 + 3) = a1;
    *((_DWORD *)v21 + 3) = -1412628480;
    *((_DWORD *)v21 + 2) = -1430585344;
    *((_QWORD *)v21 + 4) = v22;
    v8 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                       WdfDriverGlobals,
                       *(_QWORD *)(a1 + 48),
                       off_1C002A8E8)
                   + 8);
    v9 = *(_QWORD *)(a1 + 48);
    v19 = *(__m256i *)(v8 + 120);
    *(_OWORD *)v20 = *(_OWORD *)(v8 + 152);
    v10 = *(_QWORD *)(v8 + 168);
    *(_QWORD *)v20 = v9;
    *(_QWORD *)&v20[16] = v10;
    v19.m256i_i64[3] = 0x100000001LL;
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __m256i *, _QWORD, __int64 *))(WdfFunctions_01015 + 1976))(
           WdfDriverGlobals,
           &v19,
           0LL,
           &v23);
    if ( v7 >= 0 )
    {
      *((_QWORD *)v21 + 5) = v23;
      v12 = (char *)v21;
      if ( *(_BYTE *)(a1 + 139) )
      {
        v14 = (KSPIN_LOCK *)(a1 + 112);
        v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
        v16 = a1 + 120;
        v17 = v12 + 48;
        v18 = *(_QWORD **)(v16 + 8);
        if ( *v18 != v16 )
          __fastfail(3u);
        v17[1] = v18;
        *v17 = v16;
        *v18 = v17;
        *(_QWORD *)(v16 + 8) = v17;
        KeReleaseSpinLock(v14, v15);
        v12 = (char *)v21;
      }
      *a2 = v12 + 80;
      return (unsigned int)v7;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        v11,
        9,
        11,
        (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
        a1,
        v7);
    }
  }
  if ( v22 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v22,
      Xrb_Free,
      202LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  }
  if ( v23 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  return (unsigned int)v7;
}
