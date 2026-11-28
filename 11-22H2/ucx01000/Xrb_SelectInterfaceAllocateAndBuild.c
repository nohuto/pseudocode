/*
 * XREFs of Xrb_SelectInterfaceAllocateAndBuild @ 0x1C0020A70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C000CF84 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0017780 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_dqq @ 0x1C001FF84 (WPP_RECORDER_SF_dqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022C40 (memset.c)
 */

__int64 __fastcall Xrb_SelectInterfaceAllocateAndBuild(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v7; // rax
  int v8; // r9d
  int v9; // ebx
  __int64 v10; // r14
  __int64 v11; // r9
  __int16 v12; // r15
  __int64 v13; // rcx
  char *v14; // rdx
  _DWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  _WORD *v18; // rax
  char *v19; // rsi
  KSPIN_LOCK *v20; // r14
  KIRQL v21; // al
  __int64 v22; // rdi
  _QWORD *v23; // rsi
  _QWORD *v24; // rcx
  int v26; // [rsp+20h] [rbp-60h]
  __int64 v27; // [rsp+30h] [rbp-50h]
  __int128 v28; // [rsp+40h] [rbp-40h] BYREF
  __int128 v29; // [rsp+50h] [rbp-30h]
  __int128 v30; // [rsp+60h] [rbp-20h]
  __int64 v31; // [rsp+70h] [rbp-10h]
  void *v32; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v33; // [rsp+C8h] [rbp+48h]
  __int64 v34; // [rsp+D0h] [rbp+50h] BYREF

  v33 = a2;
  LODWORD(v31) = 0;
  *a4 = 0LL;
  v7 = *a3;
  v32 = 0LL;
  v34 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  if ( !v7 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_5:
      v9 = -1073741811;
LABEL_15:
      if ( v34 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
          WdfDriverGlobals,
          v34,
          Xrb_Free,
          1130LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
      }
      return (unsigned int)v9;
    }
    v8 = 31;
LABEL_4:
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      9,
      v8,
      (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
      (char)a3,
      a1);
    goto LABEL_5;
  }
  if ( a3[1] )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_5;
    v8 = 32;
    goto LABEL_4;
  }
  v10 = *(unsigned __int8 *)(v7 + 4);
  if ( (unsigned int)v10 > 0x20 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dqq((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, (__int64)a3, 0x21u, v26);
    goto LABEL_5;
  }
  v11 = *(unsigned int *)(a1 + 16);
  *(_QWORD *)&v29 = 0LL;
  v30 = 0LL;
  v12 = 24 * v10;
  v31 = 0LL;
  *((_QWORD *)&v29 + 1) = 0x100000001LL;
  *(_QWORD *)&v30 = *(_QWORD *)(a1 + 40);
  v28 = 0LL;
  LODWORD(v28) = 56;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         &v28,
         (unsigned int)ExDefaultNonPagedPoolType,
         v11,
         (unsigned __int16)(24 * v10 + 136),
         &v34,
         &v32);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v27) = v9;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        0x22u,
        (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
        a1,
        v27);
    }
    goto LABEL_15;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    v34,
    Xrb_Free,
    1074LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  memset(v32, 0, (unsigned __int16)(v12 + 136));
  *((_DWORD *)v32 + 19) = 776098392;
  *(_DWORD *)v32 = (unsigned __int16)(24 * v10 + 136);
  *((_DWORD *)v32 + 1) = *(_DWORD *)(a1 + 4);
  *((_QWORD *)v32 + 3) = a1;
  *((_DWORD *)v32 + 3) = -1412628480;
  *((_DWORD *)v32 + 2) = -1430585342;
  *((_QWORD *)v32 + 4) = v34;
  v13 = *a3;
  v14 = (char *)v32 + 112;
  *((_BYTE *)v32 + 114) = *(_BYTE *)(*a3 + 2LL);
  v14[3] = *(_BYTE *)(v13 + 3);
  *((_DWORD *)v14 + 4) = v10;
  if ( (_DWORD)v10 )
  {
    v15 = v14 + 44;
    v16 = v10;
    do
    {
      *(v15 - 1) = -1;
      *v15 = 0;
      v15 += 6;
      --v16;
    }
    while ( v16 );
  }
  v17 = v33;
  *(_WORD *)v14 = v12 + 24;
  v18 = v32;
  a3[1] = v14;
  v18[40] = 24 * v10 + 56;
  *((_WORD *)v32 + 41) = 1;
  *((_QWORD *)v32 + 13) = v17;
  v19 = (char *)v32;
  if ( *(_BYTE *)(a1 + 139) )
  {
    v20 = (KSPIN_LOCK *)(a1 + 112);
    v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
    v22 = a1 + 120;
    v23 = v19 + 48;
    v24 = *(_QWORD **)(v22 + 8);
    if ( *v24 != v22 )
      __fastfail(3u);
    v23[1] = v24;
    *v23 = v22;
    *v24 = v23;
    *(_QWORD *)(v22 + 8) = v23;
    KeReleaseSpinLock(v20, v21);
    v19 = (char *)v32;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v14) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v14,
      9,
      37,
      (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
      (char)v19);
    v19 = (char *)v32;
  }
  *a4 = v19 + 80;
  return (unsigned int)v9;
}
