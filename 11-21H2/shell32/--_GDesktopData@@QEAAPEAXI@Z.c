/*
 * XREFs of ??_GDesktopData@@QEAAPEAXI@Z @ 0x1804AA0EC
 * Callers:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800591A0 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ?Delete@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x180605D6C (-Delete@-$SimpleList@VDesktopData@@@@QEAAJ_K@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1DesktopData@@QEAA@XZ @ 0x1804A9E44 (--1DesktopData@@QEAA@XZ.c)
 */

DesktopData *__fastcall DesktopData::`scalar deleting destructor'(DesktopData *this)
{
  DesktopData::~DesktopData(this);
  operator delete(this);
  return this;
}
