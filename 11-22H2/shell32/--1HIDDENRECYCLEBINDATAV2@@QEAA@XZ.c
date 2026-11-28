/*
 * XREFs of ??1HIDDENRECYCLEBINDATAV2@@QEAA@XZ @ 0x18040C368
 * Callers:
 *     _CBitBucket::DataEntryToIDList_::_1_::dtor$0 @ 0x1801BF39E (_CBitBucket--DataEntryToIDList_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801A29E4 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 */

void __fastcall HIDDENRECYCLEBINDATAV2::~HIDDENRECYCLEBINDATAV2(LPVOID *this)
{
  UnInitDeletedItem(this + 1);
}
