/*
 * XREFs of RegSaveKeyExW @ 0x1801161D0
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180047610 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180049580 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapSAToRpcSA @ 0x180061B14 (MapSAToRpcSA.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegSaveKeyExInternal @ 0x1800C5470 (BaseRegSaveKeyExInternal.c)
 */

LSTATUS __stdcall RegSaveKeyExW(
        HKEY hKey,
        LPCWSTR lpFile,
        const LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD Flags)
{
  LSTATUS v8; // ebx
  int inited; // eax
  PVOID *v10; // rsi
  unsigned __int64 v11; // r14
  LSTATUS v12; // [rsp+20h] [rbp-68h]
  __int64 v13; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v16[32]; // [rsp+50h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+8h] BYREF

  KeyHandle = hKey;
  v14 = 0LL;
  v13 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v8 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v14, (PVOID *)&v13);
  v12 = v8;
  if ( !v8 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpFile);
    if ( inited >= 0 )
    {
      if ( DestinationString.Length )
        DestinationString.Length += 2;
      if ( lpSecurityAttributes )
      {
        v10 = (PVOID *)v16;
        v8 = MapSAToRpcSA((__int64)lpSecurityAttributes, (__int64)v16);
        v12 = v8;
        if ( v8 )
          goto LABEL_18;
      }
      else
      {
        v10 = 0LL;
      }
      v11 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) != 0 )
      {
        if ( IsBaseRegCloseKeyPresent() )
        {
          v8 = BaseRegSaveKeyEx(v11 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, v10, Flags);
          v12 = v8;
        }
      }
      else
      {
        v8 = BaseRegSaveKeyExInternal(KeyHandle, (__int16 *)&DestinationString, (__int64)v10, Flags);
        v12 = v8;
      }
      if ( v10 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10[1]);
        v8 = v12;
      }
      goto LABEL_18;
    }
    v8 = RtlNtStatusToDosError(inited);
  }
LABEL_18:
  CLOSE_LOCAL_HANDLE_INTERNAL(v14, v13);
  return v8;
}
