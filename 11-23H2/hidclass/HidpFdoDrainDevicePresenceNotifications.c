/*
 * XREFs of HidpFdoDrainDevicePresenceNotifications @ 0x1C00228D4
 * Callers:
 *     HidpFdoRemoveDevice @ 0x1C0032B00 (HidpFdoRemoveDevice.c)
 *     HidpFdoPnp @ 0x1C0035EC0 (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00072C0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C00074D0 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall HidpFdoDrainDevicePresenceNotifications(__int64 a1)
{
  int v2; // edx
  KIRQL v3; // si
  __int64 **v4; // rdx
  __int64 *v5; // rcx
  __int64 *v6; // rax
  __int64 *v7; // rax
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 *v10; // rdx
  _IRP *v11; // rdi
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v13; // [rsp+48h] [rbp-8h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      12,
      19,
      (__int64)&WPP_837a38db02ca3b2d8c6a7afed47f884b_Traceguids);
  v13 = &v12;
  v12 = (__int64)&v12;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1936));
  if ( !*(_BYTE *)(a1 + 1944) )
  {
    *(_BYTE *)(a1 + 1944) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 672),
        v2,
        12,
        20,
        (__int64)&WPP_837a38db02ca3b2d8c6a7afed47f884b_Traceguids,
        *(_QWORD *)a1);
    }
    v13 = &v12;
    v4 = (__int64 **)(a1 + 1952);
    v12 = (__int64)&v12;
    while ( 1 )
    {
      v5 = *v4;
      if ( *v4 == (__int64 *)v4 )
        break;
      if ( (__int64 **)v5[1] != v4
        || (v6 = (__int64 *)*v5, *(__int64 **)(*v5 + 8) != v5)
        || (*v4 = v6, v6[1] = (__int64)v4, v7 = v13, (__int64 *)*v13 != &v12) )
      {
LABEL_20:
        __fastfail(3u);
      }
      v5[1] = (__int64)v13;
      *v5 = (__int64)&v12;
      *v7 = (__int64)v5;
      v13 = v5;
      _InterlockedExchange64(v5 - 8, 0LL);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1936), v3);
  while ( 1 )
  {
    result = v12;
    if ( (__int64 *)v12 == &v12 )
      break;
    if ( *(__int64 **)(v12 + 8) != &v12 )
      goto LABEL_20;
    v9 = *(_QWORD *)v12;
    if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 )
      goto LABEL_20;
    v12 = *(_QWORD *)v12;
    v10 = &v12;
    v11 = (_IRP *)(result - 168);
    *(_QWORD *)(v9 + 8) = &v12;
    *(_DWORD *)(result - 168 + 48) = -1073741536;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 4;
      WPP_RECORDER_SF_qqd(
        *(_QWORD *)(a1 + 672),
        (_DWORD)v10,
        12,
        10,
        (__int64)&WPP_837a38db02ca3b2d8c6a7afed47f884b_Traceguids,
        *(_QWORD *)a1,
        result + 88,
        32);
    }
    IofCompleteRequest(v11, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return WPP_RECORDER_SF_(
             WPP_GLOBAL_Control->DeviceExtension,
             5,
             12,
             21,
             (__int64)&WPP_837a38db02ca3b2d8c6a7afed47f884b_Traceguids);
  return result;
}
