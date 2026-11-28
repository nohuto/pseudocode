/*
 * XREFs of ??_ECTasksFolder@@EEAAPEAXI@Z @ 0x18016FBC0
 * Callers:
 *     ??_ECTasksFolder@@GDA@EAAPEAXI@Z @ 0x180140A00 (--_ECTasksFolder@@GDA@EAAPEAXI@Z.c)
 *     ??_ECTasksFolder@@GEA@EAAPEAXI@Z @ 0x180140A20 (--_ECTasksFolder@@GEA@EAAPEAXI@Z.c)
 *     ?Release@CTasksFolder@@UEAAKXZ @ 0x1803F9910 (-Release@CTasksFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CTasksFolder@@EEAA@XZ @ 0x18016FAF8 (--1CTasksFolder@@EEAA@XZ.c)
 */

CTasksFolder *__fastcall CTasksFolder::`vector deleting destructor'(CTasksFolder *this, char a2)
{
  CTasksFolder::~CTasksFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
