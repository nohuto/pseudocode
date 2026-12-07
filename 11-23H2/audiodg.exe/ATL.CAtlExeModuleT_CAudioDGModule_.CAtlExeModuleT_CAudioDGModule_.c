/*
 * XREFs of ??0?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@QEAA@XZ
 * Callers:
 *     ??0CAudioDGModule@@QEAA@XZ
 * Callees:
 *     ?ExecuteObjectMain@CAtlComModule@ATL@@QEAAX_N@Z
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ
 */

__int64 *ATL::CAtlExeModuleT<CAudioDGModule>::CAtlExeModuleT<CAudioDGModule>()
{
  HRESULT v0; // eax
  ATL::CAtlComModule *v1; // rcx

  xmmword_1400D0368 = 0LL;
  xmmword_1400D0378 = 0LL;
  qword_1400D0388 = 0LL;
  dword_1400D0358 = 0;
  *(__int64 *)((char *)&qword_1400D035C + 4) = 0LL;
  qword_1400D035C = 0LL;
  ATL::_pAtlModule = (struct ATL::CAtlModule *)&_AtlModule;
  qword_1400D0390 = 0LL;
  if ( (int)ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)&xmmword_1400D0368) >= 0 )
  {
    dword_1400D0358 = 56;
  }
  else
  {
    ATL::CAtlBaseModule::m_bInitFailed = 1;
  }
  ATL::CAtlModule::m_libid = LIBID_PolicyServerLib;
  dword_1400D0398 = GetCurrentThreadId();
  qword_1400D03A0 = 0LL;
  dword_1400D03A8 = 5000;
  dword_1400D03AC = 1000;
  byte_1400D03B0 = 1;
  byte_1400D03B2 = 0;
  v0 = CoInitializeEx(0LL, 0);
  if ( v0 >= 0 )
  {
    byte_1400D03B2 = 1;
LABEL_9:
    ATL::CAtlComModule::ExecuteObjectMain(v1, 1);
    return &_AtlModule;
  }
  if ( v0 == -2147417850 && GetModuleHandleW(L"Mscoree.dll") )
  {
    goto LABEL_9;
  }
  ATL::CAtlBaseModule::m_bInitFailed = 1;
  return &_AtlModule;
}
