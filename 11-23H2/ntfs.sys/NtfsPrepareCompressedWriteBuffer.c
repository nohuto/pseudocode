/*
 * XREFs of NtfsPrepareCompressedWriteBuffer
 * Callers:
 *     NtfsPrepareComplexBuffers
 * Callees:
 *     memmove
 *     memset
 *     NtfsCreateMdlAndBuffer
 *     NtfsFreeReservedBuffer
 *     NtfsIsZeroMemory
 *     NtfsMapStream
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsPrepareCompressedWriteBuffer(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        ULONG UncompressedBufferSize,
        __int64 a6)
{
  __int64 v8; // rdi
  __int64 v9; // rdx
  ULONG v10; // r15d
  UCHAR *v11; // r10
  NTSTATUS v12; // ebx
  ULONG v13; // edx
  unsigned int v14; // ebx
  __int64 v16; // rcx
  NTSTATUS CompressionWorkSpaceSize; // [rsp+48h] [rbp-70h]
  unsigned int v18; // [rsp+48h] [rbp-70h]
  ULONG v19; // [rsp+4Ch] [rbp-6Ch] BYREF
  ULONG v20; // [rsp+50h] [rbp-68h] BYREF
  PUCHAR UncompressedBuffer; // [rsp+58h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-58h] BYREF
  __int64 v23; // [rsp+D0h] [rbp+18h]
  ULONG FinalCompressedSize; // [rsp+D8h] [rbp+20h] BYREF

  v23 = a3;
  Bcb = 0LL;
  UncompressedBuffer = 0LL;
  FinalCompressedSize = 0;
  v19 = 0;
  v20 = 0;
  v8 = a6;
  if ( *(_BYTE *)(a6 + 106) && !*(_QWORD *)(a6 + 96) )
  {
    CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize((unsigned __int8)*(_WORD *)(a2 + 444) + 1, &v19, &v20);
    if ( CompressionWorkSpaceSize < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)CompressionWorkSpaceSize < 0xFFFFFFED
        && CompressionWorkSpaceSize != STATUS_MORE_PROCESSING_REQUIRED
        && CompressionWorkSpaceSize != STATUS_END_OF_FILE
        && (unsigned int)(CompressionWorkSpaceSize + 2147483643) > 1
        && CompressionWorkSpaceSize != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal(a1, CompressionWorkSpaceSize, 0xC15FAu);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, CompressionWorkSpaceSize, 0, 0, 792058LL);
      __debugbreak();
    }
    NtfsCreateMdlAndBuffer((__int64)a1, v9, 3, NonPagedPoolNxCacheAligned, &v19, 0LL, (_QWORD *)(v8 + 96));
    a3 = v23;
  }
  if ( !*(_QWORD *)(a2 + 272) || (*(_DWORD *)(a2 + 496) & 0x4000) != 0 )
  {
    v16 = *(_QWORD *)(v8 + 48);
    if ( (*(_BYTE *)(v16 + 10) & 5) != 0 )
    {
      v11 = *(UCHAR **)(v16 + 24);
    }
    else
    {
      v11 = (UCHAR *)MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    UncompressedBuffer = v11;
    if ( !v11 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC161Bu);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741670, 0, 0, 792091LL);
      __debugbreak();
    }
    v10 = *(_DWORD *)(*(_QWORD *)(v8 + 48) + 40LL);
  }
  else
  {
    v10 = UncompressedBufferSize;
    NtfsMapStream(a1, a2, (LARGE_INTEGER)a3, UncompressedBufferSize, &Bcb, (PVOID *)&UncompressedBuffer);
    v11 = UncompressedBuffer;
  }
  v12 = STATUS_BUFFER_TOO_SMALL;
  v18 = -1073741789;
  if ( *(_BYTE *)(v8 + 106) )
  {
    v12 = RtlCompressBuffer(
            (unsigned __int8)*(_WORD *)(a2 + 444) + 1,
            v11,
            v10,
            *(PUCHAR *)(v8 + 32),
            *(_DWORD *)(a2 + 436) - *(_DWORD *)(*(_QWORD *)(a2 + 184) + 356LL),
            0x1000u,
            &FinalCompressedSize,
            *(PVOID *)(v8 + 96));
    v18 = v12;
LABEL_10:
    v11 = UncompressedBuffer;
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(a2 + 192) & 0x80000) != 0 && NtfsIsZeroMemory(v11, v10, a3) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0x117u, 0xC1655u);
    }
    v12 = STATUS_BUFFER_ALL_ZEROS;
    v18 = 279;
    goto LABEL_10;
  }
LABEL_11:
  if ( v12 == STATUS_BUFFER_TOO_SMALL )
  {
    FinalCompressedSize = *(_DWORD *)(a2 + 436);
    memmove(*(void **)(v8 + 32), v11, v10);
    if ( FinalCompressedSize > v10 )
    {
      memset((void *)(v10 + *(_QWORD *)(v8 + 32)), 0, FinalCompressedSize - v10);
    }
    v12 = 0;
    v18 = 0;
  }
  if ( *(_QWORD *)(v8 + 96) == qword_1C00A8490 )
  {
    NtfsFreeReservedBuffer(*(_QWORD *)(a2 + 184), qword_1C00A8490);
    *(_QWORD *)(v8 + 96) = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v12 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && v18 < 0xFFFFFFED
      && v18 != -1073741802
      && v18 != -1073741807
      && v18 + 2147483643 > 1
      && v18 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v18, 0xC169Cu);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, v18, 0, 0, 792220LL);
    JUMPOUT(0x1C00413CELL);
  }
  v13 = FinalCompressedSize;
  if ( v12 == STATUS_BUFFER_ALL_ZEROS )
  {
    v13 = 0;
  }
  FinalCompressedSize = v13;
  v14 = -*(_DWORD *)(*(_QWORD *)(a2 + 184) + 356LL) & (v13 + *(_DWORD *)(*(_QWORD *)(a2 + 184) + 356LL) - 1);
  if ( v14 > v13 )
  {
    memset((void *)(*(_QWORD *)(v8 + 32) + v13), 0, v14 - v13);
  }
  return v14;
}
