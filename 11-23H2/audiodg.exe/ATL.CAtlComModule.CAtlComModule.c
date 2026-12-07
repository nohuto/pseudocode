/*
 * XREFs of ??0CAtlComModule@ATL@@QEAA@XZ
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlComModule__
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ
 */

void *__fastcall ATL::CAtlComModule::CAtlComModule(ATL::CAtlComModule *this)
{
  ATL::_AtlComModule = 0;
  qword_1400D0450 = 0LL;
  qword_1400D0418 = (__int64)&_ImageBase;
  qword_1400D0420 = (__int64)_pobjMap_CStreamInstance;
  qword_1400D0428 = (__int64)&_pobjMapEntryLast;
  xmmword_1400D0430 = 0LL;
  xmmword_1400D0440 = 0LL;
  if ( (int)ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)&xmmword_1400D0430) >= 0 )
  {
    ATL::_AtlComModule = 72;
  }
  else
  {
    ATL::CAtlBaseModule::m_bInitFailed = 1;
  }
  return &ATL::_AtlComModule;
}
