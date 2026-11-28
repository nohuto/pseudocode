/*
 * XREFs of ?_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z @ 0x180483E14
 * Callers:
 *     ?_GetNullSelectPropLists@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z @ 0x180483CC0 (-_GetNullSelectPropLists@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetViewItem@CPreviewTitleAreaInner@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180483EF8 (-_GetViewItem@CPreviewTitleAreaInner@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPreviewMetadataInner::_GetNullSelectPropListsFromFolder(
        CPreviewMetadataInner *this,
        const struct _GUID *a2,
        LPVOID *a3)
{
  int ViewItem; // ebx
  void *v7; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  *a3 = 0LL;
  ViewItem = CPreviewTitleAreaInner::_GetViewItem(this, a2, &v7);
  if ( ViewItem >= 0 )
  {
    ViewItem = (*(__int64 (__fastcall **)(void *, void *, LPVOID *))(*(_QWORD *)v7 + 136LL))(
                 v7,
                 &PKEY_PropList_DetailsPaneNullSelect,
                 a3);
    if ( ViewItem >= 0 )
    {
      ViewItem = (*(__int64 (__fastcall **)(void *, void *, const struct _GUID *))(*(_QWORD *)v7 + 136LL))(
                   v7,
                   &PKEY_PropList_DetailsPaneNullSelectTitle,
                   a2);
      if ( ViewItem < 0 )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)ViewItem;
}
