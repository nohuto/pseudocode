/*
 * XREFs of ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z @ 0x1800B46A4
 * Callers:
 *     ?Release@CDecodeStream@@UEAAKXZ @ 0x180024930 (-Release@CDecodeStream@@UEAAKXZ.c)
 *     ?Suspend@CDecodeStream@@QEAAJXZ @ 0x180025F80 (-Suspend@CDecodeStream@@QEAAJXZ.c)
 *     ?Resume@CDecodeStream@@QEAAJH@Z @ 0x1800262F8 (-Resume@CDecodeStream@@QEAAJH@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1800B4668 (--1CPinList@@QEAA@XZ.c)
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x1800B46DC (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 *     IconCacheSave @ 0x1800CDC9C (IconCacheSave.c)
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1800D0F70 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1802D9700 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x18033C7B0 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x18033D668 (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x180365878 (--1CLayoutFolder@@EEAA@XZ.c)
 *     ?_StreamInCallback@CRTFPreviewHandler@@CAK_KPEAEJPEAJ@Z @ 0x180386490 (-_StreamInCallback@CRTFPreviewHandler@@CAK_KPEAEJPEAJ@Z.c)
 *     ?_Unload@CRTFPreviewHandler@@AEAAJXZ @ 0x180386524 (-_Unload@CRTFPreviewHandler@@AEAAJXZ.c)
 *     ?BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z @ 0x180392160 (-BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z.c)
 *     ?CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x180416E20 (-CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z.c)
 *     ??1CPinnedListEnum@@AEAA@XZ @ 0x1804F87C8 (--1CPinnedListEnum@@AEAA@XZ.c)
 *     ?Reset@CPinnedListEnum@@UEAAJXZ @ 0x1804FF040 (-Reset@CPinnedListEnum@@UEAAJXZ.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x180548F54 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ??1CLibrarySaveOperation@@EEAA@XZ @ 0x18057FD98 (--1CLibrarySaveOperation@@EEAA@XZ.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1805809A4 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 *     ?_EnsureStream@CLibrarySaveOperation@@AEAAJW4SLTIFLAGS@@@Z @ 0x180580CFC (-_EnsureStream@CLibrarySaveOperation@@AEAAJW4SLTIFLAGS@@@Z.c)
 *     ?s_DoInvokeVerb@@YAKPEAX@Z @ 0x18059A6F0 (-s_DoInvokeVerb@@YAKPEAX@Z.c)
 *     GetSafeSaveStream @ 0x18059B9FC (GetSafeSaveStream.c)
 *     ?_FreeStorageInterface@@YAXPEAU_storageinterface@@@Z @ 0x1805A5B48 (-_FreeStorageInterface@@YAXPEAU_storageinterface@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
