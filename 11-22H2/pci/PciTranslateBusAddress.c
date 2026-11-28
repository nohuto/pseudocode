/*
 * XREFs of PciTranslateBusAddress @ 0x1C0002890
 * Callers:
 *     <none>
 * Callees:
 *     PciNextBusInSegment @ 0x1C0002298 (PciNextBusInSegment.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciTranslateBusAddress(unsigned int a1, unsigned int a2, unsigned __int64 a3, _DWORD *a4, __int64 a5)
{
  char v9; // bp
  _QWORD *v10; // rdx
  __int64 BusInSegment; // rsi
  __int64 v12; // rax
  NTSTATUS v13; // edi
  __int64 v14; // rdi
  _RANGE_LIST_ITERATOR Iterator; // [rsp+30h] [rbp-48h] BYREF
  PRTL_RANGE Range; // [rsp+90h] [rbp+18h] BYREF

  Range = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  v9 = 1;
  if ( KeGetCurrentIrql() >= 2u )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, unsigned __int64, _DWORD *, __int64))PcipSavedTranslateBusAddress)(
             a1,
             a2,
             a3,
             a4,
             a5);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  v10 = PciSegmentList;
  if ( !PciSegmentList )
  {
LABEL_36:
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
    KeLeaveCriticalRegion();
    return 0;
  }
  while ( 1 )
  {
    BusInSegment = v10[2];
    if ( BusInSegment )
      break;
LABEL_27:
    v10 = (_QWORD *)*v10;
    if ( !v10 )
      goto LABEL_36;
  }
  while ( *(_DWORD *)(BusInSegment + 292) != a2 )
  {
    BusInSegment = PciNextBusInSegment((_QWORD *)BusInSegment);
    if ( !BusInSegment )
      goto LABEL_27;
  }
  while ( 1 )
  {
    v12 = *(_QWORD *)(BusInSegment + 144);
    if ( !v12 || (*(_DWORD *)(v12 + 916) & 4) == 0 )
      break;
    BusInSegment = *(_QWORD *)(BusInSegment + 104);
  }
  v13 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(BusInSegment + 32), 0LL, File, 1u, 0x20u);
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  if ( v13 < 0 )
    return 0;
  if ( *(_DWORD *)(BusInSegment + 4) != 1 )
    goto LABEL_19;
  switch ( *a4 )
  {
    case 0:
      goto LABEL_24;
    case 1:
LABEL_10:
      v14 = *(_QWORD *)(BusInSegment + 688);
      goto LABEL_11;
    case 2:
      goto LABEL_24;
    case 3:
      goto LABEL_10;
    case 4:
    case 6:
LABEL_24:
      v14 = *(_QWORD *)(BusInSegment + 680);
LABEL_11:
      if ( v14 )
      {
        KeEnterCriticalRegion();
        KeWaitForSingleObject(*(PVOID *)(v14 + 8), Executive, 0, 0, 0LL);
        RtlGetFirstRange(*(PRTL_RANGE_LIST *)(v14 + 40), &Iterator, &Range);
        while ( Range && a3 >= Range->Start )
        {
          if ( (a3 <= Range->Start || Range->End >= a3) && !Range->Owner )
          {
            v9 = 0;
            break;
          }
          RtlGetNextRange(&Iterator, &Range, 1u);
        }
        KeSetEvent(*(PRKEVENT *)(v14 + 8), 0, 0);
        KeLeaveCriticalRegion();
LABEL_19:
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(BusInSegment + 32), 0LL, 0x20u);
        if ( !v9 )
          return v9;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, unsigned __int64, _DWORD *, __int64))PcipSavedTranslateBusAddress)(
                 a1,
                 a2,
                 a3,
                 a4,
                 a5);
      }
      break;
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(BusInSegment + 32), 0LL, 0x20u);
  return 0;
}
