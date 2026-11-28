/*
 * XREFs of ??_ECIDLDataObj@@MEAAPEAXI@Z @ 0x1802C0A30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CIDLDataObj@@MEAA@XZ @ 0x1802C0958 (--1CIDLDataObj@@MEAA@XZ.c)
 */

CIDLDataObj *__fastcall CIDLDataObj::`vector deleting destructor'(CIDLDataObj *this, char a2)
{
  CIDLDataObj::~CIDLDataObj(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
