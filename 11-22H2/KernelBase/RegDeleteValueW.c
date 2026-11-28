/*
 * XREFs of RegDeleteValueW @ 0x18005F130
 * Callers:
 *     sub_18005EC8C @ 0x18005EC8C (sub_18005EC8C.c)
 *     RegDeleteKeyValueW @ 0x18005EF20 (RegDeleteKeyValueW.c)
 *     sub_18005EF80 @ 0x18005EF80 (sub_18005EF80.c)
 *     sub_1800A8F40 @ 0x1800A8F40 (sub_1800A8F40.c)
 *     sub_1801347D8 @ 0x1801347D8 (sub_1801347D8.c)
 *     sub_1801530E8 @ 0x1801530E8 (sub_1801530E8.c)
 *     sub_180154218 @ 0x180154218 (sub_180154218.c)
 *     sub_1801628A0 @ 0x1801628A0 (sub_1801628A0.c)
 *     sub_1801647E4 @ 0x1801647E4 (sub_1801647E4.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800325C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     sub_18005F1D8 @ 0x18005F1D8 (sub_18005F1D8.c)
 *     sub_1800B2770 @ 0x1800B2770 (sub_1800B2770.c)
 */

LSTATUS __stdcall RegDeleteValueW(HKEY hKey, LPCWSTR lpValueName)
{
  LSTATUS v3; // ebx
  int inited; // eax
  __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  ULONG v7; // eax
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-20h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  KeyHandle = hKey;
  v12 = 0LL;
  v11 = 0LL;
  if ( hKey != HKEY_PERFORMANCE_DATA )
  {
    v3 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v12, (PVOID *)&v11);
    if ( !v3 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
      if ( inited < 0 )
      {
        v7 = RtlNtStatusToDosError(inited);
      }
      else
      {
        DestinationString.Length += 2;
        v6 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)sub_1800B2770(v5) )
            v3 = BaseRegDeleteValue(v6 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString);
          goto LABEL_7;
        }
        v7 = sub_18005F1D8(KeyHandle, &DestinationString);
      }
      v3 = v7;
    }
LABEL_7:
    CLOSE_LOCAL_HANDLE_INTERNAL(v12, v11);
    return v3;
  }
  return 6;
}
