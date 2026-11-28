/*
 * XREFs of ??_ECContextMenuForwarder@@MEAAPEAXI@Z @ 0x1804365E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CContextMenuForwarder@@MEAA@XZ @ 0x180436230 (--1CContextMenuForwarder@@MEAA@XZ.c)
 */

CContextMenuForwarder *__fastcall CContextMenuForwarder::`vector deleting destructor'(
        CContextMenuForwarder *this,
        char a2)
{
  CContextMenuForwarder::~CContextMenuForwarder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
