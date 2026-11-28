/*
 * XREFs of HidpFdoDrainDeviceResetNotifications @ 0x1C0021724
 * Callers:
 *     HidpFdoRemoveDevice @ 0x1C0032D40 (HidpFdoRemoveDevice.c)
 *     HidpFdoPnp @ 0x1C0036320 (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000C850 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000CA60 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1C001A27C (WPP_RECORDER_SF_qq.c)
 */

void __fastcall HidpFdoDrainDeviceResetNotifications(__int64 a1)
{
  __int64 v2; // rsi
  int v3; // edx
  KIRQL v4; // r15
  __int64 v5; // rax
  __int64 ****v6; // rbx
  __int64 ***v7; // rcx
  __int64 **v8; // rax
  int v9; // edx
  _QWORD *v10; // rax
  int v11; // edx
  __int64 *v12; // rax
  __int64 *v13; // rcx
  __int64 **v14; // rdx
  _IRP *v15; // rbx
  KIRQL v16; // al
  int v17; // ebx
  __int64 *v18; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v19; // [rsp+48h] [rbp-8h]

  v2 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      10,
      19,
      (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids);
  v19 = &v18;
  v18 = (__int64 *)&v18;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1896));
  if ( !*(_BYTE *)(a1 + 1904) )
  {
    *(_BYTE *)(a1 + 1904) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 672),
        v3,
        10,
        20,
        (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids,
        *(_QWORD *)a1);
    }
    v5 = *(_QWORD *)(a1 + 1928);
    if ( v5 && !*(_DWORD *)(v5 + 120) )
    {
      *(_QWORD *)(v5 + 120) = 2LL;
      v2 = *(_QWORD *)(a1 + 1928);
      *(_QWORD *)(a1 + 1928) = 0LL;
    }
    v19 = &v18;
    v6 = (__int64 ****)(a1 + 1912);
    v18 = (__int64 *)&v18;
    while ( 1 )
    {
      v7 = *v6;
      if ( *v6 == (__int64 ***)v6 )
        break;
      if ( v7[1] != (__int64 **)v6 || (v8 = *v7, (*v7)[1] != (__int64 *)v7) )
LABEL_26:
        __fastfail(3u);
      *v6 = (__int64 ***)v8;
      v9 = (_DWORD)v7 - 168;
      v8[1] = (__int64 *)v6;
      if ( _InterlockedExchange64((volatile __int64 *)v7 - 8, 0LL) )
      {
        v10 = v19;
        if ( *v19 != (__int64 *)&v18 )
          goto LABEL_26;
        v7[1] = v19;
        *v7 = &v18;
        *v10 = v7;
        v19 = (__int64 **)v7;
      }
      else
      {
        v7[1] = (__int64 **)v7;
        *v7 = (__int64 **)v7;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v9) = 4;
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a1 + 672),
            v9,
            10,
            11,
            (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids,
            *(_QWORD *)a1,
            (_BYTE)v7 + 88);
        }
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1896), v4);
  while ( 1 )
  {
    v12 = v18;
    if ( v18 == (__int64 *)&v18 )
      break;
    if ( (__int64 **)v18[1] != &v18 )
      goto LABEL_26;
    v13 = (__int64 *)*v18;
    if ( *(__int64 **)(*v18 + 8) != v18 )
      goto LABEL_26;
    v18 = (__int64 *)*v18;
    v14 = &v18;
    v15 = (_IRP *)(v12 - 21);
    v13[1] = (__int64)&v18;
    *((_DWORD *)v12 - 30) = -1073741536;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 4;
      WPP_RECORDER_SF_qqd(
        *(_QWORD *)(a1 + 672),
        (_DWORD)v14,
        10,
        12,
        (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids,
        *(_QWORD *)a1,
        (_BYTE)v12 + 88,
        32);
    }
    IofCompleteRequest(v15, 0);
  }
  if ( v2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 4;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 672),
        v11,
        10,
        21,
        (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids,
        *(_QWORD *)a1,
        v2);
    }
    IoCancelIrp((PIRP)v2);
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1896));
    v17 = *(_DWORD *)(v2 + 120);
    *(_QWORD *)(v2 + 120) = 3LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1896), v16);
    if ( v17 == 1 )
    {
      IoFreeIrp((PIRP)v2);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 640), (PVOID)v2, 0x20u);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      10,
      22,
      (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids);
}
