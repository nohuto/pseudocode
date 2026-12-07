/*
 * XREFs of ??_ECScalar@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CScalar@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CScalar *__fastcall CScalar::`vector deleting destructor'(CScalar *this, char a2)
{
  CScalar::~CScalar(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
