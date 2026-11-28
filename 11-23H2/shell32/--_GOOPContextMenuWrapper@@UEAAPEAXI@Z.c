/*
 * XREFs of ??_GOOPContextMenuWrapper@@UEAAPEAXI@Z @ 0x1802BAF00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1OOPContextMenuWrapper@@UEAA@XZ @ 0x1802BAD5C (--1OOPContextMenuWrapper@@UEAA@XZ.c)
 */

OOPContextMenuWrapper *__fastcall OOPContextMenuWrapper::`scalar deleting destructor'(
        OOPContextMenuWrapper *this,
        char a2)
{
  OOPContextMenuWrapper::~OOPContextMenuWrapper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
