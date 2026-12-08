/*
 * XREFs of NtfsMapAttributeValue
 * Callers:
 *     NtfsAddStreamLayoutEntryToBuffer
 *     NtfsAddToAttributeList
 *     NtfsDeleteFile
 *     NtfsDeleteReparsePoint
 *     NtfsGetReparsePoint
 *     NtfsGetReparsePointValue
 *     NtfsInitializeRepairLog
 *     NtfsInitializeStorageReserve
 *     NtfsInitializeUpcaseInfo
 *     NtfsLoadSecurityDescriptor
 *     NtfsMapExistingEas
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsSetBitmapBits
 *     NtfsSetReparsePointInternal
 *     NtfsSetupUsnJournal
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsUpgradeAttributeDefTable
 *     NtfsUsnTrackModifiedRanges
 *     TxfInitializeTopsStream
 *     TxfMoveReparsePoint
 *     TxfReadTopsMetadataStream
 *     TxfRedoRemoveAttr
 *     TxfUndoCreateAttr
 *     TxfUpdateTopsMetadataStream
 *     UpdateAttributeListEntry
 * Callees:
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsMapStream
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

PVOID *__fastcall NtfsMapAttributeValue(_LIST_ENTRY *a1, __int64 a2, PVOID *a3, _DWORD *a4, PVOID *a5, __int64 *a6)
{
  __int64 v9; // rbx
  PVOID *result; // rax
  __int16 *v12; // rax
  _CC_FILE_SIZES *v13; // rsi
  __int64 v14; // r9
  int v15; // [rsp+28h] [rbp-50h]
  char v16; // [rsp+30h] [rbp-48h]
  char v17[8]; // [rsp+40h] [rbp-38h] BYREF
  UNICODE_STRING v18; // [rsp+48h] [rbp-30h] BYREF

  v18 = 0LL;
  v17[0] = 0;
  v9 = *a6;
  if ( *(_BYTE *)(*a6 + 8) )
  {
    v18.Length = 2 * *(unsigned __int8 *)(v9 + 9);
    v18.MaximumLength = v18.Length;
    v18.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
    v12 = NtfsCreateScb((__int64)a1, a2, *(_DWORD *)v9, &v18, 0, 0LL, v17);
    v13 = (_CC_FILE_SIZES *)v12;
    if ( (*((_DWORD *)v12 + 48) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v12, v9);
    }
    NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"&(", 0LL);
    v14 = *(unsigned int *)(v9 + 48);
    if ( (unsigned int)v14 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x3114Fu);
      }
      NtfsRaiseFsLimitationStatusInternal(3, (__int64)a1, a2, *(_QWORD *)(v9 + 48), 201039LL, v15, v16);
    }
    NtfsMapStream(a1, (__int64)v13, 0LL, v14, a5, a3);
    result = (PVOID *)*(unsigned int *)(v9 + 48);
    *a4 = (_DWORD)result;
  }
  else
  {
    *a3 = (PVOID)(v9 + *(unsigned __int16 *)(v9 + 20));
    *a4 = *(_DWORD *)(v9 + 16);
    result = a5;
    *a5 = (PVOID)a6[2];
    a6[2] = 0LL;
  }
  return result;
}
