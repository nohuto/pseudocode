/*
 * XREFs of ??1_bstr_t@@QEAA@XZ
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$8
 * Callees:
 *     ?_Free@_bstr_t@@AEAAXXZ
 */

// attributes: thunk
void __fastcall _bstr_t::~_bstr_t(_bstr_t *this)
{
  _bstr_t::_Free(this);
}
