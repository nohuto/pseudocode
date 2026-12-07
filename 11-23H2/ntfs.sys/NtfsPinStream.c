/*
 * XREFs of NtfsPinStream
 * Callers:
 *     NtfsAllocateBitmapRun
 *     NtfsAllocateMftReservedRecord
 *     NtfsBlockMftRecordAllocation
 *     NtfsChangeAttributeValue
 *     NtfsCleanDirectory
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeallocateRecord
 *     NtfsExtendBitmap
 *     NtfsMapOrPinPageInBitmap
 *     NtfsMountVolume
 *     NtfsPerformHotFix
 *     NtfsPinMftRecord
 *     NtfsScanMftBitmap
 *     NtfsStartCorruptLog
 *     NtfsVerifyAndFixMftBitmap
 *     NtOfsPutData
 *     PinAttributeForRestart
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

BOOLEAN __fastcall NtfsPinStream(__int64 a1, __int64 a2, LARGE_INTEGER a3, __int64 a4, PVOID *Bcb, PVOID *Buffer)
{
  LARGE_INTEGER v8; // rax
  LARGE_INTEGER *v9; // rdx
  LARGE_INTEGER v10; // rcx
  BOOLEAN result; // al
  LARGE_INTEGER FileOffset; // [rsp+60h] [rbp+18h] BYREF

  FileOffset = a3;
  if ( a3.QuadPart < 0
    || (v8 = *(LARGE_INTEGER *)(a2 + 24), a3.QuadPart > v8.QuadPart)
    || (v9 = *(LARGE_INTEGER **)(a2 + 184), v10 = v9[982], a3.QuadPart > v10.QuadPart)
    || (unsigned int)a4 > v8.QuadPart - a3.QuadPart
    || (unsigned int)a4 > v10.QuadPart - a3.QuadPart )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x6400050622LL,
      a4,
      (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6400050622LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x50622u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 329250LL);
    JUMPOUT(0x1C01E9FF6LL);
  }
  if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
  {
    FileOffset.QuadPart = a3.QuadPart - v9[244].QuadPart;
  }
  result = CcPinRead(*(PFILE_OBJECT *)(a2 + 272), &FileOffset, a4, *(_DWORD *)(a1 + 12) & 1, Bcb, Buffer);
  if ( !result )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329276LL);
    __debugbreak();
  }
  return result;
}
