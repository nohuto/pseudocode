/*
 * XREFs of ?SetPrev@CTravelEntry@@QEAAXPEAV1@@Z @ 0x180482144
 * Callers:
 *     ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z @ 0x180480A00 (-Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x180481860 (-InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z.c)
 * Callees:
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x1801C5D70 (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 */

void __fastcall CTravelEntry::SetPrev(CTravelEntry *this, struct CTravelEntry *a2)
{
  *((_QWORD *)this + 15) = a2;
  if ( a2 )
    CTravelEntry::SetNext(a2, this);
}
