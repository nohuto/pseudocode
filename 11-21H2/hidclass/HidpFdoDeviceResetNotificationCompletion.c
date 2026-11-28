/*
 * XREFs of HidpFdoDeviceResetNotificationCompletion @ 0x1C0021430
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qqd @ 0x1C000CA60 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1C001A27C (WPP_RECORDER_SF_qq.c)
 */

__int64 __fastcall HidpFdoDeviceResetNotificationCompletion(__int64 a1, __int64 a2, __int64 *a3)
{
  void *v5; // rdx
  KIRQL v6; // r14
  __int64 ****v7; // rsi
  __int64 ***v8; // rcx
  __int64 **v9; // rax
  int v10; // edx
  __int64 v11; // rcx
  KSPIN_LOCK v12; // rax
  _QWORD *v13; // rax
  int v14; // r14d
  __int64 *v15; // rax
  __int64 *v16; // rcx
  __int64 **v17; // rdx
  _IRP *v18; // rsi
  KIRQL v19; // al
  int v20; // esi
  int v21; // edx
  __int64 v23; // [rsp+30h] [rbp-20h]
  __int64 *v24; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v25; // [rsp+48h] [rbp-8h]

  v5 = &WPP_b6bdf67453b834f78bf201daad2da442_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v5) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v5,
        10,
        16,
        (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids);
      v5 = &WPP_b6bdf67453b834f78bf201daad2da442_Traceguids;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_qqd(
        a3[84],
        (_DWORD)v5,
        10,
        17,
        (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids,
        *a3,
        a2,
        *(_DWORD *)(a2 + 48));
    }
  }
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a3 + 237);
  v7 = (__int64 ****)(a3 + 239);
  v25 = &v24;
  v24 = (__int64 *)&v24;
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == (__int64 ***)v7 )
      break;
    if ( v8[1] != (__int64 **)v7 || (v9 = *v8, (*v8)[1] != (__int64 *)v8) )
LABEL_22:
      __fastfail(3u);
    *v7 = (__int64 ***)v9;
    v10 = (_DWORD)v8 - 168;
    v9[1] = (__int64 *)v7;
    if ( _InterlockedExchange64((volatile __int64 *)v8 - 8, 0LL) )
    {
      v13 = v25;
      if ( *v25 != (__int64 *)&v24 )
        goto LABEL_22;
      v8[1] = v25;
      *v8 = &v24;
      *v13 = v8;
      v25 = (__int64 **)v8;
    }
    else
    {
      v8[1] = (__int64 **)v8;
      *v8 = (__int64 **)v8;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v11 = a3[84];
        v12 = *a3;
        LOBYTE(v23) = v10;
        LOBYTE(v10) = 4;
        WPP_RECORDER_SF_qq(v11, v10, 10, 11, (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids, v12, v23);
      }
    }
  }
  a3[241] = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)a3 + 237, v6);
  v14 = *(_DWORD *)(a2 + 48);
  while ( 1 )
  {
    v15 = v24;
    if ( v24 == (__int64 *)&v24 )
      break;
    if ( (__int64 **)v24[1] != &v24 )
      goto LABEL_22;
    v16 = (__int64 *)*v24;
    if ( *(__int64 **)(*v24 + 8) != v24 )
      goto LABEL_22;
    v24 = (__int64 *)*v24;
    v17 = &v24;
    v18 = (_IRP *)(v15 - 21);
    v16[1] = (__int64)&v24;
    *((_DWORD *)v15 - 30) = v14;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v17) = 4;
      WPP_RECORDER_SF_qqd(
        a3[84],
        (_DWORD)v17,
        10,
        12,
        (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids,
        *a3,
        (_BYTE)v15 + 88,
        v14);
    }
    IofCompleteRequest(v18, 0);
  }
  v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a3 + 237);
  v20 = *(_DWORD *)(a2 + 120);
  *(_QWORD *)(a2 + 120) = 1LL;
  KeReleaseSpinLock((PKSPIN_LOCK)a3 + 237, v19);
  if ( !v20 || v20 == 3 )
  {
    IoFreeIrp((PIRP)a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)a3 + 20, (PVOID)a2, 0x20u);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v21) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v21,
      10,
      18,
      (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids);
  }
  return 3221225494LL;
}
