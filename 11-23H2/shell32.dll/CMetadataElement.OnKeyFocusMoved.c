/*
 * XREFs of ?OnKeyFocusMoved@CMetadataElement@@UEAAXPEAVElement@DirectUI@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireDelayedInteractionEvent@CMetadataElement@@AEAAXW4REASON@MetadataInteractionEvent@@@Z
 */

void __fastcall CMetadataElement::OnKeyFocusMoved(
        CMetadataElement *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  BOOL v6; // edi

  v6 = a2 == this || (unsigned __int8)DirectUI::Element::IsDescendent((__int64)this, (__int64)a2);
  if ( (a3 == this || (unsigned __int8)DirectUI::Element::IsDescendent((__int64)this, (__int64)a3))
    && !v6
    && !*((_QWORD *)this + 31) )
  {
    CMetadataElement::_FireDelayedInteractionEvent((__int64)this);
  }
  DirectUI::Element::OnKeyFocusMoved(this, a2, a3);
}
