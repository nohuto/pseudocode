/*
 * XREFs of ??_ECConstraintModel@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConstraintModel@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CConstraintModel *__fastcall CConstraintModel::`vector deleting destructor'(CConstraintModel *this, char a2)
{
  CConstraintModel::~CConstraintModel(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
