/*
 * XREFs of ??_ECBaseBar@@MEAAPEAXI@Z @ 0x180676B10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CBaseBar@@MEAA@XZ @ 0x180676AA0 (--1CBaseBar@@MEAA@XZ.c)
 */

CBaseBar *__fastcall CBaseBar::`vector deleting destructor'(CBaseBar *this, char a2)
{
  CBaseBar::~CBaseBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
