/*
 * XREFs of ??1ShellItemData@@QEAA@XZ @ 0x180524D78
 * Callers:
 *     _CAutoDestItemsList::v_AddItemToDestItemCollection_::_1_::dtor$0 @ 0x18052E9F5 (_CAutoDestItemsList--v_AddItemToDestItemCollection_--_1_--dtor$0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall ShellItemData::~ShellItemData(ShellItemData *this)
{
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this);
}
