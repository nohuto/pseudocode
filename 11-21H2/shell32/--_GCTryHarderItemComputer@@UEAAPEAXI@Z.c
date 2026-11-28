/*
 * XREFs of ??_GCTryHarderItemComputer@@UEAAPEAXI@Z @ 0x180291D60
 * Callers:
 *     ??_ECTryHarderItemFolderID@@W7EAAPEAXI@Z @ 0x1801388E0 (--_ECTryHarderItemFolderID@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CTryHarderItem@@MEAA@XZ @ 0x180291C20 (--1CTryHarderItem@@MEAA@XZ.c)
 */

CTryHarderItemComputer *__fastcall CTryHarderItemComputer::`scalar deleting destructor'(
        CTryHarderItemComputer *this,
        char a2)
{
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
