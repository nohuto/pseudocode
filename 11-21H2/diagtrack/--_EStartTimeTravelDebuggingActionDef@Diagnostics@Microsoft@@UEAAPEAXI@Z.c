/*
 * XREFs of ??_EStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802D1940
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802D18FC (--1StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::`vector deleting destructor'(
        char **this,
        char a2)
{
  Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::~StartTimeTravelDebuggingActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
