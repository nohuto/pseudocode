/*
 * XREFs of ??0CAtlBaseModule@ATL@@QEAA@XZ
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlBaseModule__
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ
 */

void *__fastcall ATL::CAtlBaseModule::CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  ATL::_AtlBaseModule = 96;
  qword_1801D46E0 = 0LL;
  dword_1801D46E8 = 0;
  dword_1801D46EC = 0;
  qword_1801D46D8 = 0LL;
  qword_1801D46A0 = (__int64)&_ImageBase;
  qword_1801D4698 = (__int64)&_ImageBase;
  qword_1801D46B0 = (__int64)&GUID_ATLVer70;
  xmmword_1801D46B8 = 0LL;
  byte_1801D46A8 = 1;
  xmmword_1801D46C8 = 0LL;
  dword_1801D46AC = 2048;
  if ( (int)ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)&xmmword_1801D46B8) < 0 )
  {
    ATL::CAtlBaseModule::m_bInitFailed = 1;
  }
  return &ATL::_AtlBaseModule;
}
