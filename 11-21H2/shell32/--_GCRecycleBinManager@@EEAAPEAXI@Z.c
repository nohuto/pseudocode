/*
 * XREFs of ??_GCRecycleBinManager@@EEAAPEAXI@Z @ 0x18040EEB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x18040EE04 (--1CRecycleBinManager@@EEAA@XZ.c)
 */

CRecycleBinManager *__fastcall CRecycleBinManager::`scalar deleting destructor'(CRecycleBinManager *this, char a2)
{
  CRecycleBinManager::~CRecycleBinManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
