/*
 * XREFs of PiCreateDriverRedirectedStateKey
 * Callers:
 *     IopInitializeBootDrivers
 *     PiCreateServiceStateKey
 * Callees:
 *     PiCreateServiceKeyUnderPath
 *     PiGetStateRootPath
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall PiCreateDriverRedirectedStateKey(UNICODE_STRING *CreateOptions, __int64 a2, _QWORD *a3)
{
  void *v4; // rbx
  int StateRootPath; // edi
  __int64 v7; // r8
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF
  void *v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  v10 = 0LL;
  UnicodeString = 0LL;
  RtlInitUnicodeString(&UnicodeString, 0LL);
  if ( CreateOptions && CreateOptions->Buffer && CreateOptions->Length >= 2u && a3 )
  {
    StateRootPath = PiGetStateRootPath(L"DriverStatePath", 0LL, LocationTypeRegistry, &UnicodeString);
    if ( StateRootPath >= 0 )
    {
      StateRootPath = PiCreateServiceKeyUnderPath(CreateOptions, &UnicodeString, v7, &v10);
      if ( StateRootPath < 0 )
      {
        v4 = v10;
      }
      else
      {
        *a3 = v10;
      }
    }
  }
  else
  {
    StateRootPath = -1073741811;
  }
  RtlFreeUnicodeString(&UnicodeString);
  if ( v4 )
  {
    ZwClose(v4);
  }
  return (unsigned int)StateRootPath;
}
