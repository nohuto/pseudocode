/*
 * XREFs of ??_ECIDLDropTarget@@MEAAPEAXI@Z @ 0x1801B4D80
 * Callers:
 *     ??_ECIDLDropTarget@@O7EAAPEAXI@Z @ 0x180171BC0 (--_ECIDLDropTarget@@O7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CIDLDropTarget@@MEAA@XZ @ 0x180577930 (--1CIDLDropTarget@@MEAA@XZ.c)
 */

CIDLDropTarget *__fastcall CIDLDropTarget::`vector deleting destructor'(CIDLDropTarget *this, char a2)
{
  CIDLDropTarget::~CIDLDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
