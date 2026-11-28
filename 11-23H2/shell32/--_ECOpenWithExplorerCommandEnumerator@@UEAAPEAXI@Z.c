/*
 * XREFs of ??_ECOpenWithExplorerCommandEnumerator@@UEAAPEAXI@Z @ 0x180309260
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1COpenWithExplorerCommandEnumerator@@UEAA@XZ @ 0x1802FC0E0 (--1COpenWithExplorerCommandEnumerator@@UEAA@XZ.c)
 */

COpenWithExplorerCommandEnumerator *__fastcall COpenWithExplorerCommandEnumerator::`vector deleting destructor'(
        COpenWithExplorerCommandEnumerator *this,
        char a2)
{
  COpenWithExplorerCommandEnumerator::~COpenWithExplorerCommandEnumerator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
