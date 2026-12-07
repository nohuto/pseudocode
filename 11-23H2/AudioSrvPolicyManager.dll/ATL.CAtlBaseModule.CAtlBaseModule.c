/*
 * XREFs of ??0CAtlBaseModule@ATL@@QEAA@XZ
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlBaseModule__
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ
 */

int *__fastcall ATL::CAtlBaseModule::CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  ATL::_AtlBaseModule = 96;
  stru_180061748.SpinCount = 0LL;
  qword_180061770 = 0LL;
  qword_180061778 = 0LL;
  qword_180061730 = (__int64)&_ImageBase;
  qword_180061728 = (__int64)&_ImageBase;
  qword_180061740 = (__int64)&GUID_ATLVer70;
  *(_OWORD *)&stru_180061748.DebugInfo = 0LL;
  byte_180061738 = 1;
  *(_OWORD *)&stru_180061748.OwningThread = 0LL;
  dword_18006173C = 2048;
  ATL::CComCriticalSection::Init(&stru_180061748);
  return &ATL::_AtlBaseModule;
}
