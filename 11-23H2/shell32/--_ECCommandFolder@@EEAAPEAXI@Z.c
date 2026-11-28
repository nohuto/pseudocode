/*
 * XREFs of ??_ECCommandFolder@@EEAAPEAXI@Z @ 0x1801CAE8C
 * Callers:
 *     ??_ECCommandFolder@@GBI@EAAPEAXI@Z @ 0x180178DE0 (--_ECCommandFolder@@GBI@EAAPEAXI@Z.c)
 *     ??_ECCommandFolder@@GCI@EAAPEAXI@Z @ 0x180178E00 (--_ECCommandFolder@@GCI@EAAPEAXI@Z.c)
 *     ?Release@CCommandFolder@@UEAAKXZ @ 0x1801CB1B0 (-Release@CCommandFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CCommandFolder@@EEAA@XZ @ 0x1801CAD4A (--1CCommandFolder@@EEAA@XZ.c)
 */

CCommandFolder *__fastcall CCommandFolder::`vector deleting destructor'(CCommandFolder *this, char a2)
{
  CCommandFolder::~CCommandFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
