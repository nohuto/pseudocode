/*
 * XREFs of ??_ECGlyphButtonElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGlyphButtonElement@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CGlyphButtonElement *__fastcall CGlyphButtonElement::`vector deleting destructor'(CGlyphButtonElement *this, char a2)
{
  CGlyphButtonElement::~CGlyphButtonElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
