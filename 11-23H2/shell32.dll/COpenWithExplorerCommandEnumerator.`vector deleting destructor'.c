/*
 * XREFs of ??_ECOpenWithExplorerCommandEnumerator@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1COpenWithExplorerCommandEnumerator@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

COpenWithExplorerCommandEnumerator *__fastcall COpenWithExplorerCommandEnumerator::`vector deleting destructor'(
        COpenWithExplorerCommandEnumerator *this,
        char a2)
{
  COpenWithExplorerCommandEnumerator::~COpenWithExplorerCommandEnumerator(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
