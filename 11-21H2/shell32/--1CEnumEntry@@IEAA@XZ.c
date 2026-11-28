/*
 * XREFs of ??1CEnumEntry@@IEAA@XZ @ 0x1803FAFF0
 * Callers:
 *     ?Release@CEnumEntry@@UEAAKXZ @ 0x1803FC940 (-Release@CEnumEntry@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x18007D8D0 (-Release@CTravelLog@@UEAAKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CEnumEntry::~CEnumEntry(CEnumEntry *this)
{
  CTravelLog *v2; // rcx

  *(_QWORD *)this = &CEnumEntry::`vftable';
  v2 = (CTravelLog *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
    CTravelLog::Release(v2);
  SafeRelease<IUnknown>((__int64 *)this + 4);
}
