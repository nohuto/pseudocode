/*
 * XREFs of ??_GCCDBurn@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCDBurn@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCDBurn *__fastcall CCDBurn::`scalar deleting destructor'(CCDBurn *this, char a2)
{
  CCDBurn::~CCDBurn(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
