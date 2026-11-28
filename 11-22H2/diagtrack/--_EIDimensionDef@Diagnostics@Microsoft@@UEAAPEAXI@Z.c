/*
 * XREFs of ??_EIDimensionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027FCE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::IDimensionDef *__fastcall Microsoft::Diagnostics::IDimensionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::IDimensionDef *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IDimensionDef::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
