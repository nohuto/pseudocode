/*
 * XREFs of LegacyEnumSpecialTasksByType
 * Callers:
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 *     ?_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z
 *     SHELL32_LegacyEnumSpecialTasksByType
 * Callees:
 *     LegacyEnumTasks
 */

__int64 __fastcall LegacyEnumSpecialTasksByType(int a1, void **a2)
{
  unsigned int v2; // eax
  _DWORD *v3; // r8
  unsigned int v4; // r9d

  v2 = 0;
  *a2 = 0LL;
  v3 = &unk_1807099E0;
  v4 = -2147024809;
  while ( *v3 != a1 )
  {
    ++v2;
    v3 += 6;
    if ( v2 >= 8 )
    {
      return v4;
    }
  }
  return (unsigned int)LegacyEnumTasks(
                         *((const struct _GUID *const **)&unk_1807099E0 + 3 * (int)v2 + 1),
                         *((_DWORD *)&unk_1807099E0 + 6 * (int)v2 + 4),
                         a2);
}
