/*
 * XREFs of ??_GCPlayExecute@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPlayExecute@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPlayExecute *__fastcall CPlayExecute::`scalar deleting destructor'(CPlayExecute *this, char a2)
{
  CPlayExecute::~CPlayExecute(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
