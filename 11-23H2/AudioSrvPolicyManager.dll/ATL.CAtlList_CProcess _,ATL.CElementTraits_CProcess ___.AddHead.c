/*
 * XREFs of ?AddHead@?$CAtlList@PEAVCProcess@@V?$CElementTraits@PEAVCProcess@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCProcess@@@Z
 * Callers:
 *     ?LinkProcess@CApplication@@QEAAJPEAVCProcess@@@Z
 *     ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 * Callees:
 *     ?NewNode@?$CAtlList@PEAVCProcess@@V?$CElementTraits@PEAVCProcess@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAVCProcess@@PEAV312@1@Z
 */

__int64 *__fastcall ATL::CAtlList<CProcess *,ATL::CElementTraits<CProcess *>>::AddHead(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 *result; // rax

  result = ATL::CAtlList<CProcess *,ATL::CElementTraits<CProcess *>>::NewNode((__int64)a1, a2, a3, *a1);
  if ( *a1 )
  {
    *(_QWORD *)(*a1 + 8) = result;
  }
  else
  {
    a1[1] = (__int64)result;
  }
  *a1 = (__int64)result;
  return result;
}
