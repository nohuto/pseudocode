/*
 * XREFs of ??_GDesktopData@@QEAAPEAXI@Z
 * Callers:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 * Callees:
 *     ??1DesktopData@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

DesktopData *__fastcall DesktopData::`scalar deleting destructor'(DesktopData *this)
{
  DesktopData::~DesktopData(this);
  operator delete(this);
  return this;
}
