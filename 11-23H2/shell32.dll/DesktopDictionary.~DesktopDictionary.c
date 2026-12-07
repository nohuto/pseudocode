/*
 * XREFs of ??1DesktopDictionary@@QEAA@XZ
 * Callers:
 *     ??1DesktopIconLayoutDataModel@@QEAA@XZ
 * Callees:
 *     ??1IconNameTable@@QEAA@XZ
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ
 */

void __fastcall DesktopDictionary::~DesktopDictionary(DesktopDictionary *this)
{
  *(_QWORD *)this = &DesktopDictionary::`vftable';
  SimpleList<DesktopData>::Clear((__int64)this + 48);
  IconNameTable::~IconNameTable((DesktopDictionary *)((char *)this + 8));
}
