/*
 * XREFs of ??_ECLimitedMalloc@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLimitedMalloc@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CLimitedMalloc *__fastcall CLimitedMalloc::`vector deleting destructor'(CLimitedMalloc *this, char a2)
{
  CLimitedMalloc::~CLimitedMalloc(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
