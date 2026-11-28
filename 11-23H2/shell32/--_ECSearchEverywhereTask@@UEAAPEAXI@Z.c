/*
 * XREFs of ??_ECSearchEverywhereTask@@UEAAPEAXI@Z @ 0x1803093B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CUICommandObject@@MEAA@XZ @ 0x1802FC274 (--1CUICommandObject@@MEAA@XZ.c)
 */

CSearchEverywhereTask *__fastcall CSearchEverywhereTask::`vector deleting destructor'(
        CSearchEverywhereTask *this,
        char a2)
{
  CUICommandObject::~CUICommandObject(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
