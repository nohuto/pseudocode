/*
 * XREFs of ??_GCSearchStoreCommand@@EEAAPEAXI@Z @ 0x1802B2390
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CSearchStoreCommand@@EEAA@XZ @ 0x1802A6C74 (--1CSearchStoreCommand@@EEAA@XZ.c)
 */

CSearchStoreCommand *__fastcall CSearchStoreCommand::`scalar deleting destructor'(CSearchStoreCommand *this, char a2)
{
  CSearchStoreCommand::~CSearchStoreCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
