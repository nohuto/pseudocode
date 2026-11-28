/*
 * XREFs of ??1CAutoFreeLibrary@RAII@@UEAA@XZ @ 0x1800EF7AC
 * Callers:
 *     _SystemSettings::DataModel::ReadQMRSettings_::_1_::dtor$0 @ 0x18026956C (_SystemSettings--DataModel--ReadQMRSettings_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall RAII::CAutoFreeLibrary::~CAutoFreeLibrary(RAII::CAutoFreeLibrary *this)
{
  *(_QWORD *)this = &RAII::CAutoFreeLibrary::`vftable';
  RAII::CAutoFreeLibrary::Release(this);
}
