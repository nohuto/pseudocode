/*
 * XREFs of ??1ViewControl@@UEAA@XZ @ 0x18042FD8C
 * Callers:
 *     ??_GViewControl@@UEAAPEAXI@Z @ 0x18042FEA0 (--_GViewControl@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ViewControl::~ViewControl(ViewControl *this)
{
  *(_QWORD *)this = &ViewControl::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &ViewControl::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &ViewControl::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &ViewControl::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 29) = &ViewControl::`vftable'{for `DirectUI::IElementListener'};
  CElementWithSite::~CElementWithSite(this);
}
