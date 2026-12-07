/*
 * XREFs of ??_GCItemCommandBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CItemCommandBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CItemCommandBase *__fastcall CItemCommandBase::`scalar deleting destructor'(CItemCommandBase *this, volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CItemCommandBase::~CItemCommandBase(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
