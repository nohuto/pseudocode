/*
 * XREFs of ??0CAtlStringMgr@ATL@@QEAA@PEAUIAtlMemMgr@1@@Z @ 0x18000FDEC
 * Callers:
 *     ATL::_dynamic_initializer_for__g_strmgr__ @ 0x180001820 (ATL--_dynamic_initializer_for__g_strmgr__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall ATL::CAtlStringMgr::CAtlStringMgr(ATL::CAtlStringMgr *this, struct ATL::IAtlMemMgr *a2)
{
  __int64 *result; // rax

  dword_18003C090 = 2;
  ATL::g_strmgr = (__int64)&ATL::CAtlStringMgr::`vftable';
  qword_18003C078 = (__int64)&ATL::g_strheap;
  qword_18003C088 = 0LL;
  dword_18003C098 = 0;
  result = &ATL::g_strmgr;
  qword_18003C080 = (__int64)&ATL::g_strmgr;
  return result;
}
