/*
 * XREFs of ??_GCShortcut@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECShortcut@@GBI@EAAPEAXI@Z
 *     ?Release@CShortcut@@UEAAKXZ
 * Callees:
 *     ??1CShortcut@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CShortcut *__fastcall CShortcut::`scalar deleting destructor'(CShortcut *this, char a2)
{
  CShortcut::~CShortcut(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
