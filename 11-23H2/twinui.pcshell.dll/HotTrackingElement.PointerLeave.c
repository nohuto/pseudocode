/*
 * XREFs of ?PointerLeave@HotTrackingElement@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0DetectHotTrackChange@HotTrackingElement@@QEAA@PEAV1@@Z
 *     ??1DetectHotTrackChange@HotTrackingElement@@QEAA@XZ
 *     ?PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall HotTrackingElement::PointerLeave(HotTrackingElement *this)
{
  _BYTE v2[24]; // [rsp+20h] [rbp-18h] BYREF

  HotTrackingElement::DetectHotTrackChange::DetectHotTrackChange((HotTrackingElement::DetectHotTrackChange *)v2, this);
  CMultitaskingViewElementBase::PointerLeave(this);
  HotTrackingElement::DetectHotTrackChange::~DetectHotTrackChange((HotTrackingElement::DetectHotTrackChange *)v2);
}
