/*
 * XREFs of _dynamic_initializer_for__c_hostSystemId__
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     atexit
 */

int dynamic_initializer_for__c_hostSystemId__()
{
  winrt::hstring::hstring((winrt::hstring *)&c_hostSystemId, L"SystemId_host");
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_hostSystemId__);
}
