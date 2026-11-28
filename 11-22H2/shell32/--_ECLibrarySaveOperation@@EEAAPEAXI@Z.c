/*
 * XREFs of ??_ECLibrarySaveOperation@@EEAAPEAXI@Z @ 0x18062EB20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CLibrarySaveOperation@@EEAA@XZ @ 0x18062E9B0 (--1CLibrarySaveOperation@@EEAA@XZ.c)
 */

CLibrarySaveOperation *__fastcall CLibrarySaveOperation::`vector deleting destructor'(
        CLibrarySaveOperation *this,
        char a2)
{
  CLibrarySaveOperation::~CLibrarySaveOperation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
