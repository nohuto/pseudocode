/*
 * XREFs of ??1DesktopDictionary@@QEAA@XZ @ 0x18055F514
 * Callers:
 *     ??1DesktopIconLayoutDataModel@@QEAA@XZ @ 0x18055F548 (--1DesktopIconLayoutDataModel@@QEAA@XZ.c)
 * Callees:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800D13B8 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 */

void __fastcall DesktopDictionary::~DesktopDictionary(DesktopDictionary *this, unsigned int a2)
{
  *(_QWORD *)this = &DesktopDictionary::`vftable';
  SimpleList<DesktopData>::Clear((__int64)this + 48, a2);
  IconNameTable::~IconNameTable((DesktopDictionary *)((char *)this + 8));
}
