/*
 * XREFs of _dynamic_initializer_for__c_remoteSystemProviderUriScheme__
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     atexit
 */

int dynamic_initializer_for__c_remoteSystemProviderUriScheme__()
{
  winrt::hstring::hstring((winrt::hstring *)&c_remoteSystemProviderUriScheme, L"ms-remotedesktop");
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_remoteSystemProviderUriScheme__);
}
