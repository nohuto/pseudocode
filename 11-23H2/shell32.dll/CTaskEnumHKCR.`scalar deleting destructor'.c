/*
 * XREFs of ??_GCTaskEnumHKCR@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTaskEnumHKCR@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTaskEnumHKCR *__fastcall CTaskEnumHKCR::`scalar deleting destructor'(CTaskEnumHKCR *this, char a2)
{
  CTaskEnumHKCR::~CTaskEnumHKCR(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
