/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x18025C924
 * Callers:
 *     _ILCompareHiddenString_::_1_::dtor$0 @ 0x180188613 (_ILCompareHiddenString_--_1_--dtor$0.c)
 *     _GetRelativeNameAndParseBindCtxFromFolder_::_1_::dtor$0 @ 0x18019F9FE (_GetRelativeNameAndParseBindCtxFromFolder_--_1_--dtor$0.c)
 *     __GetNextToken_::_1_::dtor$0 @ 0x1803F004F (__GetNextToken_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$0 @ 0x180429E7F (_SHGetParsingNameFromPropertyStore_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$1 @ 0x180429E8B (_SHGetParsingNameFromPropertyStore_--_1_--dtor$1.c)
 *     _IURLQualifyWithContext_::_1_::dtor$0 @ 0x18042C815 (_IURLQualifyWithContext_--_1_--dtor$0.c)
 *     _CACBackgroundJob::_DoExpand_::_1_::dtor$0 @ 0x1805B558D (_CACBackgroundJob--_DoExpand_--_1_--dtor$0.c)
 *     ?_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18064B180 (-_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x18064E0A8 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801DBAA8 (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
