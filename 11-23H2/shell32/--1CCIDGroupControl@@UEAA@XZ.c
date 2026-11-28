/*
 * XREFs of ??1CCIDGroupControl@@UEAA@XZ @ 0x18051E570
 * Callers:
 *     ??_ECCIDGroupControl@@UEAAPEAXI@Z @ 0x18051E610 (--_ECCIDGroupControl@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCIDGroupControl::~CCIDGroupControl(CCIDGroupControl *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CCIDGroupControl::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CCIDGroupControl::`vftable'{for `ILabelControlCallback'};
  v2 = (void *)*((_QWORD *)this + 30);
  if ( v2 )
    CloseThemeData(v2);
  DirectUI::Element::~Element(this);
}
