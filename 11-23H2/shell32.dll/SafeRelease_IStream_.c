/*
 * XREFs of ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z
 * Callers:
 *     ??1CLayoutFolder@@EEAA@XZ
 *     ??1CLibrarySaveOperation@@EEAA@XZ
 *     ??1CPinList@@QEAA@XZ
 *     ??1CPinnedListEnum@@AEAA@XZ
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z
 *     ?_EnsureStream@CLibrarySaveOperation@@AEAAJW4SLTIFLAGS@@@Z
 *     ?_FreeStorageInterface@@YAXPEAU_storageinterface@@@Z
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z
 *     ?_StreamInCallback@CRTFPreviewHandler@@CAK_KPEAEJPEAJ@Z
 *     ?_Unload@CRTFPreviewHandler@@AEAAJXZ
 *     ?BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z
 *     ?CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z
 *     ?Release@CDecodeStream@@UEAAKXZ
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z
 *     ?Reset@CPinnedListEnum@@UEAAJXZ
 *     ?Resume@CDecodeStream@@QEAAJH@Z
 *     ?s_DoInvokeVerb@@YAKPEAX@Z
 *     ?Save@CImageData@@UEAAJPEBGH@Z
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z
 *     ?Suspend@CDecodeStream@@QEAAJXZ
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z
 *     GetSafeSaveStream
 *     IconCacheSave
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IStream>(__int64 *a1)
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
