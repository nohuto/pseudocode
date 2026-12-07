/*
 * XREFs of ?GetHead@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAAEAPEAVCConnectionNode@@XZ
 * Callers:
 *     ??1CAudioProcessor@@QEAA@XZ
 *     ??1CDeviceGraphObjectCache@@MEAA@XZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

__int64 __fastcall ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetHead(_QWORD *a1)
{
  if ( !*a1 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  return *a1 + 16LL;
}
