/*
 * XREFs of IppCleanupPhysicalInterfaceRequestManager @ 0x1C019CFC0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C019D178 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C019D5DC (IppPhysicalInterfaceRequestNotification.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x1C019D8B0 (IppRemovePhysicalInterfaceRequest.c)
 */

__int64 __fastcall IppCleanupPhysicalInterfaceRequestManager(__int64 a1)
{
  KSPIN_LOCK *v1; // r15
  char v3; // bp
  unsigned int v4; // esi
  _QWORD *v5; // r14
  KIRQL v6; // r12
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rcx

  v1 = (KSPIN_LOCK *)(a1 + 22568);
  v3 = 0;
  v4 = 0;
  v5 = (_QWORD *)(a1 + 22456);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 22568));
  while ( *v5 != a1 + 16LL * v4 + 22456 )
  {
    v7 = *v5 - 16LL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
    v8 = *(_DWORD *)(v7 + 64) & 3;
    if ( v8 != 3 )
    {
      if ( v8 == 1
        || (*(_DWORD *)(v7 + 64) |= 1u,
            *(_DWORD *)(v7 + 376) = -1073741536,
            (int)IppPhysicalInterfaceRequestNotification(v7, a1) < 0) )
      {
        v3 = 1;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        goto LABEL_9;
      }
      *(_DWORD *)(v7 + 64) |= 2u;
    }
    IppRemovePhysicalInterfaceRequest(v7);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
    IppDereferencePhysicalInterfaceRequest(v7);
LABEL_9:
    ++v4;
    v5 += 2;
    if ( v4 >= 7 )
      break;
  }
  NetioShutdownWorkQueue(a1 + 22632);
  if ( v3 )
  {
    KeInitializeEvent((PRKEVENT)(a1 + 22608), NotificationEvent, 0);
    *(_BYTE *)(a1 + 22600) = 1;
  }
  KeReleaseSpinLock(v1, v6);
  if ( v3 )
    KeWaitForSingleObject((PVOID)(a1 + 22608), Executive, 0, 0, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 22592));
  v9 = *(_QWORD *)(a1 + 22576);
  *(_BYTE *)(a1 + 22600) = 0;
  RtlCleanupTimerWheel(v9);
  ExFreePoolWithTag(*(PVOID *)(a1 + 22576), 0);
  return 0LL;
}
