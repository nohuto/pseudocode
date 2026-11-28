/*
 * XREFs of ?Clone@CEnumEntry@@UEAAJPEAPEAUIEnumTravelLogEntry@@@Z @ 0x18047FEE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?Init@CEnumEntry@@QEAAXPEAVCTravelLog@@PEAUIUnknown@@KK@Z @ 0x180480F10 (-Init@CEnumEntry@@QEAAXPEAVCTravelLog@@PEAUIUnknown@@KK@Z.c)
 */

__int64 __fastcall CEnumEntry::Clone(CEnumEntry *this, struct IEnumTravelLogEntry **a2)
{
  unsigned int v4; // edi
  struct IEnumTravelLogEntry *v5; // rax
  struct IEnumTravelLogEntry *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (struct IEnumTravelLogEntry *)operator new(0x28uLL);
  v6 = v5;
  if ( v5 )
  {
    LODWORD(v5[1].lpVtbl) = 1;
    v5->lpVtbl = (struct IEnumTravelLogEntryVtbl *)&CEnumEntry::`vftable';
    CEnumEntry::Init(
      (CEnumEntry *)v5,
      *((struct CTravelLog **)this + 3),
      *((struct IUnknown **)this + 4),
      *((_DWORD *)this + 4),
      *((_DWORD *)this + 3));
    v4 = 0;
    *a2 = v6;
  }
  return v4;
}
