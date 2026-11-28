/*
 * XREFs of ?StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z @ 0x18013B454
 * Callers:
 *     ?LogStringPrintf@details@wil@@YAPEA_WPEA_WPEB_W1ZZ @ 0x18013B404 (-LogStringPrintf@details@wil@@YAPEA_WPEA_WPEB_W1ZZ.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEA_W_KPEBDPEAD@Z @ 0x180189030 (-PrintLoggingMessage@details@wil@@YAXPEA_W_KPEBDPEAD@Z.c)
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x1802866A4 (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 * Callees:
 *     _vsnwprintf @ 0x18017A2E0 (_vsnwprintf.c)
 */

__int64 __fastcall StringCchVPrintfW(wchar_t *a1, __int64 a2, const wchar_t *a3, va_list a4)
{
  unsigned __int64 v5; // rsi
  unsigned int v6; // edi
  int v7; // eax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    v6 = -2147024809;
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v5 = a2 - 1;
    v6 = 0;
    v7 = vsnwprintf(a1, a2 - 1, a3, a4);
    if ( v7 < 0 || v7 > v5 )
    {
      v6 = -2147024774;
      goto LABEL_5;
    }
    if ( v7 == v5 )
LABEL_5:
      a1[v5] = 0;
  }
  return v6;
}
