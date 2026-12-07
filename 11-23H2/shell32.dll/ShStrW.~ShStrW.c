/*
 * XREFs of ??1ShStrW@@QEAA@XZ
 * Callers:
 *     ?_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z
 *     __GetNextToken_::_1_::dtor$0
 *     _CACBackgroundJob::_DoExpand_::_1_::dtor$0
 *     _GetRelativeNameAndParseBindCtxFromFolder_::_1_::dtor$0
 *     _ILCompareHiddenString_::_1_::dtor$0
 *     _IURLQualifyWithContext_::_1_::dtor$0
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$0
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$1
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
