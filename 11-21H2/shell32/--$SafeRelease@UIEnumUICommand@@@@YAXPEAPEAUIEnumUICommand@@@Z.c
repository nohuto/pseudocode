/*
 * XREFs of ??$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z @ 0x180165B42
 * Callers:
 *     ??1CUICommand@@MEAA@XZ @ 0x180165B78 (--1CUICommand@@MEAA@XZ.c)
 *     ?_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIShellFolder@@PEAUIShellView@@PEAPEAUIExplorerCommand@@@Z @ 0x18016C85A (-_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIShellFolder@@.c)
 *     ??1CSimpleUICommand@@MEAA@XZ @ 0x18029B318 (--1CSimpleUICommand@@MEAA@XZ.c)
 *     ??1CSingleItemSplitDefaultCommand@@EEAA@XZ @ 0x1802A6CCC (--1CSingleItemSplitDefaultCommand@@EEAA@XZ.c)
 *     ?_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1803B3E34 (-_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z @ 0x180447A14 (-_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z.c)
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1804D6D8C (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IEnumUICommand>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
