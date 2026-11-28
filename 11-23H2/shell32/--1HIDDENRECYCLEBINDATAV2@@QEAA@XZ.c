/*
 * XREFs of ??1HIDDENRECYCLEBINDATAV2@@QEAA@XZ @ 0x18040BB48
 * Callers:
 *     _CBitBucket::DataEntryToIDList_::_1_::dtor$0 @ 0x1801BF80E (_CBitBucket--DataEntryToIDList_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801A2E54 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 */

void __fastcall HIDDENRECYCLEBINDATAV2::~HIDDENRECYCLEBINDATAV2(LPVOID *this)
{
  UnInitDeletedItem(this + 1);
}
