/*
 * XREFs of HidpPdoDevicePresenceNotificationCancelRoutine @ 0x1C0022300
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qdqq @ 0x1C0009E70 (WPP_RECORDER_SF_qdqq.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C000A110 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpPdoDevicePresenceNotificationCancelRoutine(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx
  int v4; // edx
  __int64 v5; // rdi
  _QWORD *v6; // rbp
  KIRQL v7; // r10
  _QWORD *v8; // rdx
  _QWORD *v9; // r8
  char v10; // si
  int v11; // edx
  int v12; // edx
  _QWORD *v13; // rax

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      12,
      11,
      (__int64)&WPP_837a38db02ca3b2d8c6a7afed47f884b_Traceguids);
  }
  IoReleaseCancelSpinLock(v2->CancelIrql);
  v5 = *(_QWORD *)(a1 + 64);
  v6 = *(_QWORD **)(v5 + 96);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_qdqq(
      v6[88],
      v4,
      12,
      12,
      (__int64)&WPP_837a38db02ca3b2d8c6a7afed47f884b_Traceguids,
      v6[4],
      *(_DWORD *)(v5 + 40),
      *(_QWORD *)(v5 + 80),
      (char)v2);
  }
  v7 = KeAcquireSpinLockRaiseToDpc(v6 + 246);
  v8 = (_QWORD *)v6[248];
  if ( v8 == v6 + 248 )
  {
LABEL_9:
    v10 = 0;
  }
  else
  {
    while ( 1 )
    {
      v9 = (_QWORD *)*v8;
      if ( v8 - 21 == (_QWORD *)v2 )
        break;
      v8 = (_QWORD *)*v8;
      if ( v9 == v6 + 248 )
        goto LABEL_9;
    }
    if ( (_QWORD *)v9[1] != v8 || (v13 = (_QWORD *)v8[1], (_QWORD *)*v13 != v8) )
      __fastfail(3u);
    *v13 = v9;
    v10 = 1;
    v9[1] = v13;
  }
  KeReleaseSpinLock(v6 + 246, v7);
  if ( v10 )
  {
    v2->IoStatus.Status = -1073741536;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 4;
      WPP_RECORDER_SF_qdqqd(
        v6[88],
        v11,
        12,
        13,
        (__int64)&WPP_837a38db02ca3b2d8c6a7afed47f884b_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v5 + 96) + 32LL),
        *(_DWORD *)(v5 + 40),
        *(_QWORD *)(v5 + 80),
        (char)v2,
        32);
    }
    IofCompleteRequest(v2, 0);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return;
    LOBYTE(v11) = 4;
    WPP_RECORDER_SF_qdqq(
      v6[88],
      v11,
      5,
      14,
      (__int64)&WPP_837a38db02ca3b2d8c6a7afed47f884b_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v5 + 96) + 32LL),
      *(_DWORD *)(v5 + 40),
      *(_QWORD *)(v5 + 80),
      (char)v2);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v12) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        12,
        15,
        (__int64)&WPP_837a38db02ca3b2d8c6a7afed47f884b_Traceguids);
    }
  }
}
