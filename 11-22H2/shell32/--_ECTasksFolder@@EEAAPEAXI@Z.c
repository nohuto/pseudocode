/*
 * XREFs of ??_ECTasksFolder@@EEAAPEAXI@Z @ 0x1801C5898
 * Callers:
 *     ??_ECTasksFolder@@GDA@EAAPEAXI@Z @ 0x180175D50 (--_ECTasksFolder@@GDA@EAAPEAXI@Z.c)
 *     ??_ECTasksFolder@@GEA@EAAPEAXI@Z @ 0x180175D70 (--_ECTasksFolder@@GEA@EAAPEAXI@Z.c)
 *     ?Release@CTasksFolder@@UEAAKXZ @ 0x1801C5B10 (-Release@CTasksFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CTasksFolder@@EEAA@XZ @ 0x1801C57D0 (--1CTasksFolder@@EEAA@XZ.c)
 */

CTasksFolder *__fastcall CTasksFolder::`vector deleting destructor'(CTasksFolder *this, char a2)
{
  CTasksFolder::~CTasksFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
