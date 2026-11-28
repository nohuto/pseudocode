/*
 * XREFs of HidpPdoRemoveDevice @ 0x1C0033708
 * Callers:
 *     HidpPdoPnp @ 0x1C0034620 (HidpPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qdq @ 0x1C000E550 (WPP_RECORDER_SF_qdq.c)
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 *     CompleteAllPendingReadsForPdo @ 0x1C0017EC8 (CompleteAllPendingReadsForPdo.c)
 *     StopPollingLoop @ 0x1C001E028 (StopPollingLoop.c)
 */

void __fastcall HidpPdoRemoveDevice(__int64 a1, __int64 a2)
{
  void (__fastcall *v2)(_QWORD, __int64); // rax
  __int64 v3; // rbx
  _IRP *v5; // rcx
  PVOID v6; // r8
  __int64 v7; // rcx
  _UNICODE_STRING *v8; // rcx
  _UNICODE_STRING *v9; // rcx

  v2 = *(void (__fastcall **)(_QWORD, __int64))(a2 + 120);
  v3 = a2;
  *(_DWORD *)(a2 + 4) = 1;
  if ( v2 && v2 != MmBadPointer )
    v2(*(_QWORD *)(a2 + 128), 2LL);
  if ( !*(_BYTE *)(v3 + 256) && *(int *)(a1 + 344) > 1 && *(int *)(a1 + 340) > 1 )
    IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(v3 + 48), 2u);
  v5 = (_IRP *)_InterlockedExchange64((volatile __int64 *)(v3 + 96), 0LL);
  if ( v5 )
    IoCancelIrp(v5);
  v6 = *(PVOID *)(a1 + 152);
  if ( v6 && v6 != MmBadPointer )
  {
    v7 = (__int64)v6 + 424 * *(unsigned int *)(v3 + 12);
    if ( *(_BYTE *)(v7 + 292) )
      StopPollingLoop(v7, 1);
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
        (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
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
    *(_QWORD *)(*(_QWORD *)(a1 + 288) + 8LL * *(unsigned int *)(v3 + 12)) = MmBadPointer;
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
        (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
        *(_DWORD *)(v3 + 8),
        *(_QWORD *)(v3 + 48));
    }
    v9 = *(_UNICODE_STRING **)(v3 + 56);
    if ( v9 && v9 != MmBadPointer )
    {
      RtlFreeUnicodeString(v9);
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
      (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
      *(_DWORD *)(v3 + 8),
      *(_QWORD *)(v3 + 48));
  }
}
