/*
 * XREFs of ??1ShellItemData@@QEAA@XZ @ 0x180492798
 * Callers:
 *     _CAutoDestItemsList::v_AddItemToDestItemCollection_::_1_::dtor$0 @ 0x18049BD64 (_CAutoDestItemsList--v_AddItemToDestItemCollection_--_1_--dtor$0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall ShellItemData::~ShellItemData(ShellItemData *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this);
}
