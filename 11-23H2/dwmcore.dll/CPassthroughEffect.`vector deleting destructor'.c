/*
 * XREFs of ??_ECPassthroughEffect@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CPassthroughEffect *__fastcall CPassthroughEffect::`vector deleting destructor'(CPassthroughEffect *this, char a2)
{
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
