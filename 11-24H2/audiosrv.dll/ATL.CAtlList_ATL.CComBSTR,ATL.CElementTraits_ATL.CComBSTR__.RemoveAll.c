/*
 * XREFs of ?RemoveAll@?$CAtlList@VCComBSTR@ATL@@V?$CElementTraits@VCComBSTR@ATL@@@2@@ATL@@QEAAXXZ
 * Callers:
 *     ??1?$CAtlList@VCComBSTR@ATL@@V?$CElementTraits@VCComBSTR@ATL@@@2@@ATL@@QEAA@XZ
 *     ?FreeNode@?$CAtlList@VCComBSTR@ATL@@V?$CElementTraits@VCComBSTR@ATL@@@2@@ATL@@AEAAXPEAVCNode@12@@Z
 *     ?GetDeviceId@CKsNotificationsMonitor@@QEAAJPEAPEAG@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FreeDataChain@CAtlPlex@ATL@@QEAAXXZ
 *     ?FreeNode@?$CAtlList@VCComBSTR@ATL@@V?$CElementTraits@VCComBSTR@ATL@@@2@@ATL@@AEAAXPEAVCNode@12@@Z
 */

void __fastcall ATL::CAtlList<ATL::CComBSTR,ATL::CElementTraits<ATL::CComBSTR>>::RemoveAll(__int64 a1)
{
  _QWORD *v2; // rdx
  ATL::CAtlPlex **v3; // rcx

  while ( *(_QWORD *)(a1 + 16) )
  {
    v2 = *(_QWORD **)a1;
    if ( !*(_QWORD *)a1 )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    *(_QWORD *)a1 = *v2;
    ATL::CAtlList<ATL::CComBSTR,ATL::CElementTraits<ATL::CComBSTR>>::FreeNode(a1, (__int64)v2);
  }
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  v3 = *(ATL::CAtlPlex ***)(a1 + 24);
  if ( v3 )
  {
    ATL::CAtlPlex::FreeDataChain(v3);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
