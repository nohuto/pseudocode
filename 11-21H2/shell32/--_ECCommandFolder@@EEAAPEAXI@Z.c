/*
 * XREFs of ??_ECCommandFolder@@EEAAPEAXI@Z @ 0x180445844
 * Callers:
 *     ??_ECCommandFolder@@GBI@EAAPEAXI@Z @ 0x180143480 (--_ECCommandFolder@@GBI@EAAPEAXI@Z.c)
 *     ??_ECCommandFolder@@GCI@EAAPEAXI@Z @ 0x1801434A0 (--_ECCommandFolder@@GCI@EAAPEAXI@Z.c)
 *     ?Release@CCommandFolder@@UEAAKXZ @ 0x180446C40 (-Release@CCommandFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CCommandFolder@@EEAA@XZ @ 0x1804456C0 (--1CCommandFolder@@EEAA@XZ.c)
 */

CCommandFolder *__fastcall CCommandFolder::`vector deleting destructor'(CCommandFolder *this, char a2)
{
  CCommandFolder::~CCommandFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
