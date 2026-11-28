/*
 * XREFs of SetTwoDigitYearInfo @ 0x180133DF8
 * Callers:
 *     SetCalendarInfoW @ 0x180133C90 (SetCalendarInfoW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     NlsConvertIntegerToString @ 0x1800565B0 (NlsConvertIntegerToString.c)
 *     SetRegValue @ 0x1800584C8 (SetRegValue.c)
 *     OpenRegKey @ 0x18005C0E0 (OpenRegKey.c)
 *     CsrBasepNlsUpdateCacheCount @ 0x180137CCC (CsrBasepNlsUpdateCacheCount.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall SetTwoDigitYearInfo(ULONG a1, void *a2, int a3)
{
  unsigned int v6; // edi
  DWORD v7; // ecx
  NTSTATUS v9; // eax
  HANDLE v10; // rcx
  ULONG v11; // r9d
  const WCHAR *v12; // rdx
  ULONG v13; // esi
  NTSTATUS v14; // ebx
  HANDLE Handle[2]; // [rsp+30h] [rbp-D0h] BYREF
  char v16[528]; // [rsp+40h] [rbp-C0h] BYREF

  v6 = 0;
  Handle[0] = 0LL;
  if ( OpenRegKey(Handle, 0LL, (__int64)L"Control Panel\\International\\Calendars\\TwoDigitYearMax", 0x2001Fu, 3) < 0 )
  {
    if ( OpenRegKey(Handle, 0LL, (__int64)L"Control Panel\\International\\Calendars", 0x2001Fu, 3) < 0
      || (NtClose(Handle[0]),
          OpenRegKey(Handle, 0LL, (__int64)L"Control Panel\\International\\Calendars\\TwoDigitYearMax", 0x2001Fu, 3) < 0) )
    {
      v7 = 1359;
LABEL_5:
      SetLastError_0(v7);
      return 0LL;
    }
  }
  if ( a1 != 1 && a1 != 2 && a1 != 9 && a1 != 10 && a1 - 11 >= 2 )
  {
    v9 = NlsConvertIntegerToString(a1, 0xAu, 0, v16, 0x104u);
    v10 = Handle[0];
    if ( v9 )
    {
      NtClose(Handle[0]);
      v7 = 87;
      goto LABEL_5;
    }
    v11 = 2 * a3;
    v12 = (const WCHAR *)v16;
    goto LABEL_20;
  }
  v13 = 2 * a3;
  v14 = SetRegValue(Handle[0], L"1", a2, v13);
  if ( v14 >= 0 )
  {
    v14 = SetRegValue(Handle[0], L"2", a2, v13);
    if ( v14 >= 0 )
    {
      v14 = SetRegValue(Handle[0], L"9", a2, v13);
      if ( v14 >= 0 )
      {
        v14 = SetRegValue(Handle[0], L"10", a2, v13);
        if ( v14 >= 0 )
        {
          v14 = SetRegValue(Handle[0], L"11", a2, v13);
          if ( v14 >= 0 )
          {
            v10 = Handle[0];
            v12 = L"12";
            v11 = v13;
LABEL_20:
            v14 = SetRegValue(v10, v12, a2, v11);
          }
        }
      }
    }
  }
  if ( !v14 )
    CsrBasepNlsUpdateCacheCount();
  NtClose(Handle[0]);
  LOBYTE(v6) = v14 == 0;
  return v6;
}
