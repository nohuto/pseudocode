/*
 * XREFs of ??1ViewControl@@UEAA@XZ
 * Callers:
 *     ??_GViewControl@@UEAAPEAXI@Z
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ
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
