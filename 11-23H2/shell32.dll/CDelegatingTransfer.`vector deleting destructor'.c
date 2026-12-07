/*
 * XREFs of ??_ECDelegatingTransfer@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDelegatingTransfer@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDelegatingTransfer *__fastcall CDelegatingTransfer::`vector deleting destructor'(CDelegatingTransfer *this, char a2)
{
  CDelegatingTransfer::~CDelegatingTransfer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
