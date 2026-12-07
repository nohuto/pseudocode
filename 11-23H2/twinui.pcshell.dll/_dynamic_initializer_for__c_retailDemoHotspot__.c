/*
 * XREFs of _dynamic_initializer_for__c_retailDemoHotspot__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int __fastcall dynamic_initializer_for__c_retailDemoHotspot__(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8

  std::wstring::wstring(qword_18098EF30, L"WindowsRetailDemo", a3);
  std::wstring::wstring(qword_18098EF50, L"Y24k8UPs", v3);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_retailDemoHotspot__);
}
