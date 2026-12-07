/*
 * XREFs of ??1CToolBand@@MEAA@XZ
 * Callers:
 *     ??1CISFBand@@MEAA@XZ
 *     ??1CMenuBand@@EEAA@XZ
 *     ??_ECToolBand@@MEAAPEAXI@Z
 *     ??_ECToolbarBand@@UEAAPEAXI@Z
 *     _CMenuBand::CMenuBand_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CToolBand::~CToolBand(CToolBand *this)
{
  *((_QWORD *)this + 2) = &CToolBand::`vftable'{for `IDeskBand2'};
  *((_QWORD *)this + 3) = &CToolBand::`vftable'{for `IInputObject2'};
  *((_QWORD *)this + 4) = &CToolBand::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 5) = &CToolBand::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 6) = &CToolBand::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CToolBand::`vftable'{for `IFolderBandToolbar'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
