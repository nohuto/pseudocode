/*
 * XREFs of ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18001786C
 * Callers:
 *     ?SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z @ 0x180017800 (-SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800178A0 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18002B0D0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x180035B20 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x180035C58 (--1CDUIViewFrame@@EEAA@XZ.c)
 *     ??1CCommandModuleSite@@EEAA@XZ @ 0x180036754 (--1CCommandModuleSite@@EEAA@XZ.c)
 *     ??1CTravelEntry@@IEAA@XZ @ 0x180052310 (--1CTravelEntry@@IEAA@XZ.c)
 *     ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x180293588 (-CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z.c)
 *     GetFolderType @ 0x180296DA0 (GetFolderType.c)
 *     ??1CFolderCustomize@@AEAA@XZ @ 0x1803288AC (--1CFolderCustomize@@AEAA@XZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x18032AA20 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??1CImageData@@EEAA@XZ @ 0x1803BC10C (--1CImageData@@EEAA@XZ.c)
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x1804528FC (-_RefreshButtons@CCommandModuleInner@@AEAAJXZ.c)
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
