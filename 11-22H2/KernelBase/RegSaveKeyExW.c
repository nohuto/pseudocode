/*
 * XREFs of RegSaveKeyExW @ 0x1800AB0C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000BB58 @ 0x18000BB58 (sub_18000BB58.c)
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800325C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     sub_1800AB1B8 @ 0x1800AB1B8 (sub_1800AB1B8.c)
 *     sub_1800B2770 @ 0x1800B2770 (sub_1800B2770.c)
 */

LSTATUS __stdcall RegSaveKeyExW(
        HKEY hKey,
        LPCWSTR lpFile,
        const LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD Flags)
{
  LSTATUS v7; // ebx
  int inited; // eax
  __int64 v9; // rcx
  PVOID *v10; // rsi
  unsigned __int64 v11; // r14
  LSTATUS v13; // [rsp+20h] [rbp-68h]
  __int64 v14; // [rsp+30h] [rbp-58h] BYREF
  __int64 v15; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v17[32]; // [rsp+50h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+8h] BYREF

  KeyHandle = hKey;
  v15 = 0LL;
  v14 = 0LL;
  if ( hKey != HKEY_PERFORMANCE_DATA )
  {
    v7 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v15, (PVOID *)&v14);
    v13 = v7;
    if ( !v7 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, lpFile);
      if ( inited < 0 )
      {
        v7 = RtlNtStatusToDosError(inited);
      }
      else
      {
        if ( DestinationString.Length )
          DestinationString.Length += 2;
        if ( !lpSecurityAttributes )
        {
          v10 = 0LL;
LABEL_8:
          v11 = (unsigned __int64)KeyHandle;
          if ( ((unsigned __int8)KeyHandle & 1) != 0 )
          {
            if ( (unsigned __int8)sub_1800B2770(v9) )
            {
              v7 = BaseRegSaveKeyEx(v11 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, v10, Flags);
              v13 = v7;
            }
          }
          else
          {
            v7 = sub_1800AB1B8(KeyHandle);
            v13 = v7;
          }
          if ( v10 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10[1]);
            v7 = v13;
          }
          goto LABEL_12;
        }
        v10 = (PVOID *)v17;
        v7 = sub_18000BB58((__int64)lpSecurityAttributes, (__int64)v17);
        v13 = v7;
        if ( !v7 )
          goto LABEL_8;
      }
    }
LABEL_12:
    CLOSE_LOCAL_HANDLE_INTERNAL(v15, v14);
    return v7;
  }
  return 6;
}
