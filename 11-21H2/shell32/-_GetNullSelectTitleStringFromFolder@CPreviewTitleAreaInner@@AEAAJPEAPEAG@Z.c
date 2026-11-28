/*
 * XREFs of ?_GetNullSelectTitleStringFromFolder@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z @ 0x180486F48
 * Callers:
 *     ?_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z @ 0x180486E98 (-_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetViewItem@CPreviewTitleAreaInner@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180483EF8 (-_GetViewItem@CPreviewTitleAreaInner@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::_GetNullSelectTitleStringFromFolder(IUnknown **this, const struct _GUID *a2)
{
  int ViewItem; // ebx
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  ViewItem = CPreviewTitleAreaInner::_GetViewItem(this, a2, &v5);
  if ( ViewItem >= 0 )
  {
    ViewItem = (*(__int64 (__fastcall **)(void *, void *, const struct _GUID *))(*(_QWORD *)v5 + 136LL))(
                 v5,
                 &PKEY_PropList_DetailsPaneNullSelectTitle,
                 a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)ViewItem;
}
