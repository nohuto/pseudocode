/*
 * XREFs of NtfsUpdateFileTimestampsForChange
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonSetEa
 *     NtfsCommonSetSecurityInfo
 *     NtfsCreateOrGetObjectId
 *     NtfsDeleteObjectId
 *     NtfsDeleteReparsePoint
 *     NtfsOpenAttributeInExistingFile
 *     NtfsSetEncryption
 *     NtfsSetLinkInfo
 *     NtfsSetObjectId
 *     NtfsSetObjectIdExtendedInfo
 *     NtfsSetRenameInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameInfo
 *     TxfRedoCreateAttr
 *     TxfRedoRemoveAttr
 *     TxfUndoCreateAttr
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsUpdateFileTimestampsForChange(__int64 a1, __int64 a2, int a3)
{
  unsigned int *v3; // r14
  char v6; // r11
  unsigned int v7; // ebx
  unsigned int v9; // r11d
  int v10; // edx
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v3 = (unsigned int *)(a2 + 4);
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    NtfsUpdateFileTimestampsFromNonpagedFcb(a1, 0LL);
    v10 = a3;
    v7 = a3 | 0x200000;
    if ( (v10 & 0x400000) == 0 )
    {
      v7 = v9;
    }
  }
  else
  {
    v11 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    NtfsUpdateFileTimestampsFromNonpagedFcb(a1, &v11);
    if ( (v6 & 4) == 0 )
    {
      *(_QWORD *)(a1 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    v7 = a3 | 0x200000;
  }
  return SetFlagInterlocked(v3, v7);
}
