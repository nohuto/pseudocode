/*
 * XREFs of ??_GIScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180240810
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::IScenarioDef *__fastcall Microsoft::Diagnostics::IScenarioDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::IScenarioDef *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
