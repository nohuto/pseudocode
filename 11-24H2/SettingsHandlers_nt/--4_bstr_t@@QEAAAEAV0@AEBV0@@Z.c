/*
 * XREFs of ??4_bstr_t@@QEAAAEAV0@AEBV0@@Z @ 0x1801F4E70
 * Callers:
 *     ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F52A0 (-GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ??1_bstr_t@@QEAA@XZ @ 0x1800590AC (--1_bstr_t@@QEAA@XZ.c)
 */

void *__fastcall _bstr_t::operator=(__int64 a1, __int64 a2)
{
  void *result; // rax

  if ( *(_QWORD *)a2 )
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a2 + 16LL));
  _bstr_t::~_bstr_t((_bstr_t::Data_t **)&SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty);
  result = &SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty;
  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty = *(_QWORD *)a2;
  return result;
}
