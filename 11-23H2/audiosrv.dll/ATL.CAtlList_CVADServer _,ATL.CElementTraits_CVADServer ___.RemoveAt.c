/*
 * XREFs of ?RemoveAt@?$CAtlList@PEAVCVADServer@@V?$CElementTraits@PEAVCVADServer@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
 * Callers:
 *     ??1CVADServer@@UEAA@XZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FreeNode@?$CAtlList@PEAVCVADServer@@V?$CElementTraits@PEAVCVADServer@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 */

void __fastcall ATL::CAtlList<CVADServer *,ATL::CElementTraits<CVADServer *>>::RemoveAt(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  if ( a2 == (_QWORD *)g_VADServerList )
  {
    g_VADServerList = *a2;
  }
  else
  {
    *(_QWORD *)a2[1] = *a2;
  }
  if ( a2 == (_QWORD *)qword_1801CEE58 )
  {
    qword_1801CEE58 = a2[1];
  }
  else
  {
    *(_QWORD *)(*a2 + 8LL) = a2[1];
  }
  ATL::CAtlList<CVADServer *,ATL::CElementTraits<CVADServer *>>::FreeNode((__int64)&g_VADServerList, a2);
}
