/*
 * XREFs of ??1CItemTile@@UEAA@XZ @ 0x180531680
 * Callers:
 *     ??_ECItemTile@@UEAAPEAXI@Z @ 0x1805317B0 (--_ECItemTile@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CItemTile::~CItemTile(CItemTile *this)
{
  PropVariantClear((PROPVARIANT *)this + 10);
  PropVariantClear((PROPVARIANT *)this + 9);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 26);
  DirectUI::Element::~Element(this);
}
