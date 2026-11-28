/*
 * XREFs of ?_AddRestingControl@CMetadataElement@@AEAAJXZ @ 0x1801CCB08
 * Callers:
 *     ?_SwitchToResting@CMetadataElement@@AEAAJXZ @ 0x18050F754 (-_SwitchToResting@CMetadataElement@@AEAAJXZ.c)
 * Callees:
 *     ?Create@CDisplayElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180521C3C (-Create@CDisplayElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x180521F04 (-InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropert.c)
 */

__int64 __fastcall CMetadataElement::_AddRestingControl(struct DirectUI::Element **this)
{
  DirectUI::Element **v1; // rbx
  int v3; // edi
  int v4; // eax

  v1 = this + 32;
  v3 = CDisplayElement::Create((struct DirectUI::Element *)this, 0LL, this + 32);
  if ( v3 >= 0 )
  {
    v4 = (*((_BYTE *)this + 268) != 0) | 2;
    if ( !*((_BYTE *)this + 270) )
      v4 = *((_BYTE *)this + 268) != 0;
    v3 = CDisplayElement::InitializeTargetInfo(*v1, this[25], this[26], this[27], v4);
    if ( v3 < 0
      || (DirectUI::Element::SetLayoutPos(*v1, 4), v3 = DirectUI::Element::Add((DirectUI::Element *)this, *v1), v3 < 0) )
    {
      DirectUI::Element::Destroy(*v1, 1);
      *v1 = 0LL;
    }
  }
  return (unsigned int)v3;
}
