/*
 * XREFs of ??_GScriptFilter@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800C1040
 * Callers:
 *     <none>
 * Callees:
 *     ??1ScriptFilter@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C1080 (--1ScriptFilter@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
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
