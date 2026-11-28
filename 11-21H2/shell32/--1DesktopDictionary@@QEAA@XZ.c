/*
 * XREFs of ??1DesktopDictionary@@QEAA@XZ @ 0x1804A9ED4
 * Callers:
 *     ??1DesktopIconLayoutDataModel@@QEAA@XZ @ 0x1804A9F08 (--1DesktopIconLayoutDataModel@@QEAA@XZ.c)
 * Callees:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800591A0 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 */

void __fastcall DesktopDictionary::~DesktopDictionary(DesktopDictionary *this)
{
  *(_QWORD *)this = &DesktopDictionary::`vftable';
  SimpleList<DesktopData>::Clear((__int64)this + 48);
  IconNameTable::~IconNameTable((DesktopDictionary *)((char *)this + 8));
}
