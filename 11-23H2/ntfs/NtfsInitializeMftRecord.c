/*
 * XREFs of NtfsInitializeMftRecord @ 0x1C013E824
 * Callers:
 *     NtfsCloneFileRecord @ 0x1C013E6E4 (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A22F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01FF180 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 * Callees:
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 */

__int64 __fastcall NtfsInitializeMftRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void *a5, char a6)
{
  __int64 v10; // r9
  int v11; // ecx
  int v12; // edx
  __int16 v13; // ax
  __int16 v14; // ax
  __int64 v15; // rdx
  __int64 result; // rax

  if ( a5 )
  {
    v10 = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
    if ( *(_DWORD *)a3 == 15 )
    {
      v12 = *(_DWORD *)(a4 + 24);
      v11 = 2;
    }
    else
    {
      v11 = 3;
      v12 = 8;
    }
    *(LARGE_INTEGER *)(a4 + 8) = NtfsWriteLog(
                                   a1,
                                   *(_QWORD *)(a2 + 48),
                                   a5,
                                   0,
                                   0LL,
                                   0,
                                   v11,
                                   (__int64 *)a4,
                                   v12,
                                   v10,
                                   0,
                                   0,
                                   *(_DWORD *)(a2 + 360));
    memset((void *)(a4 + 18), 0, (unsigned int)(*(_DWORD *)(a2 + 360) - 18));
  }
  v13 = *(_WORD *)(a4 + 16);
  if ( !v13 )
  {
    *(_WORD *)(a4 + 16) = 1;
    v13 = 1;
  }
  *(_WORD *)(a3 + 6) = v13;
  strcpy((char *)a4, "FILE0");
  v14 = (*(_DWORD *)(a2 + 360) >> 9) + 1;
  *(_WORD *)(a4 + 6) = v14;
  *(_WORD *)(a4 + 48) = 1;
  v15 = (unsigned __int16)(2 * v14 + 55) & 0xFFF8;
  *(_DWORD *)(a4 + 24) = v15;
  *(_WORD *)(a4 + 20) = v15;
  *(_WORD *)(a4 + 22) = a6 != 0 ? 2 : 0;
  *(_DWORD *)(a4 + 28) = *(_DWORD *)(a2 + 360);
  *(_WORD *)(a4 + 42) = *(_WORD *)(a3 + 4);
  *(_DWORD *)(a4 + 44) = *(_DWORD *)a3;
  result = (unsigned int)(v15 + 8);
  *(_DWORD *)(a4 + 24) = result;
  *(_DWORD *)(v15 + a4) = -1;
  *(_DWORD *)(v15 + a4 + 4) = 289896834;
  return result;
}
