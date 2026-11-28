/*
 * XREFs of NtfsSingleAsync @ 0x1C0002560
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001008 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsVolumeDasdIo @ 0x1C002E958 (NtfsVolumeDasdIo.c)
 *     NtfsReadBootSector @ 0x1C00D0610 (NtfsReadBootSector.c)
 *     NtfsDefragFileInternal @ 0x1C021B928 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsWriteBootSector @ 0x1C02246E0 (NtfsWriteBootSector.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0002680 (NtfsCallStorageDriver.c)
 *     NtfsPreProcessIo @ 0x1C0002824 (NtfsPreProcessIo.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x1C004E874 (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsSingleAsync(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        char a9,
        char a10,
        char a11)
{
  unsigned int v11; // r14d
  unsigned int v12; // edi
  __int64 v13; // r15
  int v18; // edx
  __int64 v19; // rdx
  char v20; // si
  __int64 v21; // rax
  char v22; // cl
  __int64 result; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  int v26; // ecx
  int v27; // r8d
  void *v28; // rdx

  v11 = a7;
  v12 = 0;
  v13 = a8;
  if ( a4 )
  {
    if ( (PVOID)a4 != MmBadPointer )
    {
      v18 = *(_DWORD *)(a4 + 192);
      if ( v18 < 0 && *(_DWORD *)(a4 + 248) == 128 )
      {
        v25 = *(_QWORD *)(a4 + 488);
        if ( v25 )
        {
          if ( (a11 & 6) == 0
            && ((v18 & 0x6000000) == 0
             || (a11 & 8) != 0
             || (v18 & 0x2000000) != 0 && *(_QWORD *)(a4 + 616) > a5
             || (v18 & 0x4000000) != 0 && *(_QWORD *)(a4 + 616) <= a5) )
          {
            if ( qword_1C00A8260 )
            {
              qword_1C00A8260(&a5, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 96LL) + 364LL), v25, a8);
              if ( *(_BYTE *)(a1 + 28) == 4 )
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
                  goto LABEL_4;
                v28 = &EFS_OFFLOADING_WRITE_FILE;
              }
              else
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
                  goto LABEL_4;
                v28 = &EFS_OFFLOADING_READ_FILE;
              }
              McTemplateK0ixqzr2_EtwWriteTransfer(
                v26,
                (_DWORD)v28,
                v27,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 96LL) + 440LL),
                *(_QWORD *)(*(_QWORD *)(a4 + 176) + 8LL));
            }
          }
        }
      }
    }
  }
LABEL_4:
  NtfsPreProcessIo(a1, v13, 0LL);
  v19 = *(_QWORD *)(v13 + 184);
  v20 = a9;
  v21 = a6;
  v22 = a10;
  *(_BYTE *)(v19 - 72) = a9;
  *(_DWORD *)(v19 - 64) = v11;
  *(_QWORD *)(v19 - 48) = v21;
  *(_BYTE *)(v19 - 70) = v22;
  if ( (*(_DWORD *)(a1 + 12) & 0x1000008) != 0 )
  {
    v22 |= 4u;
    *(_BYTE *)(v19 - 70) = v22;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
  {
    *(_BYTE *)(v19 - 70) = v22 | 1;
    *(_DWORD *)(v19 - 56) = *(unsigned __int8 *)(a1 + 452) | 0x52434E00;
  }
  result = NtfsCallStorageDriver(a1, a2, v13, a3, a4, NtfsReserveStackStorage, 0LL);
  if ( NtfsDiskAccountingEnabled )
  {
    v24 = v11;
    if ( v20 != 4 )
    {
      v24 = 0LL;
      v12 = v11;
    }
    return FsRtlUpdateDiskCounters(v12, v24);
  }
  return result;
}
