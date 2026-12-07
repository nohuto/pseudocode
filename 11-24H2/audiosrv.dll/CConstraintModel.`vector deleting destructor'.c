/*
 * XREFs of ??_ECConstraintModel@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConstraintModel@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CConstraintModel *__fastcall CConstraintModel::`vector deleting destructor'(CConstraintModel *this, char a2)
{
  CConstraintModel::~CConstraintModel(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xF0);
  }
  return this;
}
