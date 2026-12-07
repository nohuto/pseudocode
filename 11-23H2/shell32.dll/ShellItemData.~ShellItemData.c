/*
 * XREFs of ??1ShellItemData@@QEAA@XZ
 * Callers:
 *     _CAutoDestItemsList::v_AddItemToDestItemCollection_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall ShellItemData::~ShellItemData(ShellItemData *this)
{
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this);
}
