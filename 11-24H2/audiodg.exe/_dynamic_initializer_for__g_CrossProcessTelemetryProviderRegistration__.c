/*
 * XREFs of _dynamic_initializer_for__g_CrossProcessTelemetryProviderRegistration__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 */

int dynamic_initializer_for__g_CrossProcessTelemetryProviderRegistration__()
{
  TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)&dword_1400C3478);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_CrossProcessTelemetryProviderRegistration__);
}
