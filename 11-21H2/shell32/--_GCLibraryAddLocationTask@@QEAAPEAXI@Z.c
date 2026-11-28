/*
 * XREFs of ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x18058345C
 * Callers:
 *     ?s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z @ 0x180583CD0 (-s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z.c)
 *     CreateLibraryFromLocationAsync @ 0x180583E10 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x180583F74 (LibraryAddLocationWithUI.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CLibraryAddLocationTask@@QEAA@XZ @ 0x180583304 (--1CLibraryAddLocationTask@@QEAA@XZ.c)
 */

CLibraryAddLocationTask *__fastcall CLibraryAddLocationTask::`scalar deleting destructor'(
        CLibraryAddLocationTask *this)
{
  CLibraryAddLocationTask::~CLibraryAddLocationTask(this);
  operator delete(this);
  return this;
}
