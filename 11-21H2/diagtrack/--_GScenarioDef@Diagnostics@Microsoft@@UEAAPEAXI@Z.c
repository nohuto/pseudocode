/*
 * XREFs of ??_GScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800CC8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CC910 (--1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::ScenarioDef *__fastcall Microsoft::Diagnostics::ScenarioDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::ScenarioDef *this,
        char a2)
{
  Microsoft::Diagnostics::ScenarioDef::~ScenarioDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x250uLL);
  return this;
}
