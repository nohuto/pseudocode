/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty__
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@Data_t@_bstr_t@@QEAAKXZ
 */

__int64 dynamic_atexit_destructor_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty__()
{
  __int64 result; // rax

  if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty )
  {
    result = _bstr_t::Data_t::Release(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty);
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty = 0LL;
  }
  return result;
}
