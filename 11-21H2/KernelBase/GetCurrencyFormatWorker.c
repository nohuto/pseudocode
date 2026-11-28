/*
 * XREFs of GetCurrencyFormatWorker @ 0x18010C6D0
 * Callers:
 *     GetCurrencyFormatEx @ 0x18010C5B0 (GetCurrencyFormatEx.c)
 *     GetCurrencyFormatW @ 0x18010C640 (GetCurrencyFormatW.c)
 * Callees:
 *     StringCchCopyW @ 0x1800397D4 (StringCchCopyW.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetUserOverrideString @ 0x180051520 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x180051F60 (GetUserOverrideWord.c)
 *     NlsIsUserDefaultLocale @ 0x180054A70 (NlsIsUserDefaultLocale.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     NlsConvertGroupingStringToUINT @ 0x1800CCD4A (NlsConvertGroupingStringToUINT.c)
 *     ConvertGroupingWordsToInt @ 0x18010BE30 (ConvertGroupingWordsToInt.c)
 *     DoFormatCurrency @ 0x18010BE74 (DoFormatCurrency.c)
 *     IsValidCurrencyFormat @ 0x18010CAD4 (IsValidCurrencyFormat.c)
 */

__int64 __fastcall GetCurrencyFormatWorker(_QWORD *a1, int a2, char *a3, int *a4, wchar_t *a5, int a6)
{
  BOOL v6; // esi
  wchar_t *v11; // r12
  BOOL IsUserDefaultLocale; // edi
  DWORD v13; // ecx
  _WORD *v15; // rax
  __int16 *v16; // rax
  _WORD *v17; // rax
  unsigned int v18; // edi
  const wchar_t *Heap; // rax
  DWORD v20; // ecx
  __int16 v21[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+44h] [rbp-BCh] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+48h] [rbp-B8h] BYREF
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+54h] [rbp-ACh]
  int v26; // [rsp+58h] [rbp-A8h]
  _WORD *v27; // [rsp+60h] [rbp-A0h]
  _WORD *v28; // [rsp+68h] [rbp-98h]
  int v29; // [rsp+70h] [rbp-90h]
  int v30; // [rsp+74h] [rbp-8Ch]
  _WORD *v31; // [rsp+78h] [rbp-88h]
  STRSAFE_LPWSTR pszDest; // [rsp+80h] [rbp-80h]
  __int16 v33; // [rsp+90h] [rbp-70h] BYREF
  _WORD v34[79]; // [rsp+92h] [rbp-6Eh] BYREF
  _WORD v35[80]; // [rsp+130h] [rbp+30h] BYREF
  _WORD v36[80]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v37; // [rsp+270h] [rbp+170h] BYREF

  v22 = 0;
  v6 = a2 >= 0;
  pszDest = a5;
  v11 = 0LL;
  IsUserDefaultLocale = NlsIsUserDefaultLocale(a1);
  if ( (a2 & 0x3FFFFFFF) != 0 )
    goto LABEL_4;
  if ( !a4 )
  {
    a4 = &v24;
    if ( v6 && IsUserDefaultLocale && (unsigned int)GetUserOverrideWord(a1, 0LL, 1202LL, v21) )
    {
      v24 = (unsigned __int16)v21[0];
    }
    else
    {
      v24 = *(unsigned __int16 *)(a1[7] + 16LL);
      if ( !v6 || !IsUserDefaultLocale )
        goto LABEL_14;
    }
    if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1196LL, v21) )
    {
      v25 = (unsigned __int16)v21[0];
LABEL_16:
      if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1204LL, v21) )
      {
        v30 = (unsigned __int16)v21[0];
LABEL_20:
        if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1206LL, v21) )
        {
          v29 = (unsigned __int16)v21[0];
LABEL_24:
          if ( (unsigned int)GetUserOverrideString(a1, 0LL, 268LL, &v33, 0x50uLL, 1) )
          {
            v26 = NlsConvertGroupingStringToUINT(v34);
LABEL_28:
            if ( (unsigned int)GetUserOverrideString(a1, 0LL, 248LL, v35, 0x50uLL, 1) )
            {
              v15 = v35;
              goto LABEL_31;
            }
LABEL_30:
            v15 = (_WORD *)(a1[6] + 2LL * *(unsigned int *)(a1[5] + 60LL));
LABEL_31:
            v27 = v15 + 1;
            if ( v6 && IsUserDefaultLocale && (unsigned int)GetUserOverrideString(a1, 0LL, 258LL, &v33, 0x50uLL, 1) )
              v16 = &v33;
            else
              v16 = (__int16 *)(a1[6] + 2LL * *(unsigned int *)(a1[5] + 64LL));
            v28 = v16 + 1;
            if ( v6 && IsUserDefaultLocale && (unsigned int)GetUserOverrideString(a1, 0LL, 1212LL, v36, 0x50uLL, 1) )
              v17 = v36;
            else
              v17 = (_WORD *)(a1[8] + 2LL * *(unsigned int *)(a1[7] + 56LL));
            v31 = v17 + 1;
            goto LABEL_42;
          }
LABEL_26:
          v26 = ConvertGroupingWordsToInt((unsigned __int16 *)(a1[6] + 2LL * *(unsigned int *)(a1[5] + 40LL)));
          if ( !v6 || !IsUserDefaultLocale )
            goto LABEL_30;
          goto LABEL_28;
        }
LABEL_22:
        v29 = *(unsigned __int16 *)(a1[5] + 20LL);
        if ( !v6 || !IsUserDefaultLocale )
          goto LABEL_26;
        goto LABEL_24;
      }
LABEL_18:
      v30 = *(unsigned __int16 *)(a1[5] + 18LL);
      if ( !v6 || !IsUserDefaultLocale )
        goto LABEL_22;
      goto LABEL_20;
    }
LABEL_14:
    v25 = *(unsigned __int16 *)(a1[5] + 22LL);
    if ( !v6 || !IsUserDefaultLocale )
      goto LABEL_18;
    goto LABEL_16;
  }
  if ( a2 < 0 )
  {
LABEL_4:
    v13 = 1004;
LABEL_5:
    SetLastError_0(v13);
    return 0LL;
  }
LABEL_42:
  if ( !(unsigned int)IsValidCurrencyFormat(a4) )
  {
    v13 = 87;
    goto LABEL_5;
  }
  pszSrc = (STRSAFE_LPCWSTR)&v37;
  v18 = DoFormatCurrency(a1, v6, a3, (__int64)a4, (__int64)&pszSrc, 256, &v22, 0);
  if ( !v18 && v22 > 0 )
  {
    Heap = (const wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v22);
    v11 = (wchar_t *)Heap;
    if ( Heap )
    {
      pszSrc = Heap;
      v18 = DoFormatCurrency(a1, v6, a3, (__int64)a4, (__int64)&pszSrc, v22, &v22, 1);
    }
  }
  if ( a6 && v18 )
  {
    if ( a6 < (int)v18 )
    {
      v20 = 122;
LABEL_54:
      SetLastError_0(v20);
      v18 = 0;
      goto LABEL_55;
    }
    if ( StringCchCopyW(pszDest, a6, pszSrc) < 0 )
    {
      v20 = 14;
      goto LABEL_54;
    }
  }
LABEL_55:
  if ( v11 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  return v18;
}
