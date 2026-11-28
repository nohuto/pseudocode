/*
 * XREFs of ??_GDesktopData@@QEAAPEAXI@Z @ 0x18055EE4C
 * Callers:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18009A314 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800CFAAC (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1DesktopData@@QEAA@XZ @ 0x18055EBA4 (--1DesktopData@@QEAA@XZ.c)
 */

DesktopData *__fastcall DesktopData::`scalar deleting destructor'(DesktopData *this)
{
  DesktopData::~DesktopData(this);
  operator delete(this);
  return this;
}
