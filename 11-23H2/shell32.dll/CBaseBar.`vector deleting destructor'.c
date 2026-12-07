/*
 * XREFs of ??_ECBaseBar@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBaseBar@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBaseBar *__fastcall CBaseBar::`vector deleting destructor'(CBaseBar *this, char a2)
{
  CBaseBar::~CBaseBar(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
