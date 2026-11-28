/*
 * XREFs of ?CreateEnumEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAPEAUIEnumTravelLogEntry@@K@Z @ 0x1803FB770
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Init@CEnumEntry@@QEAAXPEAVCTravelLog@@PEAUIUnknown@@KK@Z @ 0x1803FC170 (-Init@CEnumEntry@@QEAAXPEAVCTravelLog@@PEAUIUnknown@@KK@Z.c)
 */

__int64 __fastcall CTravelLog::CreateEnumEntry(
        CTravelLog *this,
        struct IUnknown *a2,
        struct IEnumTravelLogEntry **a3,
        unsigned int a4)
{
  unsigned int v8; // edi
  struct IEnumTravelLogEntry *v9; // rax
  struct IEnumTravelLogEntry *v10; // rbx

  *a3 = 0LL;
  v8 = -2147024882;
  v9 = (struct IEnumTravelLogEntry *)operator new(0x28uLL);
  v10 = v9;
  if ( v9 )
  {
    LODWORD(v9[1].lpVtbl) = 1;
    v9->lpVtbl = (struct IEnumTravelLogEntryVtbl *)&CEnumEntry::`vftable';
    CEnumEntry::Init((CEnumEntry *)v9, (CTravelLog *)((char *)this - 8), a2, 0, a4);
    v8 = 0;
    *a3 = v10;
  }
  return v8;
}
