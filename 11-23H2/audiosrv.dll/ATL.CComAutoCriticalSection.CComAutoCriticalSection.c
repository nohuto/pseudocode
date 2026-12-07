/*
 * XREFs of ??0CComAutoCriticalSection@ATL@@QEAA@XZ
 * Callers:
 *     ??0AudioDeviceMgr@@IEAA@XZ
 *     ??0CConstraintModelResourceManager@@AEAA@XZ
 *     ??0EndpointCollection@@IEAA@XZ
 *     ??0PhoneCallAudio@@IEAA@XZ
 *     ??0PhoneTopology@@IEAA@XZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
ATL::CComAutoCriticalSection *__fastcall ATL::CComAutoCriticalSection::CComAutoCriticalSection(
        ATL::CComAutoCriticalSection *this)
{
  int v2; // eax

  *(_OWORD *)this = 0LL;
  *((_OWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v2 = ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)this);
  if ( v2 < 0 )
  {
    ATL::AtlThrowImpl(v2);
  }
  return this;
}
