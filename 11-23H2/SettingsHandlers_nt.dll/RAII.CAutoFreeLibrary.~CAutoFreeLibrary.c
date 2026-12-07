/*
 * XREFs of ??1CAutoFreeLibrary@RAII@@UEAA@XZ
 * Callers:
 *     _SystemSettings::DataModel::ReadQMRSettings_::_1_::dtor$0
 * Callees:
 *     ?Release@CAutoFreeLibrary@RAII@@UEAAXXZ
 */

void __fastcall RAII::CAutoFreeLibrary::~CAutoFreeLibrary(RAII::CAutoFreeLibrary *this)
{
  *(_QWORD *)this = &RAII::CAutoFreeLibrary::`vftable';
  RAII::CAutoFreeLibrary::Release(this);
}
