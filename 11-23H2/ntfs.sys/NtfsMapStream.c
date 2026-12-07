/*
 * XREFs of NtfsMapStream
 * Callers:
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe
 *     NtfsCleanDirectory
 *     NtfsDeallocateRecord
 *     NtfsGetMftRecord
 *     NtfsInitializeRecordAllocation
 *     NtfsLockFileRange
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsMapOrPinPageInBitmap
 *     NtfsMountVolume
 *     NtfsPrepareCompressedWriteBuffer
 *     NtfsReadMftRecord
 *     NtfsReserveMftRecord
 *     NtfsRunIsClearOrSet
 *     NtfsWalkAndUpdateSecurityStream
 *     NtOfsLookupSecurityDescriptorInIndex
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

BOOLEAN __fastcall NtfsMapStream(_LIST_ENTRY *a1, __int64 a2, LARGE_INTEGER a3, __int64 a4, PVOID *a5, PVOID *a6)
{
  BOOLEAN result; // al
  LARGE_INTEGER v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  if ( a3.QuadPart < 0 || a3.QuadPart + (unsigned int)a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0x6200050557LL,
      a4,
      (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x6200050557LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50557u);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 329047LL);
    JUMPOUT(0x1C01E2910LL);
  }
  result = CcMapData(*(PFILE_OBJECT *)(a2 + 272), &v9, a4, 1u, a5, a6);
  if ( !result )
  {
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741608, 0, 0, 329074LL);
    __debugbreak();
  }
  return result;
}
