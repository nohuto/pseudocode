/*
 * XREFs of ??_ECWrapOldCallback@@EEAAPEAXI@Z @ 0x18031050C
 * Callers:
 *     ??_ECWrapOldCallback@@GCA@EAAPEAXI@Z @ 0x18013BFA0 (--_ECWrapOldCallback@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CWrapOldCallback@@EEAA@XZ @ 0x180310460 (--1CWrapOldCallback@@EEAA@XZ.c)
 */

CWrapOldCallback *__fastcall CWrapOldCallback::`vector deleting destructor'(CWrapOldCallback *this, char a2)
{
  CWrapOldCallback::~CWrapOldCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
