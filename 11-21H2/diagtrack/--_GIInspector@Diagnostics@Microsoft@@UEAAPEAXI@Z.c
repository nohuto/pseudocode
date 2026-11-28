/*
 * XREFs of ??_GIInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802CD990
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::IInspector *__fastcall Microsoft::Diagnostics::IInspector::`scalar deleting destructor'(
        Microsoft::Diagnostics::IInspector *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IInspector::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
