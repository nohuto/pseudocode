/*
 * XREFs of ??0CAtlBaseModule@ATL@@QEAA@XZ @ 0x180022F00
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlBaseModule__ @ 0x180004500 (ATL--_dynamic_initializer_for___AtlBaseModule__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x18001A378 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 */

void *__fastcall ATL::CAtlBaseModule::CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  ATL::_AtlBaseModule = 96;
  qword_180383308 = 0LL;
  qword_180383310 = 0LL;
  qword_180383318 = 0LL;
  qword_1803832D0 = (__int64)&_ImageBase;
  hModule = (HMODULE)&_ImageBase;
  qword_1803832E0 = (__int64)&GUID_ATLVer70;
  xmmword_1803832E8 = 0LL;
  byte_1803832D8 = 1;
  xmmword_1803832F8 = 0LL;
  dword_1803832DC = 2048;
  ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)&xmmword_1803832E8);
  return &ATL::_AtlBaseModule;
}
