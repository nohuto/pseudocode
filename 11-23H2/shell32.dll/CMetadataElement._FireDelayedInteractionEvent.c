/*
 * XREFs of ?_FireDelayedInteractionEvent@CMetadataElement@@AEAAXW4REASON@MetadataInteractionEvent@@@Z
 * Callers:
 *     ?OnKeyFocusMoved@CMetadataElement@@UEAAXPEAVElement@DirectUI@@0@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

void __fastcall CMetadataElement::_FireDelayedInteractionEvent(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx

  if ( !*(_BYTE *)(a1 + 269) )
  {
    v2 = wil::details::heap_allocator::allocate(0x30uLL);
    if ( v2 )
    {
      v2[1] = 0LL;
      *v2 = a1;
      v3 = CMetadataElement::DelayedMetadataInteraction;
      v2[5] = 0LL;
      v2[1] = v3;
      *((_DWORD *)v2 + 8) = 3;
      DirectUI::Element::_PostEvent(a1, (__int64)v2, 33784LL);
    }
  }
}
