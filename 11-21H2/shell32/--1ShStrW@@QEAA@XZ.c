/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x1801FB5DC
 * Callers:
 *     _ILCompareHiddenString_::_1_::dtor$0 @ 0x1801532F6 (_ILCompareHiddenString_--_1_--dtor$0.c)
 *     _GetRelativeNameAndParseBindCtxFromFolder_::_1_::dtor$0 @ 0x180162A32 (_GetRelativeNameAndParseBindCtxFromFolder_--_1_--dtor$0.c)
 *     __GetNextToken_::_1_::dtor$0 @ 0x180369501 (__GetNextToken_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$0 @ 0x1803A8A0F (_SHGetParsingNameFromPropertyStore_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$1 @ 0x1803A8A1B (_SHGetParsingNameFromPropertyStore_--_1_--dtor$1.c)
 *     _IURLQualifyWithContext_::_1_::dtor$0 @ 0x1803AB449 (_IURLQualifyWithContext_--_1_--dtor$0.c)
 *     _CACBackgroundJob::_DoExpand_::_1_::dtor$0 @ 0x18051DF3D (_CACBackgroundJob--_DoExpand_--_1_--dtor$0.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x180596218 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 *     ?_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18059FB40 (-_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1805947AC (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
