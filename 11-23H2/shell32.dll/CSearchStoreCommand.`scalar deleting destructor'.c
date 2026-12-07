/*
 * XREFs of ??_GCSearchStoreCommand@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSearchStoreCommand@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSearchStoreCommand *__fastcall CSearchStoreCommand::`scalar deleting destructor'(CSearchStoreCommand *this, char a2)
{
  CSearchStoreCommand::~CSearchStoreCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
