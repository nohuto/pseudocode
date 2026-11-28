/*
 * XREFs of ??1ConflictItemTile@@UEAA@XZ @ 0x18036DF5C
 * Callers:
 *     ??_GConflictItemTile@@UEAAPEAXI@Z @ 0x18036E350 (--_GConflictItemTile@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

void __fastcall ConflictItemTile::~ConflictItemTile(ConflictItemTile *this)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 28);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 27);
  DirectUI::AccessibleButton::~AccessibleButton(this);
}
