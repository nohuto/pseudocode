/*
 * XREFs of NtfsPostRequest @ 0x1C00254E8
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C00227F0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsFsdFileSystemControl @ 0x1C00F4D20 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsCommonSetEa @ 0x1C0149060 (NtfsCommonSetEa.c)
 *     NtfsSetLinkInfo @ 0x1C015A744 (NtfsSetLinkInfo.c)
 *     NtfsQueryViewIndex @ 0x1C01A72F4 (NtfsQueryViewIndex.c)
 *     NtfsSetShortNameInfo @ 0x1C02263E8 (NtfsSetShortNameInfo.c)
 *     NtfsCommonSetQuota @ 0x1C02512C0 (NtfsCommonSetQuota.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0005C30 (NtfsPrePostIrpInternal.c)
 *     NtfsAddToWorkqueInternal @ 0x1C000D42C (NtfsAddToWorkqueInternal.c)
 *     NtfsAddToNewThread @ 0x1C006C218 (NtfsAddToNewThread.c)
 */

__int64 __fastcall NtfsPostRequest(_DWORD *StartContext, _IRP *a2, char a3, char a4)
{
  char v8; // r9
  char v9; // r8

  NtfsPrePostIrpInternal((__int64)StartContext, (__int64)a2, 1, 0, 1);
  StartContext[4] &= ~1u;
  if ( (StartContext[1] & 0x4000000) != 0 )
  {
    NtfsAddToNewThread(StartContext);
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
  NtfsAddToWorkqueInternal((__int64)StartContext, a2, v9, v8);
  return 259LL;
}
