/*
 * XREFs of ??1CPinList@@QEAA@XZ
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEFBU_ITEMIDLIST@@PEAPEFAU2@@Z
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEFAU_ITEMIDLIST@@@Z
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?IsPinned@CPinnedList@@UEAAJPEFBU_ITEMIDLIST@@@Z
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEFBU_ITEMIDLIST@@0@Z
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEFBU_ITEMIDLIST@@PEAPEFAU3@@Z
 *     _CPinnedList::ApplyInPlaceTaskbarLayout_::_1_::dtor$3
 *     _CPinnedList::GetPinnedItem_::_1_::dtor$0
 *     _CPinnedList::GetPinnedItemForAppID_::_1_::dtor$0
 *     _CPinnedList::InternalModify_::_1_::dtor$5
 *     _CPinnedList::IsPinned_::_1_::dtor$0
 *     _CPinnedList::ItemChangeNotify_::_1_::dtor$0
 *     _CPinnedList::PinShellLink_::_1_::dtor$3
 *     _CPinnedList::Resolve_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z
 *     DSA_Destroy
 *     DSA_EnumCallback
 */

void __fastcall CPinList::~CPinList(CPinList *this)
{
  struct _DSA *v2; // rdi

  SafeRelease<IStream>((__int64 *)this + 1);
  v2 = *(struct _DSA **)this;
  if ( *(_QWORD *)this )
  {
    DSA_EnumCallback(*(HDSA *)this, PINENTRY::DestroyCallback, 0LL);
    DSA_Destroy(v2);
    *(_QWORD *)this = 0LL;
  }
}
