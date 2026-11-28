/*
 * XREFs of HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000EDCC
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00065F0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqq @ 0x1C0009E70 (WPP_RECORDER_SF_qdqq.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C000A110 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall HidpFdoEnqueuePdoDevicePresenceNotification(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  int v6; // edx
  KIRQL v7; // r12
  unsigned int v8; // r14d
  __int64 *v9; // rdi
  __int64 **v10; // rcx
  __int64 v11; // rax
  int v12; // edx
  __int64 *v13; // rcx
  __int64 **v14; // rax
  int v15; // edx

  v4 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      12,
      24,
      (__int64)&WPP_837a38db02ca3b2d8c6a7afed47f884b_Traceguids);
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1936));
  if ( *(_BYTE *)(a1 + 1944) == 1 )
  {
    v8 = -1073741823;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 3;
      WPP_RECORDER_SF_qdqqd(
        *(_QWORD *)(a1 + 672),
        v6,
        12,
        25,
        (__int64)&WPP_837a38db02ca3b2d8c6a7afed47f884b_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v4 + 48),
        a3,
        1);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 4;
      WPP_RECORDER_SF_qdqq(
        *(_QWORD *)(a1 + 672),
        v6,
        12,
        26,
        (__int64)&WPP_837a38db02ca3b2d8c6a7afed47f884b_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v4 + 48),
        a3);
    }
    v9 = (__int64 *)(a3 + 168);
    *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
    *(_QWORD *)(a3 + 120) = v4;
    v10 = *(__int64 ***)(a1 + 1960);
    if ( *v10 != (__int64 *)(a1 + 1952) )
      goto LABEL_22;
    *v9 = a1 + 1952;
    *(_QWORD *)(a3 + 176) = v10;
    *v10 = v9;
    *(_QWORD *)(a1 + 1960) = v9;
    v11 = _InterlockedExchange64(
            (volatile __int64 *)(a3 + 104),
            (__int64)&HidpPdoDevicePresenceNotificationCancelRoutine);
    if ( !v11 )
    {
      v8 = 259;
      goto LABEL_18;
    }
    _InterlockedExchange64((volatile __int64 *)(a3 + 104), v11);
    v8 = -1073741808;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_qdqqd(
        *(_QWORD *)(a1 + 672),
        v6,
        12,
        27,
        (__int64)&WPP_837a38db02ca3b2d8c6a7afed47f884b_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v4 + 48),
        a3,
        16);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_qdqq(
          *(_QWORD *)(a1 + 672),
          v12,
          12,
          28,
          (__int64)&WPP_837a38db02ca3b2d8c6a7afed47f884b_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
          *(_DWORD *)(v4 + 8),
          *(_QWORD *)(v4 + 48),
          a3);
      }
    }
    v13 = (__int64 *)*v9;
    if ( *(__int64 **)(*v9 + 8) != v9 || (v14 = *(__int64 ***)(a3 + 176), *v14 != v9) )
LABEL_22:
      __fastfail(3u);
    *v14 = v13;
    v13[1] = (__int64)v14;
  }
LABEL_18:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1936), v7);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v15) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v15,
      12,
      29,
      (__int64)&WPP_837a38db02ca3b2d8c6a7afed47f884b_Traceguids);
  }
  return v8;
}
