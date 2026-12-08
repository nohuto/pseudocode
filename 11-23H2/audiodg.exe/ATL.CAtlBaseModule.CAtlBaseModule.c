/*
 * XREFs of ??0CAtlBaseModule@ATL@@QEAA@XZ
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlBaseModule__
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ
 */

void *__fastcall ATL::CAtlBaseModule::CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  int v1; // eax
  char v2; // cl
  bool v3; // sf
  void *result; // rax

  ATL::_AtlBaseModule = 96;
  qword_1400D04B0 = 0LL;
  dword_1400D04B8 = 0;
  dword_1400D04BC = 0;
  stru_1400D0488.SpinCount = 0LL;
  qword_1400D0470 = (__int64)&_ImageBase;
  hModule = (HMODULE)&_ImageBase;
  qword_1400D0480 = (__int64)&GUID_ATLVer70;
  *(_OWORD *)&stru_1400D0488.DebugInfo = 0LL;
  byte_1400D0478 = 1;
  *(_OWORD *)&stru_1400D0488.OwningThread = 0LL;
  dword_1400D047C = 2048;
  v1 = ATL::CComCriticalSection::Init(&stru_1400D0488);
  v2 = ATL::CAtlBaseModule::m_bInitFailed;
  v3 = v1 < 0;
  result = &ATL::_AtlBaseModule;
  if ( v3 )
  {
    v2 = 1;
  }
  ATL::CAtlBaseModule::m_bInitFailed = v2;
  return result;
}
