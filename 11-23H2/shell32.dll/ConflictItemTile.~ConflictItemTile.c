/*
 * XREFs of ??1ConflictItemTile@@UEAA@XZ
 * Callers:
 *     ??_GConflictItemTile@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 */

void __fastcall ConflictItemTile::~ConflictItemTile(ConflictItemTile *this)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 28);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 27);
  DirectUI::AccessibleButton::~AccessibleButton(this);
}
