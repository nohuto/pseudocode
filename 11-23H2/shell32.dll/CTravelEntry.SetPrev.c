/*
 * XREFs of ?SetPrev@CTravelEntry@@QEAAXPEAV1@@Z
 * Callers:
 *     ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z
 *     ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z
 * Callees:
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z
 */

void __fastcall CTravelEntry::SetPrev(CTravelEntry *this, struct CTravelEntry *a2)
{
  *((_QWORD *)this + 15) = a2;
  if ( a2 )
  {
    CTravelEntry::SetNext(a2, this);
  }
}
