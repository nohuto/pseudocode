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
  stru_180069B68.SpinCount = 0LL;
  qword_180069B90 = 0LL;
  qword_180069B98 = 0LL;
  qword_180069B50 = (__int64)&_ImageBase;
  qword_180069B48 = (__int64)&_ImageBase;
  qword_180069B60 = (__int64)&GUID_ATLVer70;
  *(_OWORD *)&stru_180069B68.DebugInfo = 0LL;
  byte_180069B58 = 1;
  *(_OWORD *)&stru_180069B68.OwningThread = 0LL;
  dword_180069B5C = 2048;
  ATL::CComCriticalSection::Init(&stru_180069B68);
  return &ATL::_AtlBaseModule;
}
