/*
 * XREFs of ??_ECSwitchItemGrid@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSwitchItemGrid@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSwitchItemGrid *__fastcall CSwitchItemGrid::`vector deleting destructor'(CSwitchItemGrid *this, char a2)
{
  CSwitchItemGrid::~CSwitchItemGrid(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
