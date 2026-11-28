/*
 * XREFs of ??_GCProperTreeHost@@EEAAPEAXI@Z @ 0x180030CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProperTreeHost@@EEAA@XZ @ 0x180030CE4 (--1CProperTreeHost@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CProperTreeHost *__fastcall CProperTreeHost::`scalar deleting destructor'(CProperTreeHost *this, char a2)
{
  CProperTreeHost::~CProperTreeHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x270uLL);
  return this;
}
