/*
 * XREFs of NtfsOffloadUpdateScb
 * Callers:
 *     NtfsOffloadWrite
 * Callees:
 *     __security_check_cookie
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCommitCurrentTransaction
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     NtfsSetBothCacheSizes
 *     NtfsWriteFileSizes
 */

void __fastcall NtfsOffloadUpdateScb(_QWORD *a1, __int64 a2, _FILE_OBJECT *a3, LARGE_INTEGER a4)
{
  __int64 v8; // rax
  LARGE_INTEGER v9; // rax
  signed __int64 v10; // rdx
  signed __int64 v11; // r8
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  _CC_FILE_SIZES v13; // [rsp+48h] [rbp-60h] BYREF

  memset(&v13, 0, sizeof(v13));
  NtfsPurgeFileRecordCache((__int64)a1);
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  v8 = *(_QWORD *)(a2 + 480);
  if ( v8 )
  {
    *(_QWORD *)(v8 + 96) = a1;
  }
  if ( a4.QuadPart > *(_QWORD *)(a2 + 32) )
  {
    a4 = *(LARGE_INTEGER *)(a2 + 32);
  }
  *(_OWORD *)&v13.AllocationSize.LowPart = *(_OWORD *)(a2 + 24);
  v9 = *(LARGE_INTEGER *)(a2 + 40);
  if ( a4.QuadPart > v9.QuadPart )
  {
    v9 = a4;
  }
  v13.ValidDataLength = v9;
  NtfsWriteFileSizes((__int64)a1, a2, &v13, 1, 1, 0);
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
          {
            *(_QWORD *)(a2 + 448) = v11;
          }
          goto LABEL_16;
        }
        goto LABEL_15;
      }
    }
LABEL_16:
    *(LARGE_INTEGER *)(a2 + 40) = a4;
  }
  SectionObjectPointer = a3->SectionObjectPointer;
  if ( SectionObjectPointer && SectionObjectPointer->SharedCacheMap )
  {
    NtfsSetBothCacheSizes((__int64)a1, a3, &v13, a2);
  }
  FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
  NtfsPurgeFileRecordCache((__int64)a1);
  NtfsCommitCurrentTransaction((__int64)a1);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 176), 0);
}
