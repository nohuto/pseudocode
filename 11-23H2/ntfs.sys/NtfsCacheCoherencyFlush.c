/*
 * XREFs of NtfsCacheCoherencyFlush
 * Callers:
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsMarkHandle
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsRearrangeFile
 *     NtfsShuffleFile
 *     NtfsZeroRangeInStream
 * Callees:
 *     NtfsCoherencyFlushAndPurgeCache
 *     NtfsDeleteInternalAttributeStream
 *     NtfsLockFsRtlHeader
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockFsRtlHeader
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsCacheCoherencyFlush(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        char a6,
        char a7)
{
  unsigned __int64 v7; // r15
  NTSTATUS v8; // r10d
  char v11; // r12
  int v12; // r13d
  PIRP TopLevelIrp; // rdx
  _IRP *MasterIrp; // rax
  ULONG v15; // esi
  unsigned int v16; // eax
  LARGE_INTEGER *v17; // r14
  ULONG v18; // r12d
  NTSTATUS Status; // eax
  BOOLEAN CanFileBeTruncated; // al
  _IO_STATUS_BLOCK v22; // [rsp+30h] [rbp-10h] BYREF
  char v23; // [rsp+88h] [rbp+48h]
  char v24; // [rsp+90h] [rbp+50h]

  v7 = a5;
  LOBYTE(v8) = 0;
  v24 = 0;
  v11 = 0;
  v23 = 0;
  v12 = 0;
  a5 = a4;
  v22 = 0LL;
  if ( a6 )
  {
    if ( a4 < 0 )
    {
      NtfsLockFsRtlHeader(a1, a3);
      LOBYTE(v8) = 0;
      a5 = *(_QWORD *)(a3 + 32);
      v24 = 1;
    }
    v15 = 0;
  }
  else
  {
    TopLevelIrp = IoGetTopLevelIrp();
    LOBYTE(v8) = 0;
    MasterIrp = TopLevelIrp->AssociatedIrp.MasterIrp;
    if ( MasterIrp && (!HIBYTE(TopLevelIrp->Type) || (HIDWORD(MasterIrp->ThreadListEntry.Flink->Flink) & 0x200) == 0) )
    {
      LOBYTE(TopLevelIrp->Type) = 0;
    }
    v15 = 3;
  }
  v16 = *(_DWORD *)(a3 + 216) + 1;
  *(_DWORD *)(a3 + 216) = v16;
  if ( v16 > dword_1C00A85A0 )
  {
    if ( *(_DWORD *)(a3 + 200) == *(_DWORD *)(a3 + 196) )
    {
      CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 280) + 16LL), 0LL);
      LOBYTE(v8) = 0;
      if ( CanFileBeTruncated )
      {
        v11 = 1;
        v15 = 0;
        v23 = 1;
      }
    }
    *(_DWORD *)(a3 + 216) = 0;
  }
  if ( v7 )
  {
    v17 = (LARGE_INTEGER *)&a5;
    if ( v11 )
    {
      v17 = 0LL;
    }
    while ( 1 )
    {
      v18 = v7;
      if ( v7 > 0xFFFFF000 )
      {
        v18 = -4096;
      }
      NtfsCoherencyFlushAndPurgeCache(a1, a3, v17, v18, &v22, v15);
      Status = v22.Status;
      if ( v22.Status == STATUS_CACHE_PAGE_LOCKED )
      {
        KeDelayExecutionThread(0, 0, &NtfsShortDelay);
        NtfsCoherencyFlushAndPurgeCache(a1, a3, v17, v18, &v22, v15);
        Status = v22.Status;
      }
      v8 = 0;
      if ( Status < 0 )
      {
        break;
      }
      if ( Status == STATUS_CACHE_PAGE_LOCKED )
      {
        if ( a7 )
        {
          if ( a6 && *(_DWORD *)(a3 + 208) )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000435, 0x5153Eu);
              LOBYTE(v8) = 0;
            }
            v22.Status = STATUS_PURGE_FAILED;
            break;
          }
          SetFlagInterlocked((unsigned int *)(a3 + 192), 0x40000000u);
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 184) + 8308LL));
        }
        else if ( v12 >= 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000435, 0x51556u);
            v8 = 0;
          }
          v12 = -1073740747;
        }
        v22.Status = v8;
      }
      if ( v23 == (_BYTE)v8 )
      {
        a5 += v18;
        v7 -= v18;
        if ( v7 )
        {
          continue;
        }
      }
      break;
    }
  }
  if ( v24 != (_BYTE)v8 )
  {
    NtfsUnlockFsRtlHeader(a1, a3);
  }
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v22.0);
  NtfsDeleteInternalAttributeStream(a1, a3, 0, 0);
  return (unsigned int)v12;
}
