/*
 * XREFs of NtfsRemoveHashEntry
 * Callers:
 *     NtfsCleanupLinkForRemoval
 *     NtfsClearPrefixHashForTree
 *     NtfsClearRecursiveLcb
 *     NtfsCombineLcbs
 *     NtfsCommonCleanup
 *     NtfsCreateNewFile
 *     NtfsDeleteFile
 *     NtfsDeleteNormalizedName
 *     NtfsDeleteScb
 *     NtfsFullDeleteLcb
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFile
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameToPrivateDir
 *     NtfsRepairDeleteIndexEntryByName
 *     NtfsTeardownFromLcb
 *     TxfDeleteFile
 *     TxfDoAddRemoveNameWork
 *     TxfDoSetShortNameWork
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfPrepareToRenameDirectoryOnRollback
 * Callees:
 *     McTemplateU0pdpw_EtwWriteTransfer
 */

__int64 __fastcall NtfsRemoveHashEntry(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned int v4; // esi
  unsigned __int64 v8; // rax
  __int64 v9; // r12
  __int64 v10; // r15
  _QWORD **v11; // rbx
  _QWORD *v12; // rax

  v4 = 0;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40000000) != 0 )
  {
    McTemplateU0pdpw_EtwWriteTransfer(
      *(unsigned __int16 *)(a4 + 72) >> 1,
      a2,
      a2,
      a3,
      a4,
      *(_WORD *)(a4 + 72) >> 1,
      *(_QWORD *)(a4 + 80));
  }
  ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 16), 0);
  v8 = a3 & (unsigned int)(*(_DWORD *)a2 - 1);
  if ( (unsigned int)v8 < *(_DWORD *)(a2 + 4) )
  {
    v8 = a3 & (unsigned int)(2 * *(_DWORD *)a2 - 1);
  }
  v9 = a2 + 8 * (v8 >> 10);
  v10 = 16 * (v8 & 0x3FF);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v10 + *(_QWORD *)(v9 + 24) + 8LL), 0);
  v11 = (_QWORD **)(v10 + *(_QWORD *)(v9 + 24));
  v12 = *v11;
  if ( *v11 )
  {
    do
    {
      if ( *((_DWORD *)v12 + 4) == a3 && v12[1] == a4 )
      {
        *v11 = (_QWORD *)*v12;
        ExFreePoolWithTag(v12, 0);
      }
      else
      {
        v11 = (_QWORD **)v12;
        ++v4;
      }
      v12 = *v11;
    }
    while ( *v11 );
    if ( v4 > 5 && !*(_DWORD *)(a2 + 8) && *(_DWORD *)a2 < 0x8000u )
    {
      *(_DWORD *)(a2 + 8) = 1;
    }
  }
  ExReleasePushLockEx(v10 + 8 + *(_QWORD *)(v9 + 24), 0LL);
  return ExReleasePushLockEx(a2 + 16, 0LL);
}
