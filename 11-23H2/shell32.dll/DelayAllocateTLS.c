/*
 * XREFs of ?DelayAllocateTLS@@YAJPEAKPEBG@Z
 * Callers:
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InitializeDirectUI@@YAJXZ
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z
 *     _TBCGetBindCtx
 *     CDesktopUndoManager_CreateInstance
 *     SHGetThreadUndoManager
 * Callees:
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z
 */

__int64 __fastcall DelayAllocateTLS(unsigned int *a1, const unsigned __int16 *a2)
{
  __int64 result; // rax

  if ( *a1 == -1 )
  {
    DelayAllocateTLS_AllocateInternal(a1, a2);
  }
  result = 0LL;
  if ( *a1 == -1 )
  {
    return 2147500038LL;
  }
  return result;
}
