/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ
 * Callers:
 *     _ATL::CRegParser::RegisterSubkeys_::_1_::dtor$0
 *     _ATL::CRegParser::RegisterSubkeys_::_1_::dtor$1
 *     _ATL::CRegParser::RegisterSubkeys_::_1_::dtor$2
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 */

// attributes: thunk
void __fastcall ATL::CRegKey::~CRegKey(HKEY *this)
{
  ATL::CRegKey::Close(this);
}
