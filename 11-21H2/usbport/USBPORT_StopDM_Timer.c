/*
 * XREFs of USBPORT_StopDM_Timer @ 0x1C00321AC
 * Callers:
 *     USBPORT_StopDevice @ 0x1C002A480 (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C00094E0 (USBPORT_Core_DecIoRequestCount.c)
 */

void __fastcall USBPORT_StopDM_Timer(__int64 a1)
{
  ULONG_PTR v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  KIRQL v6; // al
  int v7; // ecx
  KIRQL v8; // dl
  KIRQL v9; // al
  __int64 v10; // r8
  KIRQL v11; // bp
  __int64 v12; // rdx
  __int64 v13; // rax

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v4 = 827616363;
    v5 = *(int *)(v1 + 1336);
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
    *(_QWORD *)(v4 + 8) = v5;
  }
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  v7 = *(_DWORD *)(v1 + 1336);
  if ( v7 == 2 || v7 == 5 )
  {
    *(_DWORD *)(v1 + 1336) = 3;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v6);
    KeCancelTimer((PKTIMER)(v1 + 2472));
    KeFlushQueuedDpcs();
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    v10 = *(_QWORD *)(a1 + 64);
    v11 = v9;
    if ( *(_QWORD *)(v10 + 40) )
    {
      v12 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v12 = 844393579;
      v13 = *(int *)(v1 + 1336);
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
      *(_QWORD *)(v12 + 8) = v13;
    }
    *(_DWORD *)(v1 + 1336) = 4;
    USBPORT_Core_DecIoRequestCount(a1, (__int64 *)(v1 + 5784), 1);
    v8 = v11;
  }
  else
  {
    v8 = v6;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v8);
}
