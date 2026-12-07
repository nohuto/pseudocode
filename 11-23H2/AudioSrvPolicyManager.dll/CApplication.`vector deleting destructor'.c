/*
 * XREFs of ??_ECApplication@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CApplication@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CApplication *__fastcall CApplication::`vector deleting destructor'(CApplication *this, char a2)
{
  CApplication::~CApplication(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
