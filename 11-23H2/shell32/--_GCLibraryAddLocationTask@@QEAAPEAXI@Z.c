/*
 * XREFs of ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x18063163C
 * Callers:
 *     ?s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z @ 0x180631ED0 (-s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z.c)
 *     CreateLibraryFromLocationAsync @ 0x180632010 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x180632174 (LibraryAddLocationWithUI.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CLibraryAddLocationTask@@QEAA@XZ @ 0x1806314DC (--1CLibraryAddLocationTask@@QEAA@XZ.c)
 */

CLibraryAddLocationTask *__fastcall CLibraryAddLocationTask::`scalar deleting destructor'(
        CLibraryAddLocationTask *this)
{
  CLibraryAddLocationTask::~CLibraryAddLocationTask(this);
  operator delete(this);
  return this;
}
