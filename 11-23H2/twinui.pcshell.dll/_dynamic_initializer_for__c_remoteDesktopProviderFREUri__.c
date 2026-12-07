/*
 * XREFs of _dynamic_initializer_for__c_remoteDesktopProviderFREUri__
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     atexit
 */

int dynamic_initializer_for__c_remoteDesktopProviderFREUri__()
{
  winrt::hstring::hstring((winrt::hstring *)&c_remoteDesktopProviderFREUri, L"ms-remotedesktop:setup");
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_remoteDesktopProviderFREUri__);
}
