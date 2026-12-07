/*
 * XREFs of ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z
 *     ?_CopyProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z
 *     ?_QueryForPauseOrCancelIfNeeded@CFSTransfer@@AEAAJJPEAJPEA_N@Z
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFSTransfer::UpdateProgress(CFSTransfer *this, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 24LL))(v2, a2);
  }
  else
  {
    return 0LL;
  }
}
