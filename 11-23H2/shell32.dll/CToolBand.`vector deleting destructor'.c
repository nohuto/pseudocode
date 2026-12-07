/*
 * XREFs of ??_ECToolBand@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CToolBand@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CToolBand *__fastcall CToolBand::`vector deleting destructor'(CToolBand *this, char a2)
{
  CToolBand::~CToolBand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
