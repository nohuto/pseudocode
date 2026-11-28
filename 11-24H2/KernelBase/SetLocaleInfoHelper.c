/*
 * XREFs of SetLocaleInfoHelper @ 0x180056F6C
 * Callers:
 *     NlsSetSingleOverride @ 0x180056938 (NlsSetSingleOverride.c)
 *     SetLocaleInfoW @ 0x180056C70 (SetLocaleInfoW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     IsValidCalendarType @ 0x18003CBE8 (IsValidCalendarType.c)
 *     GetUserOverrideString @ 0x18003CD10 (GetUserOverrideString.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     GetCalendarNameForId @ 0x180056820 (GetCalendarNameForId.c)
 *     SetUserInfo @ 0x18005747C (SetUserInfo.c)
 *     NlsClearAndSpinCache @ 0x1800574B8 (NlsClearAndSpinCache.c)
 *     SetRegValue @ 0x1800584C8 (SetRegValue.c)
 *     OpenRegKey @ 0x18005C0E0 (OpenRegKey.c)
 *     NlsStrLenW @ 0x18005DED0 (NlsStrLenW.c)
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 *     NlsConvertStringToIntegerW @ 0x1800B69F0 (NlsConvertStringToIntegerW.c)
 *     IsValidSeparatorString @ 0x1800C38C4 (IsValidSeparatorString.c)
 *     SetUserOverrideSparse @ 0x180116A7C (SetUserOverrideSparse.c)
 *     DeleteCurrentUserRegValue @ 0x180124224 (DeleteCurrentUserRegValue.c)
 *     DeleteRegValue @ 0x180124680 (DeleteRegValue.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     GetCurrencyPrototype @ 0x180133734 (GetCurrencyPrototype.c)
 *     ReplaceSeparators @ 0x1801339A8 (ReplaceSeparators.c)
 *     SetUserInfoWord @ 0x18013401C (SetUserInfoWord.c)
 *     IsValidGroupingString @ 0x180137D5C (IsValidGroupingString.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall SetLocaleInfoHelper(void *a1, unsigned int a2, const wchar_t *a3)
{
  int v3; // r12d
  unsigned int v7; // edi
  unsigned int v8; // edx
  _WORD *v9; // r8
  unsigned int v10; // r14d
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  DWORD v16; // ecx
  const wchar_t *v18; // rcx
  __int64 v19; // r8
  const wchar_t *v20; // rdx
  int v21; // r15d
  const wchar_t *CalendarNameForId; // rax
  const wchar_t *v23; // r15
  unsigned int v24; // ebx
  unsigned int v25; // ebx
  unsigned int v26; // ebx
  unsigned int v27; // ebx
  LCID *v28; // rax
  int v29; // ebx
  DWORD v30; // ecx
  unsigned int v31; // r15d
  __int64 CurrencyPrototype; // rax
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // r8
  unsigned int v36; // ebx
  unsigned int v37; // ebx
  unsigned int v38; // ebx
  unsigned int v39; // ebx
  unsigned int v40; // ebx
  int v41; // edi
  unsigned int v42; // eax
  unsigned int v43; // eax
  __int64 v44; // r8
  const wchar_t *v45; // rdx
  const wchar_t *v46; // rcx
  int v47; // eax
  int v48; // eax
  unsigned int v49; // ebx
  unsigned int v50; // ebx
  unsigned int v51; // ebx
  unsigned int v52; // ebx
  LCID v53; // ebx
  __int16 v54; // cx
  _WORD *v55; // rax
  int v56; // eax
  int v57; // edi
  unsigned int LocaleInfoHelper; // eax
  int v59; // edi
  unsigned int v60; // eax
  int v61; // edi
  unsigned int v62; // eax
  unsigned int v63; // eax
  HANDLE *CurrentNlsCache; // rax
  LCID v65; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v67; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v68[511]; // [rsp+42h] [rbp-BEh] BYREF
  __int16 v69; // [rsp+440h] [rbp+340h] BYREF
  _BYTE v70[1022]; // [rsp+442h] [rbp+342h] BYREF

  v3 = 0;
  v65 = 0;
  v7 = 1;
  v67 = 0;
  v10 = NlsStrLenW(a3) + 1;
  if ( v8 > 0x79 )
  {
    if ( a2 > 0x100D )
    {
      if ( a2 == 4112 )
      {
        if ( v10 == 2 && (unsigned __int16)(*v9 - 48) <= 4u )
        {
          v18 = L"iNegNumber";
          goto LABEL_19;
        }
        goto LABEL_14;
      }
      if ( a2 == 4116 )
      {
        if ( v10 == 2 && (unsigned __int16)(*v9 - 48) <= 2u )
        {
          v18 = L"NumShape";
          goto LABEL_19;
        }
        goto LABEL_14;
      }
      if ( a2 != 67112969 )
      {
        if ( a2 == 1073741827 )
        {
          if ( (int)v10 <= 4 )
          {
            v19 = v10;
            v18 = L"sLanguage";
            goto LABEL_20;
          }
          goto LABEL_14;
        }
        if ( a2 == 1073741829 )
        {
          if ( (int)v10 <= 4 )
          {
            v19 = v10;
            v18 = L"iCountry";
            goto LABEL_20;
          }
          goto LABEL_14;
        }
        goto LABEL_37;
      }
      v3 = 0;
    }
    else
    {
      switch ( a2 )
      {
        case 0x100Du:
          if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10LL, 0xFFFFFFFFLL, &v65) && v65 <= 2 )
          {
            v19 = v10;
            v18 = L"iFirstWeekOfYear";
            goto LABEL_20;
          }
          goto LABEL_14;
        case 0x1003u:
          if ( v10 - 2 > 0x4E )
            goto LABEL_14;
          v57 = SetUserInfo(L"sTimeFormat", a3, v10);
          LocaleInfoHelper = GetLocaleInfoHelper(a1, 35LL, &v67, 512LL);
          if ( !LocaleInfoHelper )
            goto LABEL_14;
          v59 = SetUserInfo(L"iTime", &v67, LocaleInfoHelper) & v57;
          v60 = GetLocaleInfoHelper(a1, 37LL, &v67, 512LL);
          if ( !v60 )
            goto LABEL_14;
          v61 = SetUserInfo(L"iTLZero", &v67, v60) & v59;
          v62 = GetLocaleInfoHelper(a1, 4101LL, &v67, 512LL);
          if ( !v62 )
            goto LABEL_14;
          v7 = SetUserInfo(L"iTimePrefix", &v67, v62) & v61;
          v63 = GetLocaleInfoHelper(a1, 30LL, &v67, 512LL);
          if ( !v63 )
            goto LABEL_14;
          v44 = v63;
          v45 = (const wchar_t *)&v67;
          v46 = L"sTime";
          goto LABEL_190;
        case 0x1006u:
          if ( (int)v10 <= 80 && wcspbrk(a3, L"My") )
          {
            v19 = v10;
            v18 = L"sYearMonth";
            goto LABEL_20;
          }
          goto LABEL_14;
      }
      if ( a2 != 4105 )
      {
        if ( a2 == 4106 )
        {
          if ( (int)v10 >= 2
            && (unsigned int)NlsConvertStringToIntegerW(a3, 10LL, 0xFFFFFFFFLL, &v65)
            && v65 - 1 <= 0x75 )
          {
            v19 = v10;
            v18 = L"iPaperSize";
            goto LABEL_20;
          }
          goto LABEL_14;
        }
        if ( a2 == 4108 )
        {
          if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10LL, 0xFFFFFFFFLL, &v65) && v65 <= 6 )
          {
            v68[0] = 0;
            v67 = v65 + 48;
            v20 = (const wchar_t *)&v67;
            v19 = 2LL;
            v18 = L"iFirstDayOfWeek";
            return (unsigned int)SetUserInfo(v18, v20, v19);
          }
          goto LABEL_14;
        }
        goto LABEL_37;
      }
    }
    v21 = _wtoi(a3);
    if ( a2 == 4105 )
    {
      v65 = 1024;
      v28 = NlsValidateLocale(&v65, 0);
      if ( !(unsigned __int16)IsValidCalendarType((__int64)v28, v21) )
        goto LABEL_14;
    }
    v65 = 0;
    GetLocaleInfoHelper(a1, 536875017LL, &v65, 2LL);
    CalendarNameForId = GetCalendarNameForId(v21);
    v23 = CalendarNameForId;
    if ( v10 != 1 || a2 == 4105 )
    {
      if ( CalendarNameForId )
      {
        v3 = NlsStrLenW(CalendarNameForId) + 1;
      }
      else if ( a2 != 4105 )
      {
        goto LABEL_14;
      }
    }
    else
    {
      v3 = 0;
      v10 = 0;
    }
    Handle = 0LL;
    v29 = 0;
    if ( (int)OpenRegKey(&Handle, 3) >= 0 )
    {
      if ( v23 && v3 > 0 )
        v29 = SetRegValue(Handle);
      else
        DeleteRegValue(Handle);
      NtClose(Handle);
      if ( v29 >= 0 )
      {
        CurrentNlsCache = GetCurrentNlsCache();
        NlsClearAndSpinCache(CurrentNlsCache);
        goto LABEL_188;
      }
      v30 = 12;
    }
    else
    {
      v30 = 1009;
    }
    SetLastError_0(v30);
    v7 = 0;
LABEL_188:
    v46 = L"iCalendarType";
LABEL_189:
    v44 = v10;
    v45 = a3;
    goto LABEL_190;
  }
  if ( v8 == 121 )
  {
    if ( v10 - 2 <= 0x4E )
    {
      v19 = v10;
      v18 = L"sShortTime";
      goto LABEL_20;
    }
    goto LABEL_14;
  }
  if ( v8 > 0x18 )
  {
    if ( a2 <= 0x20 )
    {
      if ( a2 == 32 )
      {
        if ( (int)v10 <= 80 && wcspbrk(a3, L"dMy") )
        {
          v19 = v10;
          v18 = L"sLongDate";
          goto LABEL_20;
        }
        goto LABEL_14;
      }
      v36 = a2 - 25;
      if ( !v36 )
      {
        if ( (int)v10 >= 2 && (unsigned int)NlsConvertStringToIntegerW(a3, 10LL, 0xFFFFFFFFLL, &v65) && v65 <= 9 )
        {
          v19 = v10;
          v18 = L"iCurrDigits";
          goto LABEL_20;
        }
        goto LABEL_14;
      }
      v37 = v36 - 2;
      if ( !v37 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10LL, 0xFFFFFFFFLL, &v65) && v65 <= 3 )
        {
          v19 = v10;
          v18 = L"iCurrency";
          goto LABEL_20;
        }
        goto LABEL_14;
      }
      v38 = v37 - 1;
      if ( !v38 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10LL, 0xFFFFFFFFLL, &v65) && v65 <= 0xF )
        {
          v19 = v10;
          v18 = L"iNegCurr";
          goto LABEL_20;
        }
        goto LABEL_14;
      }
      v39 = v38 - 1;
      if ( !v39 )
      {
        memset_0(&v69, 0, 0x400uLL);
        if ( (unsigned int)IsValidSeparatorString(a3, 4LL, 1LL) )
        {
          if ( (unsigned int)GetUserOverrideString(a1, 0LL, (char *)0x2BE, &v69, 0x200uLL, 1)
            && ReplaceSeparators(v70, &v67, a3, 1LL) )
          {
            v48 = NlsStrLenW(&v67);
            v20 = (const wchar_t *)&v67;
            v18 = L"sShortDate";
            v19 = (unsigned int)(v48 + 1);
            return (unsigned int)SetUserInfo(v18, v20, v19);
          }
          return 0LL;
        }
        goto LABEL_14;
      }
      v40 = v39 - 1;
      if ( v40 )
      {
        if ( v40 != 1 )
          goto LABEL_37;
        if ( v10 - 2 > 0x4E )
          goto LABEL_14;
        if ( !wcspbrk(a3, L"dMy") )
          goto LABEL_14;
        v41 = SetUserInfo(L"sShortDate", a3, v10);
        v42 = GetLocaleInfoHelper(a1, 33LL, &v67, 512LL);
        if ( !v42 )
          goto LABEL_14;
        v7 = SetUserInfo(L"iDate", &v67, v42) & v41;
        v43 = GetLocaleInfoHelper(a1, 29LL, &v67, 512LL);
        if ( !v43 )
          goto LABEL_14;
        v44 = v43;
        v45 = (const wchar_t *)&v67;
        v46 = L"sDate";
LABEL_190:
        v7 &= SetUserInfo(v46, v45, v44);
        return v7;
      }
      if ( (unsigned int)IsValidSeparatorString(a3, 4LL, 1LL) )
      {
        if ( !(unsigned int)GetUserOverrideString(a1, 0LL, (char *)0x13A, &v69, 0x200uLL, 1)
          || !ReplaceSeparators(v70, &v67, a3, 0LL) )
        {
          return 0LL;
        }
        v47 = NlsStrLenW(&v67);
        v7 = SetUserInfo(L"sTimeFormat", &v67, (unsigned int)(v47 + 1));
        v46 = L"sTime";
        goto LABEL_189;
      }
LABEL_14:
      v16 = 87;
LABEL_15:
      SetLastError_0(v16);
      return 0LL;
    }
    v49 = a2 - 35;
    if ( !v49 )
    {
      if ( !(unsigned int)NlsConvertStringToIntegerW(a3, 10LL, 0xFFFFFFFFLL, &v65) )
        goto LABEL_14;
      v53 = v65;
      if ( v65 > 1 )
        goto LABEL_14;
      if ( !(unsigned int)GetUserOverrideString(a1, 0LL, (char *)0x13A, &v67, 0x200uLL, 1) )
        return 0LL;
      v54 = v68[0];
      v55 = v68;
      if ( v53 )
      {
        if ( v68[0] )
        {
          do
          {
            if ( v54 == 104 )
              *v55 = 72;
            v54 = *++v55;
          }
          while ( *v55 );
        }
      }
      else if ( v68[0] )
      {
        do
        {
          if ( v54 == 72 )
            *v55 = 104;
          v54 = *++v55;
        }
        while ( *v55 );
      }
      v56 = NlsStrLenW(v68);
      v7 = SetUserInfo(L"sTimeFormat", v68, (unsigned int)(v56 + 1));
      v46 = L"iTime";
      goto LABEL_189;
    }
    v50 = v49 - 5;
    if ( !v50 )
    {
      if ( (int)v10 <= 15 )
      {
        v19 = v10;
        v18 = L"s1159";
        goto LABEL_20;
      }
      goto LABEL_14;
    }
    v51 = v50 - 1;
    if ( !v51 )
    {
      if ( (int)v10 <= 15 )
      {
        v19 = v10;
        v18 = L"s2359";
        goto LABEL_20;
      }
      goto LABEL_14;
    }
    v52 = v51 - 39;
    if ( !v52 )
    {
      if ( (unsigned int)IsValidSeparatorString(a3, 5LL, 0LL) )
      {
        v19 = v10;
        v18 = L"sPositiveSign";
        goto LABEL_20;
      }
      goto LABEL_14;
    }
    if ( v52 == 1 )
    {
      if ( (unsigned int)IsValidSeparatorString(a3, 5LL, 0LL) )
      {
        v19 = v10;
        v18 = L"sNegativeSign";
        goto LABEL_20;
      }
      goto LABEL_14;
    }
LABEL_37:
    v16 = 1004;
    goto LABEL_15;
  }
  if ( v8 == 24 )
  {
    if ( (unsigned int)IsValidGroupingString(a3) )
    {
      v19 = v10;
      v18 = L"sMonGrouping";
      goto LABEL_20;
    }
    goto LABEL_14;
  }
  if ( v8 > 0x12 )
  {
    v24 = a2 - 19;
    if ( !v24 )
    {
      v19 = 11LL;
      if ( v10 == 11 )
      {
        v18 = L"sNativeDigits";
        goto LABEL_20;
      }
      goto LABEL_14;
    }
    v25 = v24 - 1;
    if ( v25 )
    {
      v26 = v25 - 1;
      if ( v26 )
      {
        v27 = v26 - 1;
        if ( !v27 )
        {
          if ( (unsigned int)IsValidSeparatorString(a3, 4LL, 0LL) )
          {
            v19 = v10;
            v18 = L"sMonDecimalSep";
            goto LABEL_20;
          }
          goto LABEL_14;
        }
        if ( v27 == 1 )
        {
          if ( (unsigned int)IsValidSeparatorString(a3, 4LL, 0LL) )
          {
            v19 = v10;
            v18 = L"sMonThousandSep";
            goto LABEL_20;
          }
          goto LABEL_14;
        }
        goto LABEL_37;
      }
      if ( v10 != 1 && v10 != 4 )
        goto LABEL_14;
      v31 = 0;
      if ( v10 != 1 )
        v31 = v10;
      v7 = SetUserOverrideSparse(0LL);
      DeleteCurrentUserRegValue(L"sCurrency");
      DeleteCurrentUserRegValue(L"iCurrDigits");
      DeleteCurrentUserRegValue(L"iCurrency");
      DeleteCurrentUserRegValue(L"iNegCurr");
      if ( v31 != 4 )
        return v7;
      CurrencyPrototype = GetCurrencyPrototype(a3);
      v33 = CurrencyPrototype;
      if ( CurrencyPrototype )
      {
        v34 = *(_QWORD *)(CurrencyPrototype + 56);
        if ( v34 )
        {
          SetUserInfo(
            L"sCurrency",
            *(_QWORD *)(v33 + 64) + 2LL + 2LL * *(unsigned int *)(v34 + 56),
            *(unsigned __int16 *)(*(_QWORD *)(v33 + 64) + 2LL * *(unsigned int *)(v34 + 56)));
          SetUserInfoWord(L"iCurrDigits", *(unsigned __int16 *)(*(_QWORD *)(v33 + 56) + 16LL));
          SetUserInfoWord(L"iCurrency", *(unsigned __int16 *)(*(_QWORD *)(v33 + 56) + 18LL));
          SetUserInfoWord(L"iNegCurr", *(unsigned __int16 *)(*(_QWORD *)(v33 + 56) + 20LL));
          return v7;
        }
      }
      v35 = 4LL;
    }
    else
    {
      if ( !(unsigned int)IsValidSeparatorString(a3, 13LL, 0LL)
        || !(unsigned int)GetLocaleInfoHelper(a1, 2147483668LL, &v67, 512LL) )
      {
        goto LABEL_14;
      }
      v35 = v10;
    }
    SetUserInfo(L"sCurrency", a3, v35);
    return v7;
  }
  if ( v8 == 18 )
  {
    if ( v10 == 2 && (unsigned __int16)(*v9 - 48) <= 1u )
    {
      v18 = L"iLZero";
      goto LABEL_19;
    }
    goto LABEL_14;
  }
  v11 = a2 - 12;
  if ( !v11 )
  {
    if ( (int)v10 <= 4 )
    {
      v19 = v10;
      v18 = L"sList";
      goto LABEL_20;
    }
    goto LABEL_14;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( v10 == 2 && (unsigned __int16)(*v9 - 48) <= 1u )
    {
      v18 = L"iMeasure";
      goto LABEL_19;
    }
    goto LABEL_14;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( (unsigned int)IsValidSeparatorString(a3, 4LL, 0LL) )
    {
      v19 = v10;
      v18 = L"sDecimal";
      goto LABEL_20;
    }
    goto LABEL_14;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( (unsigned int)IsValidSeparatorString(a3, 4LL, 0LL) )
    {
      v19 = v10;
      v18 = L"sThousand";
      goto LABEL_20;
    }
    goto LABEL_14;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( (unsigned int)IsValidGroupingString(a3) )
    {
      v19 = v10;
      v18 = L"sGrouping";
      goto LABEL_20;
    }
    goto LABEL_14;
  }
  if ( v15 != 1 )
    goto LABEL_37;
  if ( v10 != 2 || (unsigned __int16)(*v9 - 48) > 9u )
    goto LABEL_14;
  v18 = L"iDigits";
LABEL_19:
  v19 = 2LL;
LABEL_20:
  v20 = a3;
  return (unsigned int)SetUserInfo(v18, v20, v19);
}
