/*
 * XREFs of ??_ECFontProps@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CFontProps *__fastcall CFontProps::`vector deleting destructor'(CFontProps *this, char a2)
{
  *(_QWORD *)this = &CFontProps::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
