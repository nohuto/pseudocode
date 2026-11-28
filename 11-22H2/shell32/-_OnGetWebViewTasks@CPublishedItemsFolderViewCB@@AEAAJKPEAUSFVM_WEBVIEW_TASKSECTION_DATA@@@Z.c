/*
 * XREFs of ?_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x180435318
 * Callers:
 *     ?RealMessage@CPublishedItemsFolderViewCB@@UEAAJI_K_J@Z @ 0x180433960 (-RealMessage@CPublishedItemsFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z @ 0x1801A5E84 (--$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z.c)
 *     EnumCommonTasks @ 0x180316450 (EnumCommonTasks.c)
 *     LegacyEnumSpecialTasksByType @ 0x1803168A0 (LegacyEnumSpecialTasksByType.c)
 */

__int64 __fastcall CPublishedItemsFolderViewCB::_OnGetWebViewTasks(
        struct IUnknown **this,
        __int64 a2,
        struct SFVM_WEBVIEW_TASKSECTION_DATA *a3)
{
  int v5; // ebx

  *(_OWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 2) = 0LL;
  v5 = LegacyEnumSpecialTasksByType(5, (void **)a3);
  if ( v5 >= 0 )
  {
    v5 = EnumCommonTasks(this[6], (void **)a3 + 1);
    if ( v5 < 0 )
      SafeRelease<IEnumUICommand>((__int64 *)a3);
  }
  return (unsigned int)v5;
}
