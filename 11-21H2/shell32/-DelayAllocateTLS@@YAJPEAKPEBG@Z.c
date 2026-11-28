/*
 * XREFs of ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x1800BFE54
 * Callers:
 *     CDesktopUndoManager_CreateInstance @ 0x1800219C0 (CDesktopUndoManager_CreateInstance.c)
 *     SHGetThreadUndoManager @ 0x180021E20 (SHGetThreadUndoManager.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800BF48C (-InitializeDirectUI@@YAJXZ.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800BFDD4 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E8754 (-GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18025C770 (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1804A3F00 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x1805A4CC0 (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800BFE8C (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 */

__int64 __fastcall DelayAllocateTLS(unsigned int *a1, const unsigned __int16 *a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax

  v2 = *a1;
  if ( *a1 == -1 )
  {
    DelayAllocateTLS_AllocateInternal(a1, a2);
    v2 = *a1;
  }
  result = 0LL;
  if ( v2 == -1 )
    return 2147500038LL;
  return result;
}
