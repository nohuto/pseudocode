/*
 * XREFs of ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x180013DBC
 * Callers:
 *     ?SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z @ 0x180013D50 (-SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x180013DF0 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18003B6D0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ??1CCommandModuleSite@@EEAA@XZ @ 0x1800404F4 (--1CCommandModuleSite@@EEAA@XZ.c)
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x18005083C (--1CDUIViewFrame@@EEAA@XZ.c)
 *     ??1CTravelEntry@@IEAA@XZ @ 0x180052F30 (--1CTravelEntry@@IEAA@XZ.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18005FFF0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x1802935D8 (-CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z.c)
 *     GetFolderType @ 0x180296DF0 (GetFolderType.c)
 *     ??1CFolderCustomize@@AEAA@XZ @ 0x18032909C (--1CFolderCustomize@@AEAA@XZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x18032B210 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??1CImageData@@EEAA@XZ @ 0x1803BC92C (--1CImageData@@EEAA@XZ.c)
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x18045311C (-_RefreshButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IPropertyBag>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
