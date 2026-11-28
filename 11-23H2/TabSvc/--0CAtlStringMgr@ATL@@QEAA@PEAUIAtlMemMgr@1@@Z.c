/*
 * XREFs of ??0CAtlStringMgr@ATL@@QEAA@PEAUIAtlMemMgr@1@@Z @ 0x18000FE4C
 * Callers:
 *     ATL::_dynamic_initializer_for__g_strmgr__ @ 0x180001830 (ATL--_dynamic_initializer_for__g_strmgr__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall ATL::CAtlStringMgr::CAtlStringMgr(ATL::CAtlStringMgr *this, struct ATL::IAtlMemMgr *a2)
{
  __int64 *result; // rax

  dword_18003F120 = 2;
  ATL::g_strmgr = (__int64)&ATL::CAtlStringMgr::`vftable';
  qword_18003F108 = (__int64)&ATL::g_strheap;
  qword_18003F118 = 0LL;
  dword_18003F128 = 0;
  result = &ATL::g_strmgr;
  qword_18003F110 = (__int64)&ATL::g_strmgr;
  return result;
}
