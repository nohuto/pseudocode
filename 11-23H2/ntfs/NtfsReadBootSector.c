/*
 * XREFs of NtfsReadBootSector @ 0x1C00D0610
 * Callers:
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsSynchronizeBootSectors @ 0x1C01B3DF4 (NtfsSynchronizeBootSectors.c)
 *     NtfsChangeVolumeSize @ 0x1C0229DB4 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsWaitOnIo @ 0x1C0001C80 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C0002560 (NtfsSingleAsync.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C006B3D0 (NtfsPerformVerifyDiskRead.c)
 */

__int64 __fastcall NtfsReadBootSector(__int64 a1, __int64 a2, __int64 a3, void *a4, int a5)
{
  __int64 v9; // rbx
  struct _MDL *Mdl; // rax
  struct _MDL *v11; // r13
  int i; // esi
  int v13; // eax
  __int64 v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-E8h]
  int v17; // [rsp+60h] [rbp-A8h]
  _BYTE v18[96]; // [rsp+80h] [rbp-88h] BYREF

  v9 = 0LL;
  memset(v18, 0, 0x5CuLL);
  Mdl = IoAllocateMdl(a4, *(_DWORD *)(a3 + 364), 0, 0, 0LL);
  v11 = Mdl;
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC566Cu);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 808556LL);
  }
  MmBuildMdlForNonPagedPool(Mdl);
  *(_QWORD *)(a2 + 8) = v11;
  *(_QWORD *)(a1 + 200) = v18;
  memset(v18, 0, sizeof(v18));
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL), NotificationEvent, 0);
  *(_QWORD *)(*(_QWORD *)(a1 + 200) + 88LL) = *(_QWORD *)(a1 + 504);
  for ( i = 0; i <= 2; ++i )
  {
    if ( a5 == 3 || a5 == i )
    {
      if ( i )
      {
        if ( i == 1 )
        {
          v9 = *(unsigned int *)(a3 + 364) * (*(_QWORD *)(a3 + 432) - 1LL);
        }
        else if ( i == 2 )
        {
          if ( a5 == 3 || (v14 = *(_QWORD *)(a3 + 424), v14 == *(_QWORD *)(a3 + 432) - 1LL) )
          {
            i = 1;
            break;
          }
          v9 = v14 * *(unsigned int *)(a3 + 364);
        }
      }
      else
      {
        v9 = 0LL;
      }
      NtfsSingleAsync(a1, *(_QWORD *)(a3 + 224), a3, 0LL, 0LL, v9, *(_DWORD *)(a3 + 364), a2, 3, 0, 0);
      NtfsWaitOnIo(a1, (_IRP *)a2, 0);
      *(_QWORD *)(a2 + 56) = 0LL;
      v13 = *(_DWORD *)(a2 + 48);
      if ( v13 == -2147483626 )
      {
        LODWORD(v16) = *(_DWORD *)(a3 + 364);
        v17 = NtfsPerformVerifyDiskRead(a1, a3, a4, v9, v16);
        if ( v17 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v17 < 0xFFFFFFED
            && v17 != -1073741802
            && v17 != -1073741807
            && (unsigned int)(v17 + 2147483643) > 1
            && v17 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v17, 0xC56FEu);
          }
          NtfsRaiseStatusInternal(a1, v17, 0, 0, 808702LL);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_DWORD *)(a2 + 48) = 0;
        v13 = 0;
      }
      else if ( v13 == -1071579136 || v13 == -1071579096 )
      {
        break;
      }
      if ( v13 >= 0 || a5 != 3 )
        break;
    }
  }
  *(_QWORD *)(a1 + 200) = 0LL;
  IoFreeMdl(v11);
  *(_QWORD *)(a2 + 8) = 0LL;
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
  return (unsigned int)i;
}
