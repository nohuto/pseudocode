/*
 * XREFs of Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x1C0020E80
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C000CF84 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0017780 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_ddq @ 0x1C001FE8C (WPP_RECORDER_SF_ddq.c)
 *     WPP_RECORDER_SF_dqq @ 0x1C001FF84 (WPP_RECORDER_SF_dqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022C40 (memset.c)
 */

__int64 __fastcall Xrb_SelectInterfaceWithEndpointOffloadAllocate(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        _QWORD *a5)
{
  __int64 v5; // r15
  __int64 v8; // rax
  int v9; // r9d
  int v10; // ebx
  __int64 v11; // r14
  __int64 v12; // r9
  unsigned int v13; // r13d
  __int64 v14; // rcx
  char *v15; // rdx
  _DWORD *v16; // rax
  __int64 v17; // rcx
  _WORD *v18; // rax
  _DWORD *v19; // rdx
  __int64 v20; // rax
  char *v21; // rsi
  KSPIN_LOCK *v22; // r14
  KIRQL v23; // al
  __int64 v24; // rdi
  _QWORD *v25; // rsi
  _QWORD *v26; // rcx
  int v28; // [rsp+20h] [rbp-60h]
  __int64 v29; // [rsp+30h] [rbp-50h]
  __int64 v30; // [rsp+40h] [rbp-40h] BYREF
  __int128 v31; // [rsp+48h] [rbp-38h] BYREF
  __int128 v32; // [rsp+58h] [rbp-28h]
  __int128 v33; // [rsp+68h] [rbp-18h]
  __int64 v34; // [rsp+78h] [rbp-8h]
  __int64 v35; // [rsp+C8h] [rbp+48h]
  void *v36; // [rsp+D0h] [rbp+50h] BYREF

  v35 = a2;
  v5 = (unsigned int)a4;
  LODWORD(v34) = 0;
  v31 = 0LL;
  v36 = 0LL;
  *a5 = 0LL;
  v8 = *a3;
  v30 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  if ( !v8 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_5:
      v10 = -1073741811;
LABEL_18:
      if ( v30 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
          WdfDriverGlobals,
          v30,
          Xrb_Free,
          561LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
      }
      return (unsigned int)v10;
    }
    v9 = 13;
LABEL_4:
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      9,
      v9,
      (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
      (char)a3,
      a1);
    goto LABEL_5;
  }
  if ( a3[1] )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_5;
    v9 = 14;
    goto LABEL_4;
  }
  v11 = *(unsigned __int8 *)(v8 + 4);
  if ( (unsigned int)v11 > 0x20 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dqq((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, (__int64)a3, 0xFu, v28);
    goto LABEL_5;
  }
  if ( (unsigned int)a4 > (unsigned int)v11 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_ddq((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, (__int64)a3, a4, v28);
    goto LABEL_5;
  }
  v12 = *(unsigned int *)(a1 + 16);
  *(_QWORD *)&v32 = 0LL;
  *((_QWORD *)&v32 + 1) = 0x100000001LL;
  v31 = 0LL;
  LODWORD(v31) = 56;
  v33 = 0LL;
  v34 = 0LL;
  *(_QWORD *)&v33 = *(_QWORD *)(a1 + 40);
  v13 = (unsigned __int16)(24 * v11 + 56) + 82 * v5 + 176;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536))(
          WdfDriverGlobals,
          &v31,
          (unsigned int)ExDefaultNonPagedPoolType,
          v12,
          v13,
          &v30,
          &v36);
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v29) = v10;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        0x11u,
        (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
        a1,
        v29);
    }
    goto LABEL_18;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    v30,
    Xrb_Free,
    496LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  memset(v36, 0, v13);
  *((_DWORD *)v36 + 19) = 776098392;
  *(_DWORD *)v36 = v13;
  *((_DWORD *)v36 + 1) = *(_DWORD *)(a1 + 4);
  *((_QWORD *)v36 + 3) = a1;
  *((_DWORD *)v36 + 3) = -1412628480;
  *((_DWORD *)v36 + 2) = -1430585338;
  *((_QWORD *)v36 + 4) = v30;
  v14 = *a3;
  v15 = (char *)v36 + 128;
  *((_BYTE *)v36 + 130) = *(_BYTE *)(*a3 + 2LL);
  v15[3] = *(_BYTE *)(v14 + 3);
  *((_DWORD *)v15 + 4) = v11;
  if ( (_DWORD)v11 )
  {
    v16 = v15 + 44;
    v17 = v11;
    do
    {
      *(v16 - 1) = -1;
      *v16 = 0;
      v16 += 6;
      --v17;
    }
    while ( v17 );
  }
  *(_WORD *)v15 = 24 * v11 + 24;
  v18 = v36;
  a3[1] = v15;
  v18[40] = v13 - 80;
  *((_WORD *)v36 + 41) = 59;
  *((_QWORD *)v36 + 13) = v35;
  *((_DWORD *)v36 + 28) = v5;
  v19 = (char *)v36 + (unsigned __int16)(24 * v11 + 56) + 128;
  *((_QWORD *)v36 + 15) = v19;
  if ( (_DWORD)v5 )
  {
    v20 = v5;
    do
    {
      *v19 = 82;
      v19 = (_DWORD *)((char *)v19 + 82);
      --v20;
    }
    while ( v20 );
  }
  v21 = (char *)v36;
  if ( *(_BYTE *)(a1 + 139) )
  {
    v22 = (KSPIN_LOCK *)(a1 + 112);
    v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
    v24 = a1 + 120;
    v25 = v21 + 48;
    v26 = *(_QWORD **)(v24 + 8);
    if ( *v26 != v24 )
      __fastfail(3u);
    v25[1] = v26;
    *v25 = v24;
    *v26 = v25;
    *(_QWORD *)(v24 + 8) = v25;
    KeReleaseSpinLock(v22, v23);
    v21 = (char *)v36;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v19) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v19,
      9,
      20,
      (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
      (char)v21);
    v21 = (char *)v36;
  }
  *a5 = v21 + 80;
  return (unsigned int)v10;
}
