/*
 * XREFs of ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ
 * Callers:
 *     ??0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 *     ?_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z
 *     ?_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z
 *     ?_BuildFolderBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z
 *     ?_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z
 *     ?_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z
 *     ?_DeleteRecycleBinDirectory@@YAJPEBG0@Z
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z
 *     ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z
 *     ?GetVersionKey@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z
 *     _lambda_d694473eca8714b8a50ef0ac9e801d20_::operator()
 *     ShowElevationPromptSuppressedError
 *     SHSysErrorMessageBox
 * Callees:
 *     <none>
 */

HINSTANCE __fastcall Shell32Instance::get(Shell32Instance *this)
{
  if ( !*(_QWORD *)this )
  {
    *(_QWORD *)this = LoadLibraryExW(L"shell32.dll", 0LL, 2u);
  }
  return *(HINSTANCE *)this;
}
