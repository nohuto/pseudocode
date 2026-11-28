/*
 * XREFs of GetLocaleInfoA @ 0x18005EB40
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     WideCharToMultiByte @ 0x180041390 (WideCharToMultiByte.c)
 *     NlsGetCodePageFromLocale @ 0x18005EDB0 (NlsGetCodePageFromLocale.c)
 *     GetLocaleInfoW @ 0x18005F0C0 (GetLocaleInfoW.c)
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

int __stdcall GetLocaleInfoA(LCID Locale, LCTYPE LCType, LPSTR lpLCData, int cchData)
{
  LCTYPE v8; // ebx
  WCHAR *Heap; // rbp
  int v10; // edi
  LCID *v11; // rax
  int LocaleInfoHelper; // eax
  int v13; // edi
  __int64 v14; // rdx
  UINT CodePageFromLocale; // eax
  int LocaleInfoW; // eax
  DWORD v18; // ecx
  LCID v19[4]; // [rsp+40h] [rbp-158h] BYREF
  WCHAR WideCharStr[128]; // [rsp+50h] [rbp-148h] BYREF

  if ( cchData < 0 || !lpLCData && cchData )
  {
    SetLastError_0(0x57u);
    return 0;
  }
  if ( (LCType & 0x10000000) != 0 || (v8 = LCType & 0xFFFFFFF, (LCType & 0xFFFFFFF) - 112 <= 0xF8F) )
  {
    SetLastError_0(0x3ECu);
    return 0;
  }
  Heap = WideCharStr;
  v10 = 128;
  while ( 1 )
  {
    v19[0] = Locale;
    v11 = NlsValidateLocale(v19, 0);
    if ( !v11 || v10 < 0 || !Heap && v10 )
    {
      SetLastError_0(0x57u);
      v13 = 0;
      goto LABEL_20;
    }
    LocaleInfoHelper = GetLocaleInfoHelper(v11, LCType, Heap, (unsigned int)v10);
    v13 = LocaleInfoHelper;
    if ( LocaleInfoHelper )
      break;
LABEL_20:
    if ( NtCurrentTeb()->LastErrorValue != 122 )
      goto LABEL_17;
    if ( Heap != WideCharStr )
      goto LABEL_34;
    SetLastError_0(0);
    LocaleInfoW = GetLocaleInfoW(Locale, LCType, 0LL, 0);
    v10 = LocaleInfoW;
    if ( LocaleInfoW )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * LocaleInfoW);
      if ( !Heap )
      {
        v18 = 14;
        goto LABEL_41;
      }
    }
  }
  if ( LocaleInfoHelper <= 0 )
    goto LABEL_17;
  if ( (LCType & 0x20000000) == 0 && v8 != 88 )
  {
    v14 = LCType;
    LODWORD(v14) = LCType | 0x40000000;
    if ( v8 != 2 )
      v14 = LCType;
    CodePageFromLocale = NlsGetCodePageFromLocale(Locale, v14);
    if ( CodePageFromLocale )
    {
      v13 = WideCharToMultiByte(CodePageFromLocale, 0, Heap, v13, lpLCData, cchData, 0LL, 0LL);
    }
    else
    {
      SetLastError_0(0x57u);
      v13 = 0;
    }
LABEL_17:
    if ( Heap != WideCharStr )
    {
LABEL_34:
      if ( Heap )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
    return v13;
  }
  v13 = 2 * LocaleInfoHelper;
  if ( !cchData )
    goto LABEL_17;
  if ( cchData >= v13 )
  {
    memmove_0(lpLCData, Heap, v13);
    goto LABEL_17;
  }
  if ( Heap != WideCharStr && Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  v18 = 122;
LABEL_41:
  SetLastError_0(v18);
  return 0;
}
