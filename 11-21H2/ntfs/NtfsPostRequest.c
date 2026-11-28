/*
 * XREFs of NtfsPostRequest @ 0x1C0008B40
 * Callers:
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0010FA0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsFsdFileSystemControl @ 0x1C00E8590 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C01080E8 (NtfsSetLinkInfo.c)
 *     NtfsCommonSetEa @ 0x1C010EE20 (NtfsCommonSetEa.c)
 *     NtfsQueryViewIndex @ 0x1C019FC24 (NtfsQueryViewIndex.c)
 *     NtfsSetShortNameInfo @ 0x1C021CFCC (NtfsSetShortNameInfo.c)
 *     NtfsCommonSetQuota @ 0x1C0248050 (NtfsCommonSetQuota.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0013144 (NtfsPrePostIrpInternal.c)
 *     NtfsAddToWorkqueInternal @ 0x1C0026A54 (NtfsAddToWorkqueInternal.c)
 *     NtfsAddToNewThread @ 0x1C0068EDC (NtfsAddToNewThread.c)
 */

__int64 __fastcall NtfsPostRequest(_DWORD *StartContext, __int64 a2, int a3, char a4)
{
  char v5; // si
  __int64 v8; // r8
  __int64 v9; // r9

  v5 = a3;
  LOBYTE(a3) = 1;
  NtfsPrePostIrpInternal((_DWORD)StartContext, a2, a3, 0, 1);
  StartContext[4] &= ~1u;
  if ( (StartContext[1] & 0x4000000) != 0 )
  {
    NtfsAddToNewThread(StartContext);
    return 259LL;
  }
  if ( a4 )
  {
    v9 = 0LL;
    goto LABEL_7;
  }
  LOBYTE(v9) = 1;
  if ( !v5 )
  {
LABEL_7:
    v8 = 0LL;
    goto LABEL_5;
  }
  LOBYTE(v8) = 1;
LABEL_5:
  NtfsAddToWorkqueInternal(StartContext, a2, v8, v9);
  return 259LL;
}
