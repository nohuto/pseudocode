/*
 * XREFs of ??0CAtlWinModule@ATL@@QEAA@XZ
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlWinModule__
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ
 */

void *__fastcall ATL::CAtlWinModule::CAtlWinModule(ATL::CAtlWinModule *this)
{
  ATL::_AtlWinModule = 72;
  qword_1400D04F8 = 0LL;
  dword_1400D0500 = 0;
  dword_1400D0504 = 0;
  qword_1400D04F0 = 0LL;
  xmmword_1400D04C8 = 0LL;
  qword_1400D04E8 = 0LL;
  xmmword_1400D04D8 = 0LL;
  if ( (int)ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)&xmmword_1400D04C8) < 0 )
  {
    ATL::_AtlWinModule = 0;
    ATL::CAtlBaseModule::m_bInitFailed = 1;
  }
  return &ATL::_AtlWinModule;
}
