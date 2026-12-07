/*
 * XREFs of ??1HIDDENRECYCLEBINDATAV2@@QEAA@XZ
 * Callers:
 *     _CBitBucket::DataEntryToIDList_::_1_::dtor$0
 * Callees:
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z
 */

void __fastcall HIDDENRECYCLEBINDATAV2::~HIDDENRECYCLEBINDATAV2(LPVOID *this)
{
  UnInitDeletedItem(this + 1);
}
