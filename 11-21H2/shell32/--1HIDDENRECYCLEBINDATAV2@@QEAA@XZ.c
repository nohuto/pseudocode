/*
 * XREFs of ??1HIDDENRECYCLEBINDATAV2@@QEAA@XZ @ 0x18038AC38
 * Callers:
 *     _CBitBucket::DataEntryToIDList_::_1_::dtor$0 @ 0x18038B7A0 (_CBitBucket--DataEntryToIDList_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x18025B1C8 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 */

void __fastcall HIDDENRECYCLEBINDATAV2::~HIDDENRECYCLEBINDATAV2(LPVOID *this)
{
  UnInitDeletedItem(this + 1);
}
