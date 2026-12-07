/*
 * XREFs of ??1CComPropVariant@@QEAA@XZ
 * Callers:
 *     ?Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z
 *     _CAppInstanceFolder::_GetDelegateItem_::_1_::dtor$0
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$0
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$1
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$1
 *     _CGrep::GrepText_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CComPropVariant::~CComPropVariant(PROPVARIANT *this)
{
  PropVariantClear(this);
}
