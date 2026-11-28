/*
 * XREFs of ??1ConflictItemTile@@UEAA@XZ @ 0x1803F4700
 * Callers:
 *     ??_GConflictItemTile@@UEAAPEAXI@Z @ 0x1803F4AC0 (--_GConflictItemTile@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

void __fastcall ConflictItemTile::~ConflictItemTile(ConflictItemTile *this)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 28);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 27);
  DirectUI::AccessibleButton::~AccessibleButton(this);
}
