/*
 * XREFs of ?GetNext@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAAEAPEAVCAPONode@@AEAPEAU__POSITION@@@Z
 * Callers:
 *     ?CancelGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?CommitGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?ReleaseAPO@CDeviceGraphObjectCache@@UEAAJPEAUIAudioProcessingObject@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

_QWORD *__fastcall ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetNext(__int64 a1, _QWORD **a2)
{
  _QWORD *v2; // rcx

  v2 = *a2;
  if ( !*a2 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  *a2 = (_QWORD *)*v2;
  return v2 + 2;
}
