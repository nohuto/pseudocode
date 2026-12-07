/*
 * XREFs of ??_ECOpenWithTypeOverride@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1COpenWithTypeOverride@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

COpenWithTypeOverride *__fastcall COpenWithTypeOverride::`vector deleting destructor'(
        COpenWithTypeOverride *this,
        char a2)
{
  COpenWithTypeOverride::~COpenWithTypeOverride(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
