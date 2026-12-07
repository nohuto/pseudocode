/*
 * XREFs of ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z
 * Callers:
 *     ?AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z
 *     ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z
 *     ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z
 *     ?SetPrev@CTravelEntry@@QEAAXPEAV1@@Z
 * Callees:
 *     ?Release@CTravelEntry@@UEAAKXZ
 */

void __fastcall CTravelEntry::SetNext(CTravelEntry *this, struct CTravelEntry *a2)
{
  CTravelEntry *v4; // rcx

  v4 = (CTravelEntry *)*((_QWORD *)this + 16);
  if ( v4 )
  {
    CTravelEntry::Release(v4);
  }
  *((_QWORD *)this + 16) = a2;
  if ( a2 )
  {
    *((_QWORD *)a2 + 15) = this;
  }
}
