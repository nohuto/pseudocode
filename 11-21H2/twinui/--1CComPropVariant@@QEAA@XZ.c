/*
 * XREFs of ??1CComPropVariant@@QEAA@XZ @ 0x1802FB800
 * Callers:
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$0 @ 0x1802FC795 (_CAppInstanceFolder--CompareIDs_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$1 @ 0x1802FC7A1 (_CAppInstanceFolder--CompareIDs_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$1 @ 0x1802FD1C8 (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::_GetDelegateItem_::_1_::dtor$0 @ 0x1802FEA51 (_CAppInstanceFolder--_GetDelegateItem_--_1_--dtor$0.c)
 *     _CGrep::GrepText_::_1_::dtor$0 @ 0x180308535 (_CGrep--GrepText_--_1_--dtor$0.c)
 *     ?Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x180401468 (-Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@.c)
 * Callees:
 *     <none>
 */

void __fastcall CComPropVariant::~CComPropVariant(PROPVARIANT *this)
{
  PropVariantClear(this);
}
