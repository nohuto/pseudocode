/*
 * XREFs of ??_E?$ClassInfo@VCSimpleAppList@@VItemList@DirectUI@@V?$StandardCreator@VCSimpleAppList@@@3@@DirectUI@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::ClassInfoBase *__fastcall DirectUI::ClassInfo<CSimpleAppList,DirectUI::ItemList,DirectUI::StandardCreator<CSimpleAppList>>::`vector deleting destructor'(
        DirectUI::ClassInfoBase *a1,
        char a2)
{
  DirectUI::ClassInfoBase::~ClassInfoBase(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)a1);
  }
  return a1;
}
