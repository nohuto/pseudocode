/*
 * XREFs of NtfsPerformPrefetch @ 0x1C0011D0C
 * Callers:
 *     NtfsPrefetchIndex @ 0x1C0011C1C (NtfsPrefetchIndex.c)
 *     NtfsReadUsnJournal @ 0x1C011BAC8 (NtfsReadUsnJournal.c)
 *     NtfsInitializeRecordAllocation @ 0x1C01335DC (NtfsInitializeRecordAllocation.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsStartCorruptLog @ 0x1C01893D0 (NtfsStartCorruptLog.c)
 *     NtfsScanEntireBitmap @ 0x1C0193F10 (NtfsScanEntireBitmap.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsIterateMft @ 0x1C01D1D62 (NtfsIterateMft.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

__int64 __fastcall NtfsPerformPrefetch(_FILE_OBJECT *FileObject, __int64 a2, unsigned int a3)
{
  __int64 v3; // rax
  unsigned __int32 v4; // ebx
  unsigned int v6; // eax
  __int64 v7; // r14
  ULONG v8; // esi
  NTSTATUS v9; // eax
  struct _READ_LIST *PoolWithTag; // rax
  unsigned int v11; // eax
  unsigned __int64 i; // rdx
  unsigned int v14; // r8d
  PREAD_LIST ReadLists; // [rsp+20h] [rbp-20h] BYREF
  _IO_PRIORITY_INFO PriorityInfo; // [rsp+28h] [rbp-18h] BYREF

  v3 = *((_QWORD *)FileObject + 3);
  v4 = 0;
  ReadLists = 0LL;
  if ( a2 < *(_QWORD *)(v3 + 32) )
  {
    v6 = *(_DWORD *)(v3 + 32) - a2;
    if ( a3 >= v6 )
      a3 = v6;
    if ( a3 )
    {
      PriorityInfo.PagePriority = 0;
      PriorityInfo.Size = 16;
      PriorityInfo.ThreadPriority = 0xFFFF;
      PriorityInfo.IoPriority = IoPriorityNormal;
      v7 = (unsigned int)(a2 / 4096);
      v8 = (a2 - 1 + a3) / 4096 - v7 + 1;
      v9 = IoRetrievePriorityInfo(0LL, FileObject, KeGetCurrentThread(), &PriorityInfo);
      v4 = v9;
      if ( v9 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v9 < 0xFFFFFFED
          && v9 != -1073741802
          && v9 != -1073741807
          && (unsigned int)(v9 + 2147483643) > 1
          && v9 != -1073741608 )
        {
          v14 = 1839346;
LABEL_33:
          NtfsStatusTraceAndDebugInternal(0LL, v4, v14);
        }
      }
      else
      {
        PoolWithTag = (struct _READ_LIST *)ExAllocatePoolWithTag(PoolType, 8LL * v8 + 24, 0x3066744Eu);
        ReadLists = PoolWithTag;
        if ( !PoolWithTag )
        {
          v4 = -1073741670;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_12;
          v14 = 1839354;
          goto LABEL_33;
        }
        PoolWithTag->FileObject = FileObject;
        ReadLists->IsImage = 0;
        ReadLists->NumberOfEntries = v8;
        v11 = PriorityInfo.PagePriority & 7 | 0x78;
        ReadLists->List[0].Alignment = v7 << 12;
        ReadLists->List[0].Alignment |= v11;
        for ( i = 1LL; i < v8; ++i )
          ReadLists->List[i].Alignment = *((_QWORD *)&ReadLists->NumberOfEntries + i) + 4096LL;
        v4 = MmPrefetchPages(1u, &ReadLists);
        if ( NtfsStatusDebugFlags
          && v4
          && v4 != 294
          && v4 - 298 > 1
          && v4 < 0xFFFFFFED
          && v4 != -1073741608
          && v4 != -1073741802
          && v4 != -1073741807
          && v4 + 2147483643 > 1
          && v4 != 259 )
        {
          v14 = 1839380;
          goto LABEL_33;
        }
      }
LABEL_12:
      if ( ReadLists )
        ExFreePoolWithTag(ReadLists, 0);
    }
  }
  return v4;
}
