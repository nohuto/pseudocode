/*
 * XREFs of ??_GDesktopData@@QEAAPEAXI@Z @ 0x18055F72C
 * Callers:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180089AC4 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800D13B8 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1DesktopData@@QEAA@XZ @ 0x18055F484 (--1DesktopData@@QEAA@XZ.c)
 */

DesktopData *__fastcall DesktopData::`scalar deleting destructor'(DesktopData *this)
{
  DesktopData::~DesktopData(this);
  operator delete(this);
  return this;
}
