/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@@Z
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ
 *     __GetItemFromObjectWorker_::_1_::dtor$6
 *     __lambda_0dd7067bed77fff6f310dfc9b1afe6c3_::operator()_::_1_::dtor$1
 *     __lambda_4c9915b7b59f4c958ce54f3a905d417f_::operator()_::_1_::dtor$1
 *     __lambda_7bf2cb3654aabaa9a959f27402b17031_::operator()_::_1_::dtor$3
 *     __lambda_ab9e48fde0172296e911671e430ba178_::operator()_::_1_::dtor$1
 *     __lambda_e3a2b4cb3f22f6ea9636e294d60b9ef7_::operator()_::_1_::dtor$1
 *     _CApplyPropertiesUndoUnit::_GetItemNameForUndo_::_1_::dtor$2
 *     _CAssocArray::GetData_::_1_::dtor$1
 *     _CMountPoint::OnMountPointArrival_::_1_::dtor$1
 *     _CNetFolderUI::CreateViewObject_::_1_::dtor$1
 *     _CNetFolderUI::CreateViewObject_::_1_::dtor$3
 *     _CNetFolderUI::GetUIObjectOf_::_1_::dtor$1
 *     _CNetFolderUI::GetUIObjectOf_::_1_::dtor$3
 *     _CNetFolderViewCB::_OnOpenRemotePrinters_::_1_::dtor$1
 *     _CNetFolderViewCB::_OnOpenRemotePrinters_::_1_::dtor$3
 *     _CPinList::_CreateTombstone_::_1_::dtor$2
 *     _CPinList::_CreateTombstone_::_1_::dtor$3
 *     _CPinList::_CreateTombstone_::_1_::dtor$5
 *     _CPinnedList::ApplyReorderTaskbarLayout_::_1_::dtor$5
 *     _CPinnedList::InternalModify_::_1_::dtor$8
 *     _CPinnedList::IsEmpty_::_1_::dtor$2
 *     _CreateAndInitializeNewMenu_::_1_::dtor$2
 *     _CShellDriveProps::Init_::_1_::dtor$0
 *     _CTaskbandPin::v_IsAcceptableTarget_::_1_::dtor$8
 *     _GatherDefaultAssociations_::_1_::dtor$3
 *     _GetPathFromLinkFile_::_1_::dtor$6
 *     _IconLayoutEngine::UpdateSpotlightIconPositions_::_1_::dtor$5
 *     _IconLayoutEngine::UpdateView_::_1_::dtor$3
 *     _lambda_0dd7067bed77fff6f310dfc9b1afe6c3_::operator()
 *     _lambda_0faa39203aa59c658620764d19b1eff4_::operator()
 *     _lambda_4c9915b7b59f4c958ce54f3a905d417f_::operator()
 *     _lambda_77ca5cdad76238b09dc687230f0d0df5_::operator()
 *     _lambda_7bf2cb3654aabaa9a959f27402b17031_::operator()
 *     _lambda_91ddc39c45f6ed8ba5fb2871b9dc5ed0_::operator()
 *     _lambda_ab9e48fde0172296e911671e430ba178_::operator()
 *     _lambda_b6751e0ee12d93f8c8f92fdc384e989d_::operator()
 *     _lambda_e3a2b4cb3f22f6ea9636e294d60b9ef7_::operator()
 *     _LibraryQueryFolder::TranslatePidl_::_1_::dtor$5
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$4
 *     _ReadDefaultAssociationsElement_::_1_::dtor$1
 *     _RegistryBasedIdListAliasTranslator::TryAddItem_::_1_::dtor$2
 *     _RegistryBasedIdListAliasTranslator::TryAddItem_::_1_::dtor$3
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$2
 *     _StateRepositoryFileTypeAssocReader::GetFileTypeAssoc_::_1_::dtor$7
 *     _SyncRootTranslator::TryTranslate_::_1_::dtor$20
 *     _wil::GetAbsoluteIdList_::_1_::dtor$1
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
        void ***a1)
{
  void **v1; // rdx
  void **v2; // rax
  void *v3; // rcx

  if ( *((_BYTE *)a1 + 16) )
  {
    v1 = a1[1];
    v2 = *a1;
    v3 = **a1;
    *v2 = v1;
    if ( v3 )
    {
      CoTaskMemFree(v3);
    }
  }
}
