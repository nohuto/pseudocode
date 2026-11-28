/*
 * XREFs of ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1802A1068
 * Callers:
 *     _lambda_d694473eca8714b8a50ef0ac9e801d20_::operator() @ 0x180115E04 (_lambda_d694473eca8714b8a50ef0ac9e801d20_--operator().c)
 *     ?GetVersionKey@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x180299F74 (-GetVersionKey@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTask.c)
 *     SHSysErrorMessageBox @ 0x1802A6598 (SHSysErrorMessageBox.c)
 *     ShowElevationPromptSuppressedError @ 0x1802A6AFC (ShowElevationPromptSuppressedError.c)
 *     ?_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z @ 0x1802B842C (-_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z.c)
 *     ??0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802DE25C (--0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_DeleteRecycleBinDirectory@@YAJPEBG0@Z @ 0x18039B774 (-_DeleteRecycleBinDirectory@@YAJPEBG0@Z.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x180440DA0 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1804437A0 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x180445AD8 (-_ShowElevationDialog@CMtPtLocal@@AEAAJXZ.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x180445BFC (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z @ 0x1804AD2E0 (-_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z.c)
 *     ?_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x1804AD4B8 (-_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?_BuildFolderBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x1804AD5B0 (-_BuildFolderBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x1804AD6A8 (-_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z @ 0x1804AD828 (-_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x1805742DC (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x1805744DC (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

HINSTANCE __fastcall Shell32Instance::get(Shell32Instance *this)
{
  if ( !*(_QWORD *)this )
    *(_QWORD *)this = LoadLibraryExW(L"shell32.dll", 0LL, 2u);
  return *(HINSTANCE *)this;
}
