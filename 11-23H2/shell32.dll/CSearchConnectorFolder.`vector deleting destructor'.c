/*
 * XREFs of ??_ECSearchConnectorFolder@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSearchConnectorFolder@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSearchConnectorFolder *__fastcall CSearchConnectorFolder::`vector deleting destructor'(
        CSearchConnectorFolder *this,
        char a2)
{
  CSearchConnectorFolder::~CSearchConnectorFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
