/*
 * XREFs of NtfsCacheCoherencyFlush @ 0x1C0159E70
 * Callers:
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 *     NtfsOffloadRead @ 0x1C015A1D8 (NtfsOffloadRead.c)
 *     NtfsMarkHandle @ 0x1C01A5F08 (NtfsMarkHandle.c)
 *     NtfsOffloadWrite @ 0x1C022A14C (NtfsOffloadWrite.c)
 *     NtfsRearrangeFile @ 0x1C0231908 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C023B868 (NtfsShuffleFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLockFsRtlHeader @ 0x1C000DA30 (NtfsLockFsRtlHeader.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0028474 (NtfsUnlockFsRtlHeader.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C011D29C (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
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
  __int64 v14; // rax
  ULONG v15; // esi
  LARGE_INTEGER *v16; // r14
  ULONG v17; // r12d
  NTSTATUS Status; // eax
  BOOLEAN CanFileBeTruncated; // al
  _IO_STATUS_BLOCK v21; // [rsp+30h] [rbp-10h] BYREF
  char v22; // [rsp+88h] [rbp+48h]
  char v23; // [rsp+90h] [rbp+50h]

  v7 = a5;
  LOBYTE(v8) = 0;
  v23 = 0;
  v11 = 0;
  v22 = 0;
  v12 = 0;
  a5 = a4;
  v21 = 0LL;
  if ( a6 )
  {
    if ( a4 < 0 )
    {
      NtfsLockFsRtlHeader(a1, a3);
      LOBYTE(v8) = 0;
      a5 = *(_QWORD *)(a3 + 32);
      v23 = 1;
    }
    v15 = 0;
  }
  else
  {
    TopLevelIrp = IoGetTopLevelIrp();
    LOBYTE(v8) = 0;
    v14 = *((_QWORD *)TopLevelIrp + 3);
    if ( v14 && (!*((_BYTE *)TopLevelIrp + 1) || (*(_DWORD *)(*(_QWORD *)(v14 + 32) + 4LL) & 0x200) == 0) )
      *(_BYTE *)TopLevelIrp = 0;
    v15 = 3;
  }
  if ( ++*(_DWORD *)(a3 + 216) > (unsigned int)dword_1C00A45B8 )
  {
    if ( *(_DWORD *)(a3 + 200) == *(_DWORD *)(a3 + 196) )
    {
      CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 280) + 16LL), 0LL);
      LOBYTE(v8) = 0;
      if ( CanFileBeTruncated )
      {
        v11 = 1;
        v15 = 0;
        v22 = 1;
      }
    }
    *(_DWORD *)(a3 + 216) = 0;
  }
  if ( v7 )
  {
    v16 = (LARGE_INTEGER *)&a5;
    if ( v11 )
      v16 = 0LL;
    while ( 1 )
    {
      v17 = v7;
      if ( v7 > 0xFFFFF000 )
        v17 = -4096;
      NtfsCoherencyFlushAndPurgeCache(a1, a3, v16, v17, &v21, v15);
      Status = v21.Status;
      if ( v21.Status == 277 )
      {
        KeDelayExecutionThread(0, 0, &NtfsShortDelay);
        NtfsCoherencyFlushAndPurgeCache(a1, a3, v16, v17, &v21, v15);
        Status = v21.Status;
      }
      v8 = 0;
      if ( Status < 0 )
        break;
      if ( Status == 277 )
      {
        if ( a7 )
        {
          if ( a6 && *(_DWORD *)(a3 + 208) )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000435, 0x51544u);
              LOBYTE(v8) = 0;
            }
            v21.Status = -1073740747;
            break;
          }
          SetFlagInterlocked((unsigned int *)(a3 + 192), 0x40000000u);
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 184) + 8292LL));
        }
        else if ( v12 >= 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000435, 0x5155Cu);
            v8 = 0;
          }
          v12 = -1073740747;
        }
        v21.Status = v8;
      }
      if ( v22 == (_BYTE)v8 )
      {
        a5 += v17;
        v7 -= v17;
        if ( v7 )
          continue;
      }
      break;
    }
  }
  if ( v23 != (_BYTE)v8 )
    NtfsUnlockFsRtlHeader(a1, a3);
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v21.0);
  NtfsDeleteInternalAttributeStream(a1, a3, 0LL, 0LL);
  return (unsigned int)v12;
}
