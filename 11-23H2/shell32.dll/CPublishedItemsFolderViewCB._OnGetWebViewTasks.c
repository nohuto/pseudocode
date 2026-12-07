/*
 * XREFs of ?_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z
 * Callers:
 *     ?RealMessage@CPublishedItemsFolderViewCB@@UEAAJI_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z
 *     EnumCommonTasks
 *     LegacyEnumSpecialTasksByType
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
    {
      SafeRelease<IEnumUICommand>((__int64 *)a3);
    }
  }
  return (unsigned int)v5;
}
