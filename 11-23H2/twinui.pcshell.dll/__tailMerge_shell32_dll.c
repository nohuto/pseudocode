/*
 * XREFs of __tailMerge_shell32_dll
 * Callers:
 *     __imp_load_?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z
 *     __imp_load_GetThreadFlags
 *     __imp_load_ILCloneFirst
 *     __imp_load_ILFree
 *     __imp_load_IsProcessAnExplorer
 *     __imp_load_LogoffWindowsDialog
 *     __imp_load_MakeDestinationItem
 *     __imp_load_PathYetAnotherMakeUniqueName
 *     __imp_load_RealDriveType
 *     __imp_load_SHAppBarMessage
 *     __imp_load_SHBindToFolderIDListParent
 *     __imp_load_SHChangeNotify
 *     __imp_load_SHCreateItemFromRelativeName
 *     __imp_load_SHCreateItemInKnownFolder
 *     __imp_load_SHCreateItemWithParent
 *     __imp_load_SHCreateSessionKey
 *     __imp_load_ShellExecuteExW
 *     __imp_load_ShellExecuteW
 *     __imp_load_SHEvaluateSystemCommandTemplate
 *     __imp_load_SHFileOperationW
 *     __imp_load_SHGetImageList
 *     __imp_load_SHGetLocalizedName
 *     __imp_load_SHGetPathFromIDListEx
 *     __imp_load_SHGetPathFromIDListW
 *     __imp_load_SHGetPropertyStoreForWindow
 *     __imp_load_SHGetStockIconInfo
 *     __imp_load_SHILCreateFromPath
 *     __imp_load_SHRemoveLocalizedName
 *     __imp_load_SHSetLocalizedName
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_shell32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_shell32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
