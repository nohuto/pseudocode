/*
 * XREFs of ??1CItemTile@@UEAA@XZ @ 0x180531D20
 * Callers:
 *     ??_ECItemTile@@UEAAPEAXI@Z @ 0x180531E50 (--_ECItemTile@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CItemTile::~CItemTile(CItemTile *this)
{
  PropVariantClear((PROPVARIANT *)this + 10);
  PropVariantClear((PROPVARIANT *)this + 9);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 26);
  DirectUI::Element::~Element(this);
}
