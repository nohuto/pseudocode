/*
 * XREFs of HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C00076F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qdqqd @ 0x1C00075C0 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpPdoDeviceResetNotificationCancelRoutine(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx
  __int64 v4; // rdi
  __int64 v5; // rbp
  KIRQL v6; // al
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *Blink; // rdx
  __int64 v9; // rdx
  __int64 v10; // rax
  int v11; // edx

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      10,
      13,
      (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids);
  }
  IoReleaseCancelSpinLock(v2->CancelIrql);
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_QWORD *)(v4 + 96);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 1928));
  Flink = v2->Tail.Overlay.ListEntry.Flink;
  if ( (void **)Flink->Blink != &v2->Tail.CompletionKey + 6
    || (Blink = v2->Tail.Overlay.ListEntry.Blink, (void **)Blink->Flink != &v2->Tail.CompletionKey + 6) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 1928), v6);
  v2->IoStatus.Status = -1073741536;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = *(_QWORD *)(v4 + 96);
    v10 = *(_QWORD *)(v9 + 32);
    LOBYTE(v9) = 4;
    WPP_RECORDER_SF_qdqqd(
      *(_QWORD *)(v5 + 704),
      v9,
      10,
      14,
      (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids,
      v10,
      *(_DWORD *)(v4 + 40),
      *(_QWORD *)(v4 + 80),
      (char)v2,
      32);
  }
  IofCompleteRequest(v2, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v11) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v11,
        10,
        15,
        (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids);
    }
  }
}
