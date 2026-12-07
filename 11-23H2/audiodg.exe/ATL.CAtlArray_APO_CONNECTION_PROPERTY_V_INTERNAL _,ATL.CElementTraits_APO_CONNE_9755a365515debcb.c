/*
 * XREFs of ??1?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@QEAA@XZ
 * Callers:
 *     ??1CAPONode@@UEAA@XZ
 *     ??1CPropertyPointerArray@@QEAA@XZ
 *     ?ActivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@1W4APO_ACTIVATE_ORDER@@@Z
 *     _CAPONode::CAPONode_::_1_::dtor$5
 *     _CAPONode::CAPONode_::_1_::dtor$6
 *     _CAPONode::CAPONode_::_1_::dtor$7
 *     _CAPONode::CAPONode_::_1_::dtor$8
 *     _CAudioProcessor::ActivateAPO_::_1_::dtor$2
 *     _CAudioProcessor::ActivateAPO_::_1_::dtor$3
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::~CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    free(v1);
  }
}
