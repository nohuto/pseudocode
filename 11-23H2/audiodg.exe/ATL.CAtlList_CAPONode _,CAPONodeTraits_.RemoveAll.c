/*
 * XREFs of ?RemoveAll@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXXZ
 * Callers:
 *     ??1?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAA@XZ
 *     ??1CAudioProcessor@@QEAA@XZ
 *     ??1CDeviceGraphObjectCache@@MEAA@XZ
 *     ??1CProcessingData@@QEAA@XZ
 *     ?CancelGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?CommitGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?FreeNode@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@AEAAXPEAVCNode@12@@Z
 *     ?RemoveHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAVCAPONode@@XZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FreeDataChain@CAtlPlex@ATL@@QEAAXXZ
 *     ?FreeNode@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@AEAAXPEAVCNode@12@@Z
 */

void __fastcall ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAll(__int64 *a1)
{
  ATL::CAtlPlex **v2; // rcx
  __int64 *v3; // rdx

  while ( a1[2] )
  {
    v3 = (__int64 *)*a1;
    if ( !*a1 )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    *a1 = *v3;
    ATL::CAtlList<CAPONode *,CAPONodeTraits>::FreeNode((__int64)a1, v3);
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[4] = 0LL;
  v2 = (ATL::CAtlPlex **)a1[3];
  if ( v2 )
  {
    ATL::CAtlPlex::FreeDataChain(v2);
    a1[3] = 0LL;
  }
}
