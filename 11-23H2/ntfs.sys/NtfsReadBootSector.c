/*
 * XREFs of NtfsReadBootSector
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsMountVolume
 *     NtfsSynchronizeBootSectors
 * Callees:
 *     memset
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPerformVerifyDiskRead
 *     NtfsRaiseStatusInternal
 *     NtfsSingleAsync
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWaitOnIo
 */

__int64 __fastcall NtfsReadBootSector(_LIST_ENTRY *a1, _IRP *a2, __int64 a3, PVOID VirtualAddress, int a5)
{
  __int64 v9; // rbx
  _MDL *Mdl; // rax
  _MDL *v11; // r13
  int i; // esi
  NTSTATUS Status; // eax
  __int64 v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-E8h]
  ULONG64 BytesRead; // [rsp+30h] [rbp-D8h]
  signed int v18; // [rsp+60h] [rbp-A8h]
  _BYTE v19[96]; // [rsp+80h] [rbp-88h] BYREF

  v9 = 0LL;
  memset(v19, 0, 0x5CuLL);
  Mdl = IoAllocateMdl(VirtualAddress, *(_DWORD *)(a3 + 364), 0, 0, 0LL);
  v11 = Mdl;
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC566Cu);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000009A, 0LL, 0LL, 808556LL);
  }
  MmBuildMdlForNonPagedPool(Mdl);
  a2->MdlAddress = v11;
  a1[12].Blink = (_LIST_ENTRY *)v19;
  memset(v19, 0, sizeof(v19));
  KeInitializeEvent((PRKEVENT)&a1[12].Blink->Blink, NotificationEvent, 0);
  a1[12].Blink[5].Blink = a1[31].Blink;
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
      LODWORD(BytesRead) = *(_DWORD *)(a3 + 364);
      NtfsSingleAsync((__int64)a1, *(_DEVICE_OBJECT **)(a3 + 224), a3, 0LL, 0LL, v9, BytesRead, a2, 3, 0, 0);
      NtfsWaitOnIo((__int64)a1, a2, 0LL);
      a2->IoStatus.Information = 0LL;
      Status = a2->IoStatus.Status;
      if ( Status == STATUS_VERIFY_REQUIRED )
      {
        LODWORD(v16) = *(_DWORD *)(a3 + 364);
        v18 = NtfsPerformVerifyDiskRead((__int64)a1, a3, VirtualAddress, v9, v16);
        if ( v18 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v18 < 0xFFFFFFED
            && v18 != -1073741802
            && v18 != -1073741807
            && (unsigned int)(v18 + 2147483643) > 1
            && v18 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v18, 0xC56FEu);
          }
          NtfsRaiseStatusInternal((__int64)a1, v18, 0LL, 0LL, 808702LL);
        }
        a2->IoStatus.Information = 0LL;
        a2->IoStatus.Status = 0;
        Status = 0;
      }
      else if ( Status == STATUS_FVE_LOCKED_VOLUME || Status == STATUS_FVE_CONV_RECOVERY_FAILED )
      {
        break;
      }
      if ( Status >= 0 || a5 != 3 )
      {
        break;
      }
    }
  }
  a1[12].Blink = 0LL;
  IoFreeMdl(v11);
  a2->MdlAddress = 0LL;
  NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)&a2->IoStatus.0);
  return (unsigned int)i;
}
