/*
 * XREFs of ??_ECOpenWithExplorerCommandEnumerator@@UEAAPEAXI@Z @ 0x1802B21C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1COpenWithExplorerCommandEnumerator@@UEAA@XZ @ 0x1802A6B5C (--1COpenWithExplorerCommandEnumerator@@UEAA@XZ.c)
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
