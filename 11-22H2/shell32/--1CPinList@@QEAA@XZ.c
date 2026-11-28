/*
 * XREFs of ??1CPinList@@QEAA@XZ @ 0x1800D51D8
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180025940 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180027310 (-IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x18008F7A0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D5150 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _CPinnedList::ApplyInPlaceTaskbarLayout_::_1_::dtor$3 @ 0x18018617B (_CPinnedList--ApplyInPlaceTaskbarLayout_--_1_--dtor$3.c)
 *     _CPinnedList::ItemChangeNotify_::_1_::dtor$0 @ 0x18018726F (_CPinnedList--ItemChangeNotify_--_1_--dtor$0.c)
 *     _CPinnedList::IsPinned_::_1_::dtor$0 @ 0x1801872B7 (_CPinnedList--IsPinned_--_1_--dtor$0.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180594010 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     _CPinnedList::GetPinnedItem_::_1_::dtor$0 @ 0x1805940A5 (_CPinnedList--GetPinnedItem_--_1_--dtor$0.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x18059501C (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     _CPinnedList::InternalModify_::_1_::dtor$5 @ 0x1805959AE (_CPinnedList--InternalModify_--_1_--dtor$5.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x180596AB0 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 *     _CPinnedList::PinShellLink_::_1_::dtor$3 @ 0x180596E58 (_CPinnedList--PinShellLink_--_1_--dtor$3.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x1805973C0 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     _CPinnedList::Resolve_::_1_::dtor$0 @ 0x180597613 (_CPinnedList--Resolve_--_1_--dtor$0.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180098318 (DSA_DestroyCallback.c)
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z @ 0x1800D5214 (--$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z.c)
 */

void __fastcall CPinList::~CPinList(HDSA *this)
{
  SafeRelease<IStream>(this + 1);
  if ( *this )
  {
    DSA_DestroyCallback(*this, PINENTRY::DestroyCallback, 0LL);
    *this = 0LL;
  }
}
