/*
 * XREFs of ??1CTravelLog@@IEAA@XZ @ 0x180052124
 * Callers:
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x180052170 (-Release@CTravelLog@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CTravelEntry@@UEAAKXZ @ 0x1800521C0 (-Release@CTravelEntry@@UEAAKXZ.c)
 */

void __fastcall CTravelLog::~CTravelLog(CTravelLog *this)
{
  CTravelEntry *v1; // rax

  *(_QWORD *)this = &CTravelLog::`vftable'{for `ITravelLog'};
  *((_QWORD *)this + 1) = &CTravelLog::`vftable'{for `ITravelLogEx'};
  *((_QWORD *)this + 2) = &CTravelLog::`vftable'{for `ITravelLog2'};
  v1 = (CTravelEntry *)*((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v1 )
    CTravelEntry::Release(v1);
}
