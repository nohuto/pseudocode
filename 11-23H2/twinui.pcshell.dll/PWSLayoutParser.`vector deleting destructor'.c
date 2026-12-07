/*
 * XREFs of ??_EPWSLayoutParser@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PWSLayoutParser@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

PWSLayoutParser *__fastcall PWSLayoutParser::`vector deleting destructor'(PWSLayoutParser *this, char a2)
{
  PWSLayoutParser::~PWSLayoutParser(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
