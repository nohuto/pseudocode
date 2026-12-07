/*
 * XREFs of LdrpInitializeSmtDelayedSleep
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     LdrpInitializeSmtDelayedSleepQueryRegistry
 *     NtClose
 *     NtOpenKey
 */

int LdrpInitializeSmtDelayedSleep()
{
  int result; // eax
  HANDLE KeyHandle; // [rsp+30h] [rbp+8h] BYREF

  KeyHandle = 0LL;
  result = NtOpenKey(&KeyHandle, KEY_QUERY_VALUE, (POBJECT_ATTRIBUTES)&stru_180133920);
  if ( result >= 0 )
  {
    LdrpInitializeSmtDelayedSleepQueryRegistry(KeyHandle, (const UNICODE_STRING *)L"68", &SmtDelayedConfiguration);
    LdrpInitializeSmtDelayedSleepQueryRegistry(KeyHandle, (const UNICODE_STRING *)L"46", &dword_180186024);
    LdrpInitializeSmtDelayedSleepQueryRegistry(KeyHandle, (const UNICODE_STRING *)L"\"$", &dword_180186028);
    LdrpInitializeSmtDelayedSleepQueryRegistry(KeyHandle, (const UNICODE_STRING *)&unk_180133910, &dword_18018602C);
    result = LdrpInitializeSmtDelayedSleepQueryRegistry(KeyHandle, (const UNICODE_STRING *)L" \"", &dword_180186030);
  }
  if ( KeyHandle )
  {
    return NtClose(KeyHandle);
  }
  return result;
}
