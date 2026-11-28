/*
 * XREFs of HidpFdoCompleteDevicePresenceNotification @ 0x1C00226D8
 * Callers:
 *     HidNotifyPresence @ 0x1C0017D80 (HidNotifyPresence.c)
 * Callees:
 *     WPP_RECORDER_SF_qqd @ 0x1C00074D0 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000C4C0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall HidpFdoCompleteDevicePresenceNotification(_QWORD *a1)
{
  KIRQL v2; // r8
  __int64 **v3; // rdx
  __int64 *v4; // rcx
  __int64 *v5; // rax
  __int64 *v6; // rax
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 *v9; // rdx
  _IRP *v10; // rdi
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v12; // [rsp+48h] [rbp-8h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        5,
        12,
        16,
        (__int64)&WPP_837a38db02ca3b2d8c6a7afed47f884b_Traceguids);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qd(a1[84], 4, 12, 17, (__int64)&WPP_837a38db02ca3b2d8c6a7afed47f884b_Traceguids, *a1, 0);
  }
  v2 = KeAcquireSpinLockRaiseToDpc(a1 + 242);
  v3 = (__int64 **)(a1 + 244);
  v12 = &v11;
  v11 = (__int64)&v11;
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == (__int64 *)v3 )
      break;
    if ( (__int64 **)v4[1] != v3
      || (v5 = (__int64 *)*v4, *(__int64 **)(*v4 + 8) != v4)
      || (*v3 = v5, v5[1] = (__int64)v3, v6 = v12, (__int64 *)*v12 != &v11) )
    {
LABEL_19:
      __fastfail(3u);
    }
    v4[1] = (__int64)v12;
    *v4 = (__int64)&v11;
    *v6 = (__int64)v4;
    v12 = v4;
    _InterlockedExchange64(v4 - 8, 0LL);
  }
  KeReleaseSpinLock(a1 + 242, v2);
  while ( 1 )
  {
    result = v11;
    if ( (__int64 *)v11 == &v11 )
      break;
    if ( *(__int64 **)(v11 + 8) != &v11 )
      goto LABEL_19;
    v8 = *(_QWORD *)v11;
    if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 )
      goto LABEL_19;
    v11 = *(_QWORD *)v11;
    v9 = &v11;
    v10 = (_IRP *)(result - 168);
    *(_QWORD *)(v8 + 8) = &v11;
    *(_DWORD *)(result - 168 + 48) = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_qqd(
        a1[84],
        (_DWORD)v9,
        12,
        10,
        (__int64)&WPP_837a38db02ca3b2d8c6a7afed47f884b_Traceguids,
        *a1,
        result + 88,
        0);
    }
    IofCompleteRequest(v10, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return WPP_RECORDER_SF_(
             WPP_GLOBAL_Control->DeviceExtension,
             5,
             12,
             18,
             (__int64)&WPP_837a38db02ca3b2d8c6a7afed47f884b_Traceguids);
  return result;
}
