/*
 * XREFs of ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z
 * Callers:
 *     ??1CCommandModuleSite@@EEAA@XZ
 *     ??1CDUIViewFrame@@EEAA@XZ
 *     ??1CExplorerBrowser@@EEAA@XZ
 *     ??1CFolderCustomize@@AEAA@XZ
 *     ??1CImageData@@EEAA@XZ
 *     ??1CTravelEntry@@IEAA@XZ
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ
 *     ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z
 *     ?SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z
 *     GetFolderType
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IPropertyBag>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
