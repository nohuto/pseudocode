/*
 * XREFs of ??_GCResultsMenuWrap@@EEAAPEAXI@Z @ 0x1804BD380
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CResultsMenuWrap@@EEAA@XZ @ 0x1804BD1EC (--1CResultsMenuWrap@@EEAA@XZ.c)
 */

CResultsMenuWrap *__fastcall CResultsMenuWrap::`scalar deleting destructor'(CResultsMenuWrap *this, char a2)
{
  CResultsMenuWrap::~CResultsMenuWrap(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
