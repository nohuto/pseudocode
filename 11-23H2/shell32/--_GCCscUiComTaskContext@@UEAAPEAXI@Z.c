/*
 * XREFs of ??_GCCscUiComTaskContext@@UEAAPEAXI@Z @ 0x1802984C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CCscUiComTaskContext *__fastcall CCscUiComTaskContext::`scalar deleting destructor'(
        CCscUiComTaskContext *this,
        char a2)
{
  *(_QWORD *)this = &CComTaskContext::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
