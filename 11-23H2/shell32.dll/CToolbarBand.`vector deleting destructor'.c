/*
 * XREFs of ??_ECToolbarBand@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CToolBand@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CToolbarBand *__fastcall CToolbarBand::`vector deleting destructor'(CToolbarBand *this, char a2)
{
  CToolBand::~CToolBand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
