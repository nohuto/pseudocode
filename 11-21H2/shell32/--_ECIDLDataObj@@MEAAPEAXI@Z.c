/*
 * XREFs of ??_ECIDLDataObj@@MEAAPEAXI@Z @ 0x18027B890
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CIDLDataObj@@MEAA@XZ @ 0x18027B7B8 (--1CIDLDataObj@@MEAA@XZ.c)
 */

CIDLDataObj *__fastcall CIDLDataObj::`vector deleting destructor'(CIDLDataObj *this, char a2)
{
  CIDLDataObj::~CIDLDataObj(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
