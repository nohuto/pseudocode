/*
 * XREFs of ?_Initialize@OperationTileElement@@AEAAJAEBVCDUIResourceManager@@@Z @ 0x18037C3DC
 * Callers:
 *     ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x180384AA8 (-s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPE.c)
 * Callees:
 *     ??$element_cast@VOperationTileHeader@@@@YAPEAVOperationTileHeader@@PEAVElement@DirectUI@@@Z @ 0x18036C8C8 (--$element_cast@VOperationTileHeader@@@@YAPEAVOperationTileHeader@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall OperationTileElement::_Initialize(OperationTileElement *this, const struct CDUIResourceManager *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax

  *((_BYTE *)this + 200) = 0;
  v3 = StrToID(L"eltRegularTileHeader");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  *((_QWORD *)this + 26) = element_cast<OperationTileHeader>((__int64)Descendent);
  return 0LL;
}
