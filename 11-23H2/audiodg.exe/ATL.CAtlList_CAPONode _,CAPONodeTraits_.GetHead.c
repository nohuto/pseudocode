/*
 * XREFs of ?GetHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAAEAPEAVCAPONode@@XZ
 * Callers:
 *     ??1CAudioProcessor@@QEAA@XZ
 *     ??1CDeviceGraphObjectCache@@MEAA@XZ
 *     ?CancelGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?CommitGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

__int64 __fastcall ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetHead(_QWORD *a1)
{
  if ( !*a1 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  return *a1 + 16LL;
}
