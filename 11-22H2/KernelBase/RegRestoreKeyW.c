/*
 * XREFs of RegRestoreKeyW @ 0x18014FF30
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800325C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     sub_1800B2770 @ 0x1800B2770 (sub_1800B2770.c)
 *     sub_180184B84 @ 0x180184B84 (sub_180184B84.c)
 */

LSTATUS __stdcall RegRestoreKeyW(HKEY hKey, LPCWSTR lpFile, DWORD dwFlags)
{
  LSTATUS v6; // ebx
  int inited; // eax
  ULONG v8; // eax
  unsigned __int64 v9; // rdi
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  KeyHandle = hKey;
  v10 = 0LL;
  v13 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v6 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v10, (PVOID *)&v13);
  if ( !v6 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpFile);
    if ( inited >= 0 )
    {
      if ( DestinationString.Length )
        DestinationString.Length += 2;
      v9 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) != 0 )
      {
        if ( sub_1800B2770() )
          v6 = BaseRegRestoreKey(v9 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, dwFlags);
        goto LABEL_13;
      }
      v8 = sub_180184B84(KeyHandle);
    }
    else
    {
      v8 = RtlNtStatusToDosError(inited);
    }
    v6 = v8;
  }
LABEL_13:
  CLOSE_LOCAL_HANDLE_INTERNAL(v10, v13);
  return v6;
}
