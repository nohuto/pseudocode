/*
 * XREFs of RegDeleteValueA @ 0x1800817B0
 * Callers:
 *     common_GetAcceptLanguages @ 0x180079A6C (common_GetAcceptLanguages.c)
 *     RegDeleteKeyValueA @ 0x180081750 (RegDeleteKeyValueA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180047610 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180049580 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegDeleteValueInternal @ 0x1800C4580 (BaseRegDeleteValueInternal.c)
 */

LSTATUS __stdcall RegDeleteValueA(HKEY hKey, LPCSTR lpValueName)
{
  LSTATUS v4; // ebx
  __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  _UNICODE_STRING Destination; // [rsp+28h] [rbp-20h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  KeyHandle = hKey;
  v10 = 0LL;
  v9 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v4 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v10, (PVOID *)&v9);
  if ( !v4 )
  {
    if ( RtlCreateUnicodeStringFromAsciiz(&Destination, lpValueName) )
    {
      Destination.Length += 2;
      v6 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v5) )
          v4 = BaseRegDeleteValue(v6 & 0xFFFFFFFFFFFFFFFEuLL, &Destination);
      }
      else
      {
        v4 = BaseRegDeleteValueInternal(KeyHandle, &Destination);
      }
      RtlFreeUnicodeString(&Destination);
    }
    else
    {
      v4 = RtlNtStatusToDosError(-1073741801);
    }
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v10, v9);
  return v4;
}
