/*
 * XREFs of ?_Initialize@OperationTileElement@@AEAAJAEBVCDUIResourceManager@@@Z
 * Callers:
 *     ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 * Callees:
 *     ??$element_cast@VOperationTileHeader@@@@YAPEAVOperationTileHeader@@PEAVElement@DirectUI@@@Z
 */

__int64 __fastcall OperationTileElement::_Initialize(OperationTileElement *this, const struct CDUIResourceManager *a2)
{
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax

  *((_BYTE *)this + 200) = 0;
  v3 = StrToID((__int64)L"eltRegularTileHeader");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v3);
  *((_QWORD *)this + 26) = element_cast<OperationTileHeader>(Descendent);
  return 0LL;
}
