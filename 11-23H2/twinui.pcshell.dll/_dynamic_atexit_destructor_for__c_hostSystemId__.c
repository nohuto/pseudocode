/*
 * XREFs of _dynamic_atexit_destructor_for__c_hostSystemId__
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ
 */

void dynamic_atexit_destructor_for__c_hostSystemId__()
{
  winrt::hstring::~hstring((volatile signed __int32 **)&c_hostSystemId);
}
