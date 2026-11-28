/*
 * XREFs of NtfsOffloadUpdateScb @ 0x1C0232DE4
 * Callers:
 *     NtfsOffloadWrite @ 0x1C023302C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetBothCacheSizes @ 0x1C0015DC4 (NtfsSetBothCacheSizes.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 */

void __fastcall NtfsOffloadUpdateScb(__int64 a1, __int64 a2, _FILE_OBJECT *a3, LARGE_INTEGER a4)
{
  __int64 v8; // rax
  LARGE_INTEGER v9; // rax
  signed __int64 v10; // rdx
  signed __int64 v11; // r8
  __int64 v12; // rax
  struct _CC_FILE_SIZES v13; // [rsp+48h] [rbp-60h] BYREF

  memset(&v13, 0, sizeof(v13));
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  v8 = *(_QWORD *)(a2 + 480);
  if ( v8 )
    *(_QWORD *)(v8 + 96) = a1;
  if ( a4.QuadPart > *(_QWORD *)(a2 + 32) )
    a4 = *(LARGE_INTEGER *)(a2 + 32);
  *(_OWORD *)&v13.AllocationSize.LowPart = *(_OWORD *)(a2 + 24);
  v9 = *(LARGE_INTEGER *)(a2 + 40);
  if ( a4.QuadPart > v9.QuadPart )
    v9 = a4;
  v13.ValidDataLength = v9;
  NtfsWriteFileSizes(a1, a2, &v13, 1, 1, 0);
  FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
  if ( a4.QuadPart > *(_QWORD *)(a2 + 40) )
  {
    *(_DWORD *)(a2 + 192) = *(_DWORD *)(a2 + 192);
    if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
    {
      v10 = *(_QWORD *)(a2 + 448);
      if ( v10 < a4.QuadPart )
      {
LABEL_15:
        *(LARGE_INTEGER *)(a2 + 448) = a4;
        goto LABEL_16;
      }
      if ( *(_QWORD *)(a2 + 40) > a4.QuadPart )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && a4.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v11 = (a4.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v11 < v10 )
            *(_QWORD *)(a2 + 448) = v11;
          goto LABEL_16;
        }
        goto LABEL_15;
      }
    }
LABEL_16:
    *(LARGE_INTEGER *)(a2 + 40) = a4;
  }
  v12 = *((_QWORD *)a3 + 5);
  if ( v12 && *(_QWORD *)(v12 + 8) )
    NtfsSetBothCacheSizes(a1, a3, &v13, a2);
  FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
  NtfsPurgeFileRecordCache(a1);
  NtfsCommitCurrentTransaction(a1);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
}
