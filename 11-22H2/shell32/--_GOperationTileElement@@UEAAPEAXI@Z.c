/*
 * XREFs of ??_GOperationTileElement@@UEAAPEAXI@Z @ 0x1801B76E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

OperationTileElement *__fastcall OperationTileElement::`scalar deleting destructor'(
        OperationTileElement *this,
        char a2)
{
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
