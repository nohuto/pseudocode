/*
 * XREFs of ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z @ 0x1800D59C4
 * Callers:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x1800524F8 (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 *     IconCacheSave @ 0x1800B90E8 (IconCacheSave.c)
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1800C70E0 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1800D5988 (--1CPinList@@QEAA@XZ.c)
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z @ 0x180155C8C (-ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x18032C090 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?Release@CDecodeStream@@UEAAKXZ @ 0x1803BDD70 (-Release@CDecodeStream@@UEAAKXZ.c)
 *     ?Resume@CDecodeStream@@QEAAJH@Z @ 0x1803BDE84 (-Resume@CDecodeStream@@QEAAJH@Z.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x1803BE300 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 *     ?Suspend@CDecodeStream@@QEAAJXZ @ 0x1803BE96C (-Suspend@CDecodeStream@@QEAAJXZ.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1803BF48C (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x1803EC4D0 (--1CLayoutFolder@@EEAA@XZ.c)
 *     ?_StreamInCallback@CRTFPreviewHandler@@CAK_KPEAEJPEAJ@Z @ 0x180407BC0 (-_StreamInCallback@CRTFPreviewHandler@@CAK_KPEAEJPEAJ@Z.c)
 *     ?_Unload@CRTFPreviewHandler@@AEAAJXZ @ 0x180407C54 (-_Unload@CRTFPreviewHandler@@AEAAJXZ.c)
 *     ?BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z @ 0x180412440 (-BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z.c)
 *     ?CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x18049C570 (-CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z.c)
 *     ??1CPinnedListEnum@@AEAA@XZ @ 0x180591094 (--1CPinnedListEnum@@AEAA@XZ.c)
 *     ?Reset@CPinnedListEnum@@UEAAJXZ @ 0x180596AB0 (-Reset@CPinnedListEnum@@UEAAJXZ.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1805E7EC8 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ??1CLibrarySaveOperation@@EEAA@XZ @ 0x18062DF60 (--1CLibrarySaveOperation@@EEAA@XZ.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x18062EB64 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 *     ?_EnsureStream@CLibrarySaveOperation@@AEAAJW4SLTIFLAGS@@@Z @ 0x18062EEBC (-_EnsureStream@CLibrarySaveOperation@@AEAAJW4SLTIFLAGS@@@Z.c)
 *     GetSafeSaveStream @ 0x1806489CC (GetSafeSaveStream.c)
 *     ?s_DoInvokeVerb@@YAKPEAX@Z @ 0x18064E770 (-s_DoInvokeVerb@@YAKPEAX@Z.c)
 *     ?_FreeStorageInterface@@YAXPEAU_storageinterface@@@Z @ 0x180653198 (-_FreeStorageInterface@@YAXPEAU_storageinterface@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IStream>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
