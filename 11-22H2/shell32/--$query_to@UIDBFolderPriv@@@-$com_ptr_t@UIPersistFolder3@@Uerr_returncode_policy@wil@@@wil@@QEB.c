/*
 * XREFs of ??$query_to@UIDBFolderPriv@@@?$com_ptr_t@UIPersistFolder3@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIDBFolderPriv@@@Z @ 0x1801004E0
 * Callers:
 *     ?ApplyPropertiesToItem@LibraryQueryFolder@@UEAAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x180100750 (-ApplyPropertiesToItem@LibraryQueryFolder@@UEAAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUIT.c)
 *     ?BindToDelegatePropertyStore@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@W4GETPROPERTYSTOREFLAGS@@PEAPEAUIPropertyStore@@@Z @ 0x180100820 (-BindToDelegatePropertyStore@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@W4GETPROPERTYSTOREFLAG.c)
 *     ?DelegateBindToParent@LibraryQueryFolder@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x180100D20 (-DelegateBindToParent@LibraryQueryFolder@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z.c)
 *     ?GetPropertyStorageFromIDListPriv@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180106E80 (-GetPropertyStorageFromIDListPriv@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEA.c)
 *     ?GetQueryStore@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@W4PROPERTY_GET_TYPE@@PEAUIPropertyKeyStore@@PEAUIScope@@AEBU_GUID@@PEAPEAX@Z @ 0x180106F40 (-GetQueryStore@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@W4PROPERTY_GET_TYPE@@PEAUIPropertyKe.c)
 *     ?IsItemRealized@LibraryQueryFolder@@UEAAJPEAUIChildId@@PEAH@Z @ 0x180107030 (-IsItemRealized@LibraryQueryFolder@@UEAAJPEAUIChildId@@PEAH@Z.c)
 *     ?IsQuery@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1801070E0 (-IsQuery@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?IsStack@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180107190 (-IsStack@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?ShouldDelegateForHandler@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@W4DELEGATION_FLAGS@@@Z @ 0x180109A70 (-ShouldDelegateForHandler@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@W4DELEGATION_FLAGS@@@Z.c)
 *     ?UpdateIDListOnRename@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEBU2@PEAPEAU2@@Z @ 0x180109FE0 (-UpdateIDListOnRename@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEBU2@PEAPE.c)
 *     ?UpdateItemFromChangeArray@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIPropertyChangeArray@@PEAPEAU2@@Z @ 0x18010A0B0 (-UpdateItemFromChangeArray@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIPropertyChangeArray.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::com_ptr_t<IPersistFolder3,wil::err_returncode_policy>::query_to<IDBFolderPriv>(
        _QWORD *a1,
        __int64 a2)
{
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_1af4b01d_4a4a_489c_8f9f_243612300d24, a2);
}
