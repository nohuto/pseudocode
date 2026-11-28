/*
 * XREFs of ??_GInlineDimensionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027EC00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::InlineDimensionDef *__fastcall Microsoft::Diagnostics::InlineDimensionDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::InlineDimensionDef *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IDimensionDef::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
