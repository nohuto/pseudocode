/*
 * XREFs of ??_GOperationTileElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

OperationTileElement *__fastcall OperationTileElement::`scalar deleting destructor'(
        OperationTileElement *this,
        char a2)
{
  DirectUI::Element::~Element();
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
