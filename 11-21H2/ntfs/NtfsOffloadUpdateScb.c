/*
 * XREFs of NtfsOffloadUpdateScb @ 0x1C0229F04
 * Callers:
 *     NtfsOffloadWrite @ 0x1C022A14C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 */

void __fastcall NtfsOffloadUpdateScb(_QWORD *a1, __int64 a2, _FILE_OBJECT *a3, LARGE_INTEGER a4)
{
  __int64 v8; // rax
  LARGE_INTEGER v9; // rax
  int v10; // ecx
  signed __int64 v11; // rdx
  signed __int64 v12; // r8
  __int64 v13; // rax
  struct _CC_FILE_SIZES v14; // [rsp+48h] [rbp-60h] BYREF

  memset(&v14, 0, sizeof(v14));
  NtfsPurgeFileRecordCache((__int64)a1);
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  v8 = *(_QWORD *)(a2 + 480);
  if ( v8 )
    *(_QWORD *)(v8 + 96) = a1;
  if ( a4.QuadPart > *(_QWORD *)(a2 + 32) )
    a4 = *(LARGE_INTEGER *)(a2 + 32);
  *(_OWORD *)&v14.AllocationSize.LowPart = *(_OWORD *)(a2 + 24);
  v9 = *(LARGE_INTEGER *)(a2 + 40);
  if ( a4.QuadPart > v9.QuadPart )
    v9 = a4;
  v14.ValidDataLength = v9;
  NtfsWriteFileSizes((__int64)a1, a2, &v14, 1, 1, 0);
  FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
  if ( a4.QuadPart > *(_QWORD *)(a2 + 40) )
  {
    v10 = *(_DWORD *)(a2 + 192);
    if ( (v10 & 0x200) != 0 )
      v10 = *(_DWORD *)(a2 + 192);
    if ( (v10 & 0x20000) == 0 )
      goto LABEL_18;
    v11 = *(_QWORD *)(a2 + 448);
    if ( v11 >= a4.QuadPart )
    {
      if ( *(_QWORD *)(a2 + 40) <= a4.QuadPart )
      {
LABEL_18:
        *(LARGE_INTEGER *)(a2 + 40) = a4;
        goto LABEL_19;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && a4.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
      {
        v12 = (a4.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v12 < v11 )
          *(_QWORD *)(a2 + 448) = v12;
        goto LABEL_18;
      }
    }
    *(LARGE_INTEGER *)(a2 + 448) = a4;
    goto LABEL_18;
  }
LABEL_19:
  v13 = *((_QWORD *)a3 + 5);
  if ( v13 && *(_QWORD *)(v13 + 8) )
    NtfsSetBothCacheSizes((__int64)a1, a3, &v14, a2);
  FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
  NtfsPurgeFileRecordCache((__int64)a1);
  NtfsCommitCurrentTransaction((__int64)a1);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 176), 0);
}
