/*
 * XREFs of ??_GCProperTreeHost@@EEAAPEAXI@Z @ 0x18005EDB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProperTreeHost@@EEAA@XZ @ 0x18005EFA8 (--1CProperTreeHost@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CProperTreeHost *__fastcall CProperTreeHost::`scalar deleting destructor'(CProperTreeHost *this, char a2)
{
  CProperTreeHost::~CProperTreeHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x290uLL);
  return this;
}
