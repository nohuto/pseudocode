/*
 * XREFs of ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x18003294C
 * Callers:
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180030510 (-GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CDesktopUndoManager_CreateInstance @ 0x180031810 (CDesktopUndoManager_CreateInstance.c)
 *     SHGetThreadUndoManager @ 0x1800324A0 (SHGetThreadUndoManager.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800328B8 (-InitializeDirectUI@@YAJXZ.c)
 *     _TBCGetBindCtx @ 0x1800CCBD8 (_TBCGetBindCtx.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18029E84C (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x180536BA0 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x180570530 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x18065239C (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800CDBE0 (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 */

__int64 __fastcall DelayAllocateTLS(unsigned int *a1, const unsigned __int16 *a2)
{
  __int64 result; // rax

  if ( *a1 == -1 )
    DelayAllocateTLS_AllocateInternal(a1, a2);
  result = 0LL;
  if ( *a1 == -1 )
    return 2147500038LL;
  return result;
}
