/*
 * XREFs of ??_EIndividualConflictTileElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

IndividualConflictTileElement *__fastcall IndividualConflictTileElement::`vector deleting destructor'(
        IndividualConflictTileElement *this,
        char a2)
{
  DirectUI::Element::~Element();
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
