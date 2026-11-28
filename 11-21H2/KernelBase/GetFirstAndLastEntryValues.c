/*
 * XREFs of GetFirstAndLastEntryValues @ 0x1800875F0
 * Callers:
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x1800871E0 (GetDynamicTimeZoneInformationEffectiveYears.c)
 * Callees:
 *     RegQueryValueExW @ 0x180046FC0 (RegQueryValueExW.c)
 */

__int64 __fastcall GetFirstAndLastEntryValues(HKEY hKey, _DWORD *a2, _DWORD *a3)
{
  unsigned int v6; // r9d
  int lpData; // [rsp+30h] [rbp-18h] BYREF
  BYTE Data[20]; // [rsp+34h] [rbp-14h] BYREF
  DWORD cbData; // [rsp+68h] [rbp+20h] BYREF

  cbData = 4;
  v6 = RegQueryValueExW(hKey, L"FirstEntry", 0LL, 0LL, (LPBYTE)&lpData, &cbData);
  if ( !v6 )
  {
    v6 = RegQueryValueExW(hKey, L"LastEntry", 0LL, 0LL, Data, &cbData);
    if ( !v6 )
    {
      *a2 = lpData;
      *a3 = *(_DWORD *)Data;
    }
  }
  return v6;
}
