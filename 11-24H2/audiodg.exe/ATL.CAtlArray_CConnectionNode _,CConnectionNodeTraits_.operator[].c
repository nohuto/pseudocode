/*
 * XREFs of ??A?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAAEAPEAVCConnectionNode@@_K@Z
 * Callers:
 *     ?ActivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@1W4APO_ACTIVATE_ORDER@@@Z
 *     ?ReleaseAPO@CDeviceGraphObjectCache@@UEAAJPEAUIAudioProcessingObject@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

__int64 __fastcall ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::operator[](_QWORD *a1, unsigned __int64 a2)
{
  if ( a2 >= a1[1] )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  return *a1 + 8 * a2;
}
