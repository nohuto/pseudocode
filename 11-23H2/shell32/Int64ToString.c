/*
 * XREFs of Int64ToString @ 0x1802A3830
 * Callers:
 *     LargeIntegerToString @ 0x1802A4210 (LargeIntegerToString.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

int __fastcall Int64ToString(__int64 a1, WCHAR *a2, unsigned int a3, int a4, NUMBERFMTW *lpFormat, char a6)
{
  const NUMBERFMTW *v6; // rbx
  __int64 cchNumber; // r14
  char v11; // di
  int NumDigits; // eax
  int LeadingZero; // eax
  int Grouping; // eax
  WCHAR *lpDecimalSep; // rax
  WCHAR *lpThousandSep; // rax
  int NegativeOrder; // eax
  __int64 v18; // rax
  _DWORD v20[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR *v21; // [rsp+40h] [rbp-C0h]
  WCHAR *v22; // [rsp+48h] [rbp-B8h]
  int v23; // [rsp+50h] [rbp-B0h]
  WCHAR v24[8]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR v25[8]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR LCData[20]; // [rsp+78h] [rbp-88h] BYREF
  WCHAR Value[264]; // [rsp+A0h] [rbp-60h] BYREF

  v6 = lpFormat;
  cchNumber = a3;
  if ( a4 )
  {
    v11 = 0;
    if ( lpFormat )
      v11 = a6;
    if ( (v11 & 1) != 0 )
    {
      NumDigits = lpFormat->NumDigits;
    }
    else
    {
      GetLocaleInfoW(0x400u, 0x11u, LCData, 20);
      NumDigits = StrToIntW(LCData);
    }
    v20[0] = NumDigits;
    if ( (v11 & 2) != 0 )
    {
      LeadingZero = lpFormat->LeadingZero;
    }
    else
    {
      GetLocaleInfoW(0x400u, 0x12u, LCData, 20);
      LeadingZero = StrToIntW(LCData);
    }
    v20[1] = LeadingZero;
    if ( (v11 & 4) != 0 )
    {
      Grouping = lpFormat->Grouping;
    }
    else
    {
      GetLocaleInfoW(0x400u, 0x10u, LCData, 20);
      Grouping = StrToIntW(LCData);
    }
    v20[2] = Grouping;
    if ( (v11 & 8) != 0 )
    {
      lpDecimalSep = lpFormat->lpDecimalSep;
    }
    else
    {
      GetLocaleInfoW(0x400u, 0xEu, v24, 5);
      lpDecimalSep = v24;
    }
    v21 = lpDecimalSep;
    if ( (v11 & 0x10) != 0 )
    {
      lpThousandSep = lpFormat->lpThousandSep;
    }
    else
    {
      GetLocaleInfoW(0x400u, 0xFu, v25, 5);
      lpThousandSep = v25;
    }
    v22 = lpThousandSep;
    if ( (v11 & 0x20) != 0 )
    {
      NegativeOrder = lpFormat->NegativeOrder;
    }
    else
    {
      GetLocaleInfoW(0x400u, 0x1010u, LCData, 20);
      NegativeOrder = StrToIntW(LCData);
    }
    v23 = NegativeOrder;
    v6 = (const NUMBERFMTW *)v20;
  }
  StringCchPrintfW(Value, 261LL, L"%I64d", a1);
  if ( a4 )
  {
    LODWORD(v18) = GetNumberFormatW(0x400u, 0, Value, v6, a2, cchNumber);
    if ( (_DWORD)v18 )
      LODWORD(v18) = v18 - 1;
  }
  else if ( (int)StringCchCopyW((char *)a2, cchNumber, (char *)Value) < 0 )
  {
    LODWORD(v18) = 0;
  }
  else
  {
    v18 = -1LL;
    do
      ++v18;
    while ( a2[v18] );
  }
  return v18;
}
