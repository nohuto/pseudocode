/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x18025C994
 * Callers:
 *     _ILCompareHiddenString_::_1_::dtor$0 @ 0x180188167 (_ILCompareHiddenString_--_1_--dtor$0.c)
 *     _GetRelativeNameAndParseBindCtxFromFolder_::_1_::dtor$0 @ 0x18019F58E (_GetRelativeNameAndParseBindCtxFromFolder_--_1_--dtor$0.c)
 *     __GetNextToken_::_1_::dtor$0 @ 0x1803F086F (__GetNextToken_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$0 @ 0x18042A69F (_SHGetParsingNameFromPropertyStore_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$1 @ 0x18042A6AB (_SHGetParsingNameFromPropertyStore_--_1_--dtor$1.c)
 *     _IURLQualifyWithContext_::_1_::dtor$0 @ 0x18042D035 (_IURLQualifyWithContext_--_1_--dtor$0.c)
 *     _CACBackgroundJob::_DoExpand_::_1_::dtor$0 @ 0x1805B5E9D (_CACBackgroundJob--_DoExpand_--_1_--dtor$0.c)
 *     ?_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18064BBC0 (-_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x18064EAE8 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801DB638 (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
