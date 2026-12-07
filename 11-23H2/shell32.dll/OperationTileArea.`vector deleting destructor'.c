/*
 * XREFs of ??_EOperationTileArea@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

OperationTileArea *__fastcall OperationTileArea::`vector deleting destructor'(OperationTileArea *this, char a2)
{
  DirectUI::Element::~Element();
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
