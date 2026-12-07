/*
 * XREFs of ??_GCResultsFolder@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CResultsFolder@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CResultsFolder *__fastcall CResultsFolder::`scalar deleting destructor'(CResultsFolder *this, char a2)
{
  CResultsFolder::~CResultsFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
