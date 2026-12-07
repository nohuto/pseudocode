/*
 * XREFs of NtfsSingleAsync
 * Callers:
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsReadBootSector
 *     NtfsVolumeDasdIo
 *     NtfsWriteBootSector
 *     NtfsZeroEndOfSectorNonCached
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ixqzr2_EtwWriteTransfer
 *     NtfsCallStorageDriver
 *     NtfsPreProcessIo
 */

void __fastcall NtfsSingleAsync(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        ULONG64 BytesRead,
        _IRP *a8,
        char a9,
        char a10,
        char a11)
{
  ULONG v11; // r14d
  ULONG v12; // edi
  _IRP *v13; // r15
  int v18; // edx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  char v20; // si
  __int64 v21; // rax
  char v22; // cl
  ULONG64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  const EVENT_DESCRIPTOR *v27; // rdx

  v11 = BytesRead;
  v12 = 0;
  v13 = a8;
  if ( a4 )
  {
    if ( (PVOID)a4 != MmBadPointer )
    {
      v18 = *(_DWORD *)(a4 + 192);
      if ( v18 < 0 && *(_DWORD *)(a4 + 248) == 128 )
      {
        v24 = *(_QWORD *)(a4 + 488);
        if ( v24 )
        {
          if ( (a11 & 6) == 0
            && ((v18 & 0x6000000) == 0
             || (a11 & 8) != 0
             || (v18 & 0x2000000) != 0 && *(_QWORD *)(a4 + 616) > a5
             || (v18 & 0x4000000) != 0 && *(_QWORD *)(a4 + 616) <= a5) )
          {
            if ( qword_1C00A8260 )
            {
              qword_1C00A8260(&a5, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 96LL) + 364LL), v24, a8);
              if ( *(_BYTE *)(a1 + 28) == 4 )
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
                {
                  goto LABEL_4;
                }
                v27 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
              }
              else
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
                {
                  goto LABEL_4;
                }
                v27 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
              }
              McTemplateK0ixqzr2_EtwWriteTransfer(
                v25,
                v27,
                v26,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 96LL) + 440LL),
                *(_QWORD *)(*(_QWORD *)(a4 + 176) + 8LL));
            }
          }
        }
      }
    }
  }
LABEL_4:
  NtfsPreProcessIo(a1, (__int64)v13, 0);
  CurrentStackLocation = v13->Tail.Overlay.CurrentStackLocation;
  v20 = a9;
  v21 = a6;
  v22 = a10;
  CurrentStackLocation[-1].MajorFunction = a9;
  CurrentStackLocation[-1].Parameters.Read.Length = v11;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = v21;
  CurrentStackLocation[-1].Flags = v22;
  if ( (*(_DWORD *)(a1 + 12) & 0x1000008) != 0 )
  {
    v22 |= 4u;
    CurrentStackLocation[-1].Flags = v22;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
  {
    CurrentStackLocation[-1].Flags = v22 | 1;
    CurrentStackLocation[-1].Parameters.Create.Options = *(unsigned __int8 *)(a1 + 452) | 0x52434E00;
  }
  NtfsCallStorageDriver(a1, a2, v13, a3, a4, NtfsReserveStackStorage, 0LL);
  if ( NtfsDiskAccountingEnabled )
  {
    v23 = v11;
    if ( v20 != 4 )
    {
      v23 = 0LL;
      v12 = v11;
    }
    FsRtlUpdateDiskCounters(v12, v23);
  }
}
