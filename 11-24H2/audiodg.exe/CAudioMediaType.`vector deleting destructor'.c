/*
 * XREFs of ??_ECAudioMediaType@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAudioMediaType@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 */

void **__fastcall CAudioMediaType::`vector deleting destructor'(void **this, char a2)
{
  CAudioMediaType::~CAudioMediaType(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
