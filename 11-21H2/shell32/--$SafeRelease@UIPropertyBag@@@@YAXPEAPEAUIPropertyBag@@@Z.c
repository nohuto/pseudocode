/*
 * XREFs of ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800C45EC
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x180019EC0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x18001CEBC (--1CDUIViewFrame@@EEAA@XZ.c)
 *     ??1CImageData@@EEAA@XZ @ 0x18002457C (--1CImageData@@EEAA@XZ.c)
 *     ??1CTravelEntry@@IEAA@XZ @ 0x18003BA54 (--1CTravelEntry@@IEAA@XZ.c)
 *     ??1CCommandModuleSite@@EEAA@XZ @ 0x18003CACC (--1CCommandModuleSite@@EEAA@XZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800C0510 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z @ 0x1800C2D90 (-SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800C4410 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x180251288 (-CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z.c)
 *     GetFolderType @ 0x18025472C (GetFolderType.c)
 *     ??1CFolderCustomize@@AEAA@XZ @ 0x1802D088C (--1CFolderCustomize@@AEAA@XZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1802D2974 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x1803D2964 (-_RefreshButtons@CCommandModuleInner@@AEAAJXZ.c)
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
