/*
 * XREFs of ??1CComPropVariant@@QEAA@XZ @ 0x1802F1A98
 * Callers:
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$0 @ 0x1802F2A52 (_CAppInstanceFolder--CompareIDs_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$1 @ 0x1802F2A5E (_CAppInstanceFolder--CompareIDs_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$1 @ 0x1802F3798 (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::_GetDelegateItem_::_1_::dtor$0 @ 0x1802F50B5 (_CAppInstanceFolder--_GetDelegateItem_--_1_--dtor$0.c)
 *     _CGrep::GrepText_::_1_::dtor$0 @ 0x1802FF035 (_CGrep--GrepText_--_1_--dtor$0.c)
 *     ?Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x180404178 (-Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@.c)
 * Callees:
 *     <none>
 */

void __fastcall CComPropVariant::~CComPropVariant(PROPVARIANT *this)
{
  PropVariantClear(this);
}
