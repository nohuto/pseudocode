/*
 * XREFs of ??_GCCscUiComTaskContext@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CCscUiComTaskContext *__fastcall CCscUiComTaskContext::`scalar deleting destructor'(
        CCscUiComTaskContext *this,
        char a2)
{
  *(_QWORD *)this = &CComTaskContext::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
