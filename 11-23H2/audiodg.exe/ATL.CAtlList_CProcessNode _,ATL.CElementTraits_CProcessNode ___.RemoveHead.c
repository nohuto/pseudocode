/*
 * XREFs of ?RemoveHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAPEAVCProcessNode@@XZ
 * Callers:
 *     ?Cleanup@CPipeInstance@@AEAAXXZ
 *     ?CleanupProcessNodeList@@YAXAEAV?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FreeNode@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 */

__int64 __fastcall ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::RemoveHead(__int64 *a1)
{
  __int64 *v1; // rdx
  __int64 v2; // rax
  __int64 v3; // rbx

  v1 = (__int64 *)*a1;
  if ( !*a1 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  v2 = *v1;
  v3 = v1[2];
  *a1 = *v1;
  if ( v2 )
  {
    *(_QWORD *)(v2 + 8) = 0LL;
  }
  else
  {
    a1[1] = 0LL;
  }
  ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::FreeNode((__int64)a1, v1);
  return v3;
}
