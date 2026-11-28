/*
 * XREFs of NtfsPinStream @ 0x1C0115334
 * Callers:
 *     NtfsDeallocateRecord @ 0x1C0114048 (NtfsDeallocateRecord.c)
 *     NtfsPinMftRecord @ 0x1C0115404 (NtfsPinMftRecord.c)
 *     NtOfsPutData @ 0x1C0115808 (NtOfsPutData.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C011DF30 (NtfsCreateNonresidentWithValue.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C014EB88 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsAllocateBitmapRun @ 0x1C015155C (NtfsAllocateBitmapRun.c)
 *     PinAttributeForRestart @ 0x1C0159958 (PinAttributeForRestart.c)
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsExtendBitmap @ 0x1C018716C (NtfsExtendBitmap.c)
 *     NtfsStartCorruptLog @ 0x1C019DAE0 (NtfsStartCorruptLog.c)
 *     NtfsScanMftBitmap @ 0x1C01B3524 (NtfsScanMftBitmap.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C02055E0 (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C0205938 (NtfsBlockMftRecordAllocation.c)
 *     NtfsPerformHotFix @ 0x1C0221180 (NtfsPerformHotFix.c)
 *     NtfsCleanDirectory @ 0x1C024B3BC (NtfsCleanDirectory.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C0269188 (NtfsVerifyAndFixMftBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

BOOLEAN __fastcall NtfsPinStream(__int64 a1, __int64 a2, LARGE_INTEGER a3, ULONG a4, PVOID *Bcb, PVOID *Buffer)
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
    || a4 > v8.QuadPart - a3.QuadPart
    || a4 > v10.QuadPart - a3.QuadPart )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329250, a4, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6400050622LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50622u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 329250LL);
  }
  if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
    FileOffset.QuadPart = a3.QuadPart - v9[244].QuadPart;
  result = CcPinRead(*(PFILE_OBJECT *)(a2 + 272), &FileOffset, a4, *(_DWORD *)(a1 + 12) & 1, Bcb, Buffer);
  if ( !result )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329276LL);
  return result;
}
