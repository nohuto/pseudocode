/*
 * XREFs of ??_GScriptFilter@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180133880
 * Callers:
 *     <none>
 * Callees:
 *     ??1ScriptFilter@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801338C0 (--1ScriptFilter@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::ScriptFilter *__fastcall Microsoft::Diagnostics::ScriptFilter::`scalar deleting destructor'(
        Microsoft::Diagnostics::ScriptFilter *this,
        char a2)
{
  Microsoft::Diagnostics::ScriptFilter::~ScriptFilter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x58uLL);
  return this;
}
