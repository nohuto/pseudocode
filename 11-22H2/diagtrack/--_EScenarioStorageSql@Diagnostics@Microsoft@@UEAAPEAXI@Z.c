/*
 * XREFs of ??_EScenarioStorageSql@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019BED0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::ScenarioStorageSql *__fastcall Microsoft::Diagnostics::ScenarioStorageSql::`vector deleting destructor'(
        Microsoft::Diagnostics::ScenarioStorageSql *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioStorage::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
