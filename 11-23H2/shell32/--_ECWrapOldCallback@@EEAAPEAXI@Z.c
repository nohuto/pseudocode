/*
 * XREFs of ??_ECWrapOldCallback@@EEAAPEAXI@Z @ 0x180386190
 * Callers:
 *     ??_ECWrapOldCallback@@GCI@EAAPEAXI@Z @ 0x180171720 (--_ECWrapOldCallback@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CWrapOldCallback@@EEAA@XZ @ 0x1803860DC (--1CWrapOldCallback@@EEAA@XZ.c)
 */

CWrapOldCallback *__fastcall CWrapOldCallback::`vector deleting destructor'(CWrapOldCallback *this, char a2)
{
  CWrapOldCallback::~CWrapOldCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
