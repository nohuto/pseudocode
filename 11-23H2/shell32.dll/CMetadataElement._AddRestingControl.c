/*
 * XREFs of ?_AddRestingControl@CMetadataElement@@AEAAJXZ
 * Callers:
 *     ?_SwitchToResting@CMetadataElement@@AEAAJXZ
 * Callees:
 *     ?Create@CDisplayElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z
 */

__int64 __fastcall CMetadataElement::_AddRestingControl(CMetadataElement *this)
{
  __int64 *v1; // rbx
  int v3; // edi
  char v4; // al
  __int64 v5; // rdx

  v1 = (__int64 *)((char *)this + 256);
  v3 = CDisplayElement::Create(this, 0LL, (struct DirectUI::Element **)this + 32);
  if ( v3 >= 0 )
  {
    v4 = (*((_BYTE *)this + 268) != 0) | 2;
    if ( !*((_BYTE *)this + 270) )
    {
      v4 = *((_BYTE *)this + 268) != 0;
    }
    v3 = CDisplayElement::InitializeTargetInfo(
           *v1,
           *((IUnknown **)this + 25),
           *((struct IPropertyDescription **)this + 26),
           *((_QWORD *)this + 27),
           v4);
    if ( v3 < 0 || (DirectUI::Element::SetLayoutPos(*v1, 4LL), v3 = DirectUI::Element::Add((__int64)this, *v1), v3 < 0) )
    {
      LOBYTE(v5) = 1;
      DirectUI::Element::Destroy(*v1, v5);
      *v1 = 0LL;
    }
  }
  return (unsigned int)v3;
}
