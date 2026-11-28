/*
 * XREFs of NtfsCacheCoherencyFlush @ 0x1C016BC4C
 * Callers:
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsOffloadRead @ 0x1C00CED60 (NtfsOffloadRead.c)
 *     NtfsMarkHandle @ 0x1C01AD9D4 (NtfsMarkHandle.c)
 *     NtfsOffloadWrite @ 0x1C023302C (NtfsOffloadWrite.c)
 *     NtfsRearrangeFile @ 0x1C023AA74 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C0244AB0 (NtfsShuffleFile.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsLockFsRtlHeader @ 0x1C000C91C (NtfsLockFsRtlHeader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0028C1C (NtfsUnlockFsRtlHeader.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C00D4EA0 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDE8 (NtfsDeleteInternalAttributeStream.c)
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
    v14 = *((_QWORD *)TopLevelIrp + 3);
    if ( v14 && (!*((_BYTE *)TopLevelIrp + 1) || (*(_DWORD *)(*(_QWORD *)(v14 + 32) + 4LL) & 0x200) == 0) )
      *(_BYTE *)TopLevelIrp = 0;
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
      v17 = 0LL;
    while ( 1 )
    {
      v18 = v7;
      if ( v7 > 0xFFFFF000 )
        v18 = -4096;
      NtfsCoherencyFlushAndPurgeCache(a1, a3, v17, v18, &v22, v15);
      Status = v22.Status;
      if ( v22.Status == 277 )
      {
        KeDelayExecutionThread(0, 0, &NtfsShortDelay);
        NtfsCoherencyFlushAndPurgeCache(a1, a3, v17, v18, &v22, v15);
        Status = v22.Status;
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
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000435, 0x5153Eu);
              LOBYTE(v8) = 0;
            }
            v22.Status = -1073740747;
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
          continue;
      }
      break;
    }
  }
  if ( v24 != (_BYTE)v8 )
    NtfsUnlockFsRtlHeader(a1, a3);
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v22.0);
  NtfsDeleteInternalAttributeStream(a1, a3, 0LL, 0LL);
  return (unsigned int)v12;
}
