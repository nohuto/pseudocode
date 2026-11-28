/*
 * XREFs of GetDstDataForYear @ 0x1801F4438
 * Callers:
 *     GetObservanceInfoAtUtcTime @ 0x1801F275C (GetObservanceInfoAtUtcTime.c)
 *     GetOffsetAtLocalTime @ 0x1801F2880 (GetOffsetAtLocalTime.c)
 *     SetSystemTimeZone @ 0x1801F34E8 (SetSystemTimeZone.c)
 * Callees:
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     GetDWordRegValue @ 0x1801F2688 (GetDWordRegValue.c)
 *     GetRTZI @ 0x1801F4CAC (GetRTZI.c)
 *     GetRTZIForYear @ 0x1801F4CF8 (GetRTZIForYear.c)
 */

__int64 __fastcall GetDstDataForYear(HKEY hKey, unsigned __int16 a2, unsigned __int16 *a3)
{
  LSTATUS v6; // eax
  HKEY v7; // rsi
  unsigned __int16 v8; // cx
  unsigned __int16 v9; // ax
  int v11; // [rsp+58h] [rbp+10h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp+18h] BYREF

  memset_0(a3, 0, 0x48uLL);
  *a3 = a2;
  v6 = RegOpenKeyExW(hKey, L"Dynamic DST", 0, 0x20019u, &phkResult);
  v7 = phkResult;
  if ( v6 )
    v7 = 0LL;
  *((_QWORD *)a3 + 1) = v7;
  if ( v7 )
  {
    if ( GetDWordRegValue(v7, (const WCHAR *)L"FirstEntry", (BYTE *)&v11)
      && GetDWordRegValue(v7, (const WCHAR *)L"LastEntry", (BYTE *)&phkResult) )
    {
      v8 = v11;
      v9 = (unsigned __int16)phkResult;
      a3[33] = (unsigned __int16)phkResult;
      a3[32] = v8;
      if ( a2 > v8 )
      {
        if ( a2 > v9 )
          a2 = v9;
        v8 = a2;
      }
      a3[8] = v8;
      return GetRTZIForYear(*((_QWORD *)a3 + 1), v8, a3 + 10);
    }
    else
    {
      return 2147746307LL;
    }
  }
  else
  {
    a3[8] = 0;
    return GetRTZI(hKey, L"TZI", a3 + 10);
  }
}
