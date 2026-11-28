/*
 * XREFs of ??_GCCategoryEntry@@QEAAPEAXI@Z @ 0x1803500C4
 * Callers:
 *     ??$DPA_DeleteCB@VCCategoryEntry@@@@YAHPEAVCCategoryEntry@@PEAX@Z @ 0x18034FDC0 (--$DPA_DeleteCB@VCCategoryEntry@@@@YAHPEAVCCategoryEntry@@PEAX@Z.c)
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z @ 0x180351030 (-_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CCategoryEntry@@QEAA@XZ @ 0x18034FF18 (--1CCategoryEntry@@QEAA@XZ.c)
 */

CCategoryEntry *__fastcall CCategoryEntry::`scalar deleting destructor'(CCategoryEntry *this)
{
  CCategoryEntry::~CCategoryEntry(this);
  operator delete(this);
  return this;
}
