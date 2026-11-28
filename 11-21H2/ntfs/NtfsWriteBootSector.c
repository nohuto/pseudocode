/*
 * XREFs of NtfsWriteBootSector @ 0x1C021AE50
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1C01AAE28 (NtfsSynchronizeBootSectors.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsWaitOnIo @ 0x1C00299F0 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C0029ABC (NtfsSingleAsync.c)
 *     memset @ 0x1C0038780 (memset.c)
 */

void __fastcall NtfsWriteBootSector(__int64 a1, __int64 a2, __int64 a3, void *a4, int a5)
{
  __int64 v9; // rbx
  struct _MDL *Mdl; // r12
  int i; // esi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  _BYTE v15[96]; // [rsp+80h] [rbp-88h] BYREF

  v9 = 0LL;
  memset(v15, 0, 0x5CuLL);
  Mdl = IoAllocateMdl(a4, *(_DWORD *)(a3 + 364), 0, 0, 0LL);
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC5794u);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 808852LL);
  }
  MmBuildMdlForNonPagedPool(Mdl);
  *(_QWORD *)(a2 + 8) = Mdl;
  *(_QWORD *)(a1 + 200) = v15;
  memset(v15, 0, sizeof(v15));
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL), NotificationEvent, 0);
  *(_QWORD *)(*(_QWORD *)(a1 + 200) + 88LL) = *(_QWORD *)(a1 + 496);
  for ( i = 2; i >= 0; --i )
  {
    if ( a5 == 3 || a5 == i )
    {
      switch ( i )
      {
        case 0:
          v9 = 0LL;
          goto LABEL_19;
        case 1:
          v14 = *(_QWORD *)(a3 + 432);
          if ( v14 != *(_QWORD *)(a3 + 424) )
          {
            v9 = (v14 - 1) * *(unsigned int *)(a3 + 364);
            goto LABEL_19;
          }
          break;
        case 2:
          v12 = *(_QWORD *)(a3 + 432);
          v13 = *(_QWORD *)(a3 + 424);
          if ( v13 != v12 - 1 && v13 < v12 )
          {
            v9 = v13 * *(unsigned int *)(a3 + 364);
LABEL_19:
            NtfsSingleAsync(
              a1,
              *(_DEVICE_OBJECT **)(a3 + 224),
              a3,
              (unsigned __int64)MmBadPointer,
              0LL,
              v9,
              *(_DWORD *)(a3 + 364),
              (_IRP *)a2,
              4,
              0,
              0);
            NtfsWaitOnIo(a1, (_IRP *)a2, 0);
            *(_QWORD *)(a2 + 56) = 0LL;
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
            continue;
          }
          break;
        default:
          goto LABEL_19;
      }
    }
  }
  *(_QWORD *)(a1 + 200) = 0LL;
  IoFreeMdl(Mdl);
  *(_QWORD *)(a2 + 8) = 0LL;
}
