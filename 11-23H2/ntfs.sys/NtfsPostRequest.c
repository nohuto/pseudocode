/*
 * XREFs of NtfsPostRequest
 * Callers:
 *     NtfsCommonCreate
 *     NtfsCommonSetEa
 *     NtfsCommonSetQuota
 *     NtfsFsdFileSystemControl
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsProcessException
 *     NtfsQueryDirectory
 *     NtfsQueryViewIndex
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsSetShortNameInfo
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAddToNewThread
 *     NtfsAddToWorkqueInternal
 *     NtfsPrePostIrpInternal
 */

__int64 __fastcall NtfsPostRequest(char *StartContext, PIRP Irp, char a3, char a4)
{
  char v8; // r9
  char v9; // r8

  NtfsPrePostIrpInternal((__int64)StartContext, Irp, 1, 0, 1);
  *((_DWORD *)StartContext + 4) &= ~1u;
  if ( (*((_DWORD *)StartContext + 1) & 0x4000000) != 0 )
  {
    NtfsAddToNewThread(StartContext, Irp);
    return 259LL;
  }
  if ( a4 )
  {
    v8 = 0;
    goto LABEL_7;
  }
  v8 = 1;
  if ( !a3 )
  {
LABEL_7:
    v9 = 0;
    goto LABEL_5;
  }
  v9 = 1;
LABEL_5:
  NtfsAddToWorkqueInternal((__int64)StartContext, Irp, v9, v8);
  return 259LL;
}
