/*
 * XREFs of ??1CItemTile@@UEAA@XZ
 * Callers:
 *     ??_ECItemTile@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 */

void __fastcall CItemTile::~CItemTile(CItemTile *this)
{
  PropVariantClear((PROPVARIANT *)this + 10);
  PropVariantClear((PROPVARIANT *)this + 9);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 26);
  DirectUI::Element::~Element(this);
}
