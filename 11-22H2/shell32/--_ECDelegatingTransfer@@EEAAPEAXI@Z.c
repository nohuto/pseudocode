/*
 * XREFs of ??_ECDelegatingTransfer@@EEAAPEAXI@Z @ 0x180352EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CDelegatingTransfer@@EEAA@XZ @ 0x180352C58 (--1CDelegatingTransfer@@EEAA@XZ.c)
 */

CDelegatingTransfer *__fastcall CDelegatingTransfer::`vector deleting destructor'(CDelegatingTransfer *this, char a2)
{
  CDelegatingTransfer::~CDelegatingTransfer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
