/*
 * XREFs of HidpPdoRemoveDevice @ 0x1C0012BA4
 * Callers:
 *     HidpPdoPnp @ 0x1C0034430 (HidpPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qdq @ 0x1C000E520 (WPP_RECORDER_SF_qdq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 *     CompleteAllPendingReadsForPdo @ 0x1C001877C (CompleteAllPendingReadsForPdo.c)
 *     StopPollingLoop @ 0x1C001E7A8 (StopPollingLoop.c)
 */

void __fastcall HidpPdoRemoveDevice(__int64 a1, __int64 a2)
{
  void (__fastcall *v2)(_QWORD, __int64); // rax
  __int64 v3; // rdi
  _IRP *v5; // rcx
  char *v6; // r8
  char *v7; // rcx
  _UNICODE_STRING *v8; // rcx
  KIRQL v9; // al
  _UNICODE_STRING *v10; // rcx

  v2 = *(void (__fastcall **)(_QWORD, __int64))(a2 + 120);
  *(_DWORD *)(a2 + 4) = 1;
  v3 = a2;
  if ( v2 && v2 != MmBadPointer )
    v2(*(_QWORD *)(a2 + 128), 2LL);
  if ( !*(_BYTE *)(v3 + 256) && *(int *)(a1 + 344) > 1 && *(int *)(a1 + 340) > 1 )
    IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(v3 + 48), 2u);
  v5 = (_IRP *)_InterlockedExchange64((volatile __int64 *)(v3 + 96), 0LL);
  if ( v5 )
    IoCancelIrp(v5);
  v6 = *(char **)(a1 + 152);
  if ( v6 && v6 != MmBadPointer )
  {
    v7 = &v6[424 * *(unsigned int *)(v3 + 12)];
    if ( v7[292] )
    {
      LOBYTE(a2) = 1;
      StopPollingLoop(v7, a2);
    }
    if ( !*(_BYTE *)(v3 + 73) )
      CompleteAllPendingReadsForPdo(v3);
  }
  if ( !*(_BYTE *)(a1 + 588) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_qdq(
        *(_QWORD *)(a1 + 672),
        a2,
        2,
        42,
        (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
        *(_DWORD *)(v3 + 8),
        *(_QWORD *)(v3 + 48));
    }
    v8 = *(_UNICODE_STRING **)(v3 + 56);
    if ( v8 )
    {
      if ( v8 != MmBadPointer )
      {
        RtlFreeUnicodeString(v8);
        ExFreePoolWithTag(*(PVOID *)(v3 + 56), 0);
        *(_QWORD *)(v3 + 56) = MmBadPointer;
      }
    }
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2032));
    *(_QWORD *)(*(_QWORD *)(a1 + 288) + 8LL * *(unsigned int *)(v3 + 12)) = MmBadPointer;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2032), v9);
LABEL_29:
    ObfDereferenceObject(*(PVOID *)(v3 + 48));
    IoDeleteDevice(*(PDEVICE_OBJECT *)(v3 + 48));
    return;
  }
  if ( *(_BYTE *)(v3 + 73) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_qdq(
        *(_QWORD *)(a1 + 672),
        a2,
        2,
        43,
        (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
        *(_DWORD *)(v3 + 8),
        *(_QWORD *)(v3 + 48));
    }
    v10 = *(_UNICODE_STRING **)(v3 + 56);
    if ( v10 && v10 != MmBadPointer )
    {
      RtlFreeUnicodeString(v10);
      ExFreePoolWithTag(*(PVOID *)(v3 + 56), 0);
      *(_QWORD *)(v3 + 56) = MmBadPointer;
    }
    goto LABEL_29;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qdq(
      *(_QWORD *)(a1 + 672),
      a2,
      2,
      44,
      (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
      *(_DWORD *)(v3 + 8),
      *(_QWORD *)(v3 + 48));
  }
}
