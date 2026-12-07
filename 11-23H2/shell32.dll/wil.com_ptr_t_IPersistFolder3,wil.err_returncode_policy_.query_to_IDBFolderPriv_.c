/*
 * XREFs of ??$query_to@UIDBFolderPriv@@@?$com_ptr_t@UIPersistFolder3@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIDBFolderPriv@@@Z
 * Callers:
 *     ?ApplyPropertiesToItem@LibraryQueryFolder@@UEAAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z
 *     ?BindToDelegatePropertyStore@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@W4GETPROPERTYSTOREFLAGS@@PEAPEAUIPropertyStore@@@Z
 *     ?DelegateBindToParent@LibraryQueryFolder@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z
 *     ?GetPropertyStorageFromIDListPriv@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetQueryStore@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@W4PROPERTY_GET_TYPE@@PEAUIPropertyKeyStore@@PEAUIScope@@AEBU_GUID@@PEAPEAX@Z
 *     ?IsItemRealized@LibraryQueryFolder@@UEAAJPEAUIChildId@@PEAH@Z
 *     ?IsQuery@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z
 *     ?IsStack@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z
 *     ?ShouldDelegateForHandler@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@W4DELEGATION_FLAGS@@@Z
 *     ?UpdateIDListOnRename@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEBU2@PEAPEAU2@@Z
 *     ?UpdateItemFromChangeArray@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIPropertyChangeArray@@PEAPEAU2@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::com_ptr_t<IPersistFolder3,wil::err_returncode_policy>::query_to<IDBFolderPriv>(
        _QWORD *a1,
        __int64 a2)
{
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_1af4b01d_4a4a_489c_8f9f_243612300d24, a2);
}
