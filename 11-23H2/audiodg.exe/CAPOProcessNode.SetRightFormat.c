/*
 * XREFs of ?SetRightFormat@CAPOProcessNode@@UEAAXPEAUIAudioMediaType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?Release@?$CComPtrBase@UIAudioProcessingObject@@@ATL@@QEAAXXZ
 */

void __fastcall CAPOProcessNode::SetRightFormat(CAPOProcessNode *this, struct IUnknown *a2)
{
  struct IUnknown **v2; // rbx

  v2 = (struct IUnknown **)((char *)this + 16);
  ATL::CComPtrBase<IAudioProcessingObject>::Release((_QWORD *)this + 2);
  if ( *v2 != a2 )
  {
    ATL::AtlComPtrAssign(v2, a2);
  }
}
