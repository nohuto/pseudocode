/*
 * XREFs of NtfsPerformPrefetch
 * Callers:
 *     NtfsInitializeRecordAllocation
 *     NtfsIterateMft
 *     NtfsMountVolume
 *     NtfsPrefetchIndex
 *     NtfsReadUsnJournal
 *     NtfsScanEntireBitmap
 *     NtfsSetupUsnJournal
 *     NtfsStartCorruptLog
 * Callees:
 *     __security_check_cookie
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsPerformPrefetch(PFILE_OBJECT FileObject, __int64 a2, unsigned int a3)
{
  _DWORD *FsContext; // rax
  unsigned __int32 v4; // ebx
  unsigned int v6; // eax
  __int64 v7; // r14
  ULONG v8; // edi
  NTSTATUS v9; // eax
  _READ_LIST *PoolWithTag; // rax
  unsigned int v11; // eax
  unsigned __int64 i; // rdx
  unsigned int v14; // r8d
  PREAD_LIST ReadLists; // [rsp+20h] [rbp-20h] BYREF
  _IO_PRIORITY_INFO PriorityInfo; // [rsp+28h] [rbp-18h] BYREF

  FsContext = FileObject->FsContext;
  v4 = 0;
  ReadLists = 0LL;
  if ( a2 < *((_QWORD *)FsContext + 4) )
  {
    v6 = FsContext[8] - a2;
    if ( a3 >= v6 )
    {
      a3 = v6;
    }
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
          && v9 != STATUS_MORE_PROCESSING_REQUIRED
          && v9 != STATUS_END_OF_FILE
          && (unsigned int)(v9 + 2147483643) > 1
          && v9 != STATUS_CANT_WAIT )
        {
          v14 = 1839347;
LABEL_33:
          NtfsStatusTraceAndDebugInternal(0LL, v4, v14);
        }
      }
      else
      {
        PoolWithTag = (_READ_LIST *)ExAllocatePoolWithTag(PoolType, 8LL * v8 + 24, '0ftN');
        ReadLists = PoolWithTag;
        if ( !PoolWithTag )
        {
          v4 = -1073741670;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_12;
          }
          v14 = 1839355;
          goto LABEL_33;
        }
        PoolWithTag->FileObject = FileObject;
        ReadLists->IsImage = 0;
        ReadLists->NumberOfEntries = v8;
        v11 = PriorityInfo.PagePriority & 7 | 0x78;
        ReadLists->List[0].Alignment = v7 << 12;
        ReadLists->List[0].Alignment |= v11;
        for ( i = 1LL; i < v8; ++i )
        {
          ReadLists->List[i].Alignment = *((_QWORD *)&ReadLists->NumberOfEntries + i) + 4096LL;
        }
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
          v14 = 1839381;
          goto LABEL_33;
        }
      }
LABEL_12:
      if ( ReadLists )
      {
        ExFreePoolWithTag(ReadLists, 0);
      }
    }
  }
  return v4;
}
