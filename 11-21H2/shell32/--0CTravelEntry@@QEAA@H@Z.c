/*
 * XREFs of ??0CTravelEntry@@QEAA@H@Z @ 0x1800B436C
 * Callers:
 *     ?AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x1800B41B0 (-AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x1803FC1D0 (-InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z.c)
 * Callees:
 *     <none>
 */

CTravelEntry *__fastcall CTravelEntry::CTravelEntry(CTravelEntry *this, int a2)
{
  *((_DWORD *)this + 8) = 1;
  *(_QWORD *)this = &CTravelEntry::`vftable'{for `ITravelEntry'};
  *((_QWORD *)this + 1) = &CTravelEntry::`vftable'{for `ITravelEntry2'};
  *((_QWORD *)this + 2) = &CTravelEntry::`vftable'{for `ITravelLogEntry'};
  *((_QWORD *)this + 3) = &CTravelEntry::`vftable'{for `IPropertyBag'};
  if ( a2 )
    *((_DWORD *)this + 9) = 2;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  return this;
}
