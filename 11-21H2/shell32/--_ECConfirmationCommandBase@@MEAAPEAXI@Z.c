/*
 * XREFs of ??_ECConfirmationCommandBase@@MEAAPEAXI@Z @ 0x18045C9C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CConfirmationCommandBase *__fastcall CConfirmationCommandBase::`vector deleting destructor'(
        CConfirmationCommandBase *this,
        char a2)
{
  *(_QWORD *)this = &CConfirmationCommandBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
