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

  xmmword_1400C46F8 = 0LL;
  xmmword_1400C4708 = 0LL;
  qword_1400C4718 = 0LL;
  dword_1400C46E8 = 0;
  *(__int64 *)((char *)&qword_1400C46EC + 4) = 0LL;
  qword_1400C46EC = 0LL;
  ATL::_pAtlModule = (struct ATL::CAtlModule *)&_AtlModule;
  qword_1400C4720 = 0LL;
  if ( (int)ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)&xmmword_1400C46F8) >= 0 )
  {
    dword_1400C46E8 = 56;
  }
  else
  {
    ATL::CAtlBaseModule::m_bInitFailed = 1;
  }
  ATL::CAtlModule::m_libid = LIBID_PolicyServerLib;
  dword_1400C4728 = GetCurrentThreadId();
  qword_1400C4730 = 0LL;
  dword_1400C4738 = 5000;
  dword_1400C473C = 1000;
  byte_1400C4740 = 1;
  byte_1400C4742 = 0;
  v0 = CoInitializeEx(0LL, 0);
  if ( v0 >= 0 )
  {
    byte_1400C4742 = 1;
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
