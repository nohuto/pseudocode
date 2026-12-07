/*
 * XREFs of ??0CAtlStringMgr@ATL@@QEAA@PEAUIAtlMemMgr@1@@Z
 * Callers:
 *     ATL::_dynamic_initializer_for__g_strmgr__
 * Callees:
 *     <none>
 */

__int64 *__fastcall ATL::CAtlStringMgr::CAtlStringMgr(ATL::CAtlStringMgr *this, struct ATL::IAtlMemMgr *a2)
{
  __int64 *result; // rax

  dword_1400D0910 = 2;
  ATL::g_strmgr = (__int64)&ATL::CAtlStringMgr::`vftable';
  qword_1400D08F8 = (__int64)&ATL::g_strheap;
  qword_1400D0908 = 0LL;
  dword_1400D0918 = 0;
  result = &ATL::g_strmgr;
  qword_1400D0900 = (__int64)&ATL::g_strmgr;
  return result;
}
