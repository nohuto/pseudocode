/*
 * XREFs of GetNumberFormatWorker @ 0x18007E954
 * Callers:
 *     GetNumberFormatW @ 0x180004F10 (GetNumberFormatW.c)
 *     GetNumberFormatEx @ 0x18007E8D0 (GetNumberFormatEx.c)
 * Callees:
 *     StringCchCopyW @ 0x1800397D4 (StringCchCopyW.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetUserOverrideString @ 0x180051520 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x180051F60 (GetUserOverrideWord.c)
 *     NlsIsUserDefaultLocale @ 0x180054A70 (NlsIsUserDefaultLocale.c)
 *     DoFormatNumber @ 0x18007EA90 (DoFormatNumber.c)
 *     IsValidNumberFormat @ 0x18007EF34 (IsValidNumberFormat.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     NlsConvertGroupingStringToUINT @ 0x1800CCD4A (NlsConvertGroupingStringToUINT.c)
 *     ConvertGroupingWordsToInt @ 0x18010BE30 (ConvertGroupingWordsToInt.c)
 */

__int64 __fastcall GetNumberFormatWorker(_QWORD *a1, int a2, int a3, int *a4, STRSAFE_LPWSTR pszDest, int a6)
{
  BOOL IsUserDefaultLocale; // esi
  wchar_t *v7; // r15
  int v12; // edi
  _WORD *v14; // rax
  __int16 *v15; // rax
  DWORD v16; // ecx
  const wchar_t *Heap; // rax
  DWORD v18; // ecx
  __int16 v19[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+44h] [rbp-BCh] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+54h] [rbp-ACh]
  int v24; // [rsp+58h] [rbp-A8h]
  _WORD *v25; // [rsp+60h] [rbp-A0h]
  _WORD *v26; // [rsp+68h] [rbp-98h]
  int v27; // [rsp+70h] [rbp-90h]
  __int16 v28; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v29[158]; // [rsp+82h] [rbp-7Eh] BYREF
  _WORD v30[80]; // [rsp+120h] [rbp+20h] BYREF
  char v31; // [rsp+1C0h] [rbp+C0h] BYREF

  IsUserDefaultLocale = 0;
  v20 = 0;
  v7 = 0LL;
  if ( a2 >= 0 )
    IsUserDefaultLocale = NlsIsUserDefaultLocale(a1);
  if ( (a2 & 0x3FFFFFFF) != 0 )
    goto LABEL_43;
  if ( a4 )
  {
    if ( a2 >= 0 )
      goto LABEL_6;
LABEL_43:
    v16 = 1004;
    goto LABEL_44;
  }
  a4 = &v22;
  if ( IsUserDefaultLocale && (unsigned int)GetUserOverrideWord(a1, 0LL, 1194LL, v19) )
  {
    v22 = (unsigned __int16)v19[0];
  }
  else
  {
    v22 = *(unsigned __int16 *)(a1[5] + 12LL);
    if ( !IsUserDefaultLocale )
      goto LABEL_21;
  }
  if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1196LL, v19) )
  {
LABEL_21:
    v23 = *(unsigned __int16 *)(a1[5] + 22LL);
    if ( !IsUserDefaultLocale )
      goto LABEL_24;
    goto LABEL_22;
  }
  v23 = (unsigned __int16)v19[0];
LABEL_22:
  if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1198LL, v19) )
  {
    v27 = (unsigned __int16)v19[0];
    goto LABEL_25;
  }
LABEL_24:
  v27 = *(unsigned __int16 *)(a1[5] + 14LL);
  if ( !IsUserDefaultLocale )
    goto LABEL_27;
LABEL_25:
  if ( !(unsigned int)GetUserOverrideString(a1, 0LL, 202LL, &v28, 0x50uLL, 1) )
  {
LABEL_27:
    v24 = ConvertGroupingWordsToInt(a1[6] + 2LL * *(unsigned int *)(a1[5] + 36LL));
    if ( !IsUserDefaultLocale )
      goto LABEL_30;
    goto LABEL_28;
  }
  v24 = NlsConvertGroupingStringToUINT(v29);
LABEL_28:
  if ( (unsigned int)GetUserOverrideString(a1, 0LL, 182LL, v30, 0x50uLL, 1) )
  {
    v14 = v30;
    goto LABEL_31;
  }
LABEL_30:
  v14 = (_WORD *)(a1[6] + 2LL * *(unsigned int *)(a1[5] + 48LL));
LABEL_31:
  v25 = v14 + 1;
  if ( IsUserDefaultLocale && (unsigned int)GetUserOverrideString(a1, 0LL, 192LL, &v28, 0x50uLL, 1) )
    v15 = &v28;
  else
    v15 = (__int16 *)(a1[6] + 2LL * *(unsigned int *)(a1[5] + 52LL));
  v26 = v15 + 1;
LABEL_6:
  if ( !(unsigned int)IsValidNumberFormat(a4) )
  {
    v16 = 87;
LABEL_44:
    SetLastError_0(v16);
    return 0LL;
  }
  pszSrc = (STRSAFE_LPCWSTR)&v31;
  v12 = DoFormatNumber((_DWORD)a1, IsUserDefaultLocale, a3, (_DWORD)a4, (__int64)&pszSrc, 256, (__int64)&v20, 0);
  if ( !v12 && v20 > 0 )
  {
    Heap = (const wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v20);
    v7 = (wchar_t *)Heap;
    if ( Heap )
    {
      pszSrc = Heap;
      v12 = DoFormatNumber((_DWORD)a1, IsUserDefaultLocale, a3, (_DWORD)a4, (__int64)&pszSrc, v20, (__int64)&v20, 1);
    }
  }
  if ( !a6 || !v12 )
    goto LABEL_12;
  if ( a6 < v12 )
  {
    v18 = 122;
LABEL_42:
    SetLastError_0(v18);
    v12 = 0;
    goto LABEL_12;
  }
  if ( StringCchCopyW(pszDest, a6, pszSrc) < 0 )
  {
    v18 = 14;
    goto LABEL_42;
  }
LABEL_12:
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return (unsigned int)v12;
}
