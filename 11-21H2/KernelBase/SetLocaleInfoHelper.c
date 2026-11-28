/*
 * XREFs of SetLocaleInfoHelper @ 0x180105358
 * Callers:
 *     NlsSetSingleOverride @ 0x180104A5C (NlsSetSingleOverride.c)
 *     SetLocaleInfoW @ 0x180105F90 (SetLocaleInfoW.c)
 * Callees:
 *     NlsConvertStringToIntegerW @ 0x1800337A4 (NlsConvertStringToIntegerW.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18004A5C8 (NlsStrLenW.c)
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x180051520 (GetUserOverrideString.c)
 *     IsValidCalendarType @ 0x180054A00 (IsValidCalendarType.c)
 *     IsValidSeparatorString @ 0x18007EFA0 (IsValidSeparatorString.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     DeleteCurrentUserRegValue @ 0x1801039D0 (DeleteCurrentUserRegValue.c)
 *     GetCalendarNameForId @ 0x180103C1C (GetCalendarNameForId.c)
 *     GetCurrencyPrototype @ 0x180104260 (GetCurrencyPrototype.c)
 *     ReplaceSeparators @ 0x180104ED4 (ReplaceSeparators.c)
 *     SetUserInfo @ 0x1801066A8 (SetUserInfo.c)
 *     SetUserInfoWord @ 0x1801066E4 (SetUserInfoWord.c)
 *     SetUserOverrideSparse @ 0x180106750 (SetUserOverrideSparse.c)
 *     IsValidGroupingString @ 0x180110570 (IsValidGroupingString.c)
 */

__int64 __fastcall SetLocaleInfoHelper(unsigned __int16 *a1, unsigned int a2, __int16 *a3)
{
  unsigned int v6; // esi
  unsigned int v7; // r12d
  unsigned int v8; // r14d
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  const wchar_t *v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // r15d
  __int64 v21; // rdx
  __int64 CurrencyPrototype; // rax
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // r8
  unsigned int v26; // ebx
  unsigned int v27; // ebx
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  unsigned int v30; // ebx
  int v31; // esi
  unsigned int v32; // eax
  int v33; // esi
  unsigned int v34; // eax
  __int64 v35; // r8
  __int16 *v36; // rdx
  const wchar_t *v37; // rcx
  int v38; // eax
  int v39; // eax
  int v40; // eax
  __int16 *v41; // rdx
  unsigned int v42; // ebx
  unsigned int v43; // ebx
  unsigned int v44; // ebx
  unsigned int v45; // ebx
  unsigned int v46; // ebx
  __int16 v47; // cx
  _WORD *v48; // rax
  int v49; // eax
  int v50; // esi
  unsigned int LocaleInfoHelper; // eax
  int v52; // esi
  unsigned int v53; // eax
  int v54; // esi
  unsigned int v55; // eax
  unsigned int v56; // eax
  DWORD v57; // ecx
  int v58; // r15d
  LCID *v59; // rax
  wchar_t *CalendarNameForId; // rax
  wchar_t *v61; // r10
  unsigned int v63[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v64; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v65[511]; // [rsp+42h] [rbp-BEh] BYREF
  __int16 v66; // [rsp+440h] [rbp+340h] BYREF
  _WORD v67[511]; // [rsp+442h] [rbp+342h] BYREF

  v6 = 1;
  v7 = 0;
  v64 = 0;
  v8 = NlsStrLenW(a3) + 1;
  if ( a2 > 0x79 )
  {
    if ( a2 > 0x100D )
    {
      if ( a2 == 4112 )
      {
        if ( v8 == 2 && (unsigned __int16)(*a3 - 48) <= 4u )
        {
          v14 = L"iNegNumber";
          goto LABEL_176;
        }
        goto LABEL_163;
      }
      if ( a2 == 4116 )
      {
        if ( v8 == 2 && (unsigned __int16)(*a3 - 48) <= 2u )
        {
          v14 = L"NumShape";
          goto LABEL_176;
        }
        goto LABEL_163;
      }
      if ( a2 != 67112969 )
      {
        if ( a2 == 1073741827 )
        {
          if ( (int)v8 <= 4 )
          {
            v15 = v8;
            v14 = L"sLanguage";
            goto LABEL_177;
          }
        }
        else
        {
          if ( a2 != 1073741829 )
            goto LABEL_150;
          if ( (int)v8 <= 4 )
          {
            v15 = v8;
            v14 = L"iCountry";
            goto LABEL_177;
          }
        }
        goto LABEL_163;
      }
      v7 = 0;
    }
    else
    {
      switch ( a2 )
      {
        case 0x100Du:
          if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, v63) && v63[0] <= 2 )
          {
            v15 = v8;
            v14 = L"iFirstWeekOfYear";
            goto LABEL_177;
          }
          goto LABEL_163;
        case 0x1003u:
          if ( v8 - 2 > 0x4E )
            goto LABEL_163;
          v50 = SetUserInfo(L"sTimeFormat", a3, v8);
          LocaleInfoHelper = GetLocaleInfoHelper(a1, 35, &v64, 512);
          if ( !LocaleInfoHelper )
            goto LABEL_163;
          v52 = SetUserInfo(L"iTime", &v64, LocaleInfoHelper) & v50;
          v53 = GetLocaleInfoHelper(a1, 37, &v64, 512);
          if ( !v53 )
            goto LABEL_163;
          v54 = SetUserInfo(L"iTLZero", &v64, v53) & v52;
          v55 = GetLocaleInfoHelper(a1, 4101, &v64, 512);
          if ( !v55 )
            goto LABEL_163;
          v33 = SetUserInfo(L"iTimePrefix", &v64, v55) & v54;
          v56 = GetLocaleInfoHelper(a1, 30, &v64, 512);
          if ( !v56 )
            goto LABEL_163;
          v35 = v56;
          v36 = &v64;
          v37 = L"sTime";
          return (unsigned int)SetUserInfo(v37, v36, v35) & v33;
        case 0x1006u:
          if ( (int)v8 <= 80 && wcspbrk((const wchar_t *)a3, L"My") )
          {
            v15 = v8;
            v14 = L"sYearMonth";
            goto LABEL_177;
          }
          goto LABEL_163;
      }
      if ( a2 != 4105 )
      {
        if ( a2 == 4106 )
        {
          if ( (int)v8 >= 2 && (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, v63) && v63[0] - 1 <= 0x75 )
          {
            v15 = v8;
            v14 = L"iPaperSize";
            goto LABEL_177;
          }
          goto LABEL_163;
        }
        if ( a2 != 4108 )
          goto LABEL_150;
        if ( !(unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, v63) || v63[0] > 6 )
          goto LABEL_163;
        v65[0] = 0;
        v64 = LOWORD(v63[0]) + 48;
        v41 = &v64;
        v15 = 2LL;
        v14 = L"iFirstDayOfWeek";
        return (unsigned int)SetUserInfo(v14, v41, v15);
      }
    }
    v58 = _wtoi((const wchar_t *)a3);
    if ( a2 == 4105 )
    {
      v63[0] = 1024;
      v59 = NlsValidateLocale(v63, 0);
      if ( !(unsigned __int16)IsValidCalendarType((__int64)v59, v58) )
        goto LABEL_163;
    }
    GetLocaleInfoHelper(a1, 536875017, v63, 2);
    CalendarNameForId = (wchar_t *)GetCalendarNameForId(v58);
    v61 = CalendarNameForId;
    if ( v8 != 1 || a2 == 4105 )
    {
      if ( CalendarNameForId )
      {
        v7 = NlsStrLenW(CalendarNameForId) + 1;
      }
      else if ( a2 != 4105 )
      {
        goto LABEL_163;
      }
    }
    else
    {
      v7 = 0;
      v8 = 0;
    }
    v39 = SetUserOverrideSparse(0LL, L"Calendar", v61, v7);
    v37 = L"iCalendarType";
LABEL_168:
    v33 = v39;
    v35 = v8;
    v36 = a3;
    return (unsigned int)SetUserInfo(v37, v36, v35) & v33;
  }
  if ( a2 == 121 )
  {
    if ( v8 - 2 <= 0x4E )
    {
      v15 = v8;
      v14 = L"sShortTime";
      goto LABEL_177;
    }
    goto LABEL_163;
  }
  if ( a2 > 0x18 )
  {
    if ( a2 <= 0x20 )
    {
      if ( a2 == 32 )
      {
        if ( (int)v8 <= 80 && wcspbrk((const wchar_t *)a3, L"dMy") )
        {
          v15 = v8;
          v14 = L"sLongDate";
          goto LABEL_177;
        }
        goto LABEL_163;
      }
      v26 = a2 - 25;
      if ( !v26 )
      {
        if ( (int)v8 >= 2 && (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, v63) && v63[0] <= 9 )
        {
          v15 = v8;
          v14 = L"iCurrDigits";
          goto LABEL_177;
        }
        goto LABEL_163;
      }
      v27 = v26 - 2;
      if ( !v27 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, v63) && v63[0] <= 3 )
        {
          v15 = v8;
          v14 = L"iCurrency";
          goto LABEL_177;
        }
        goto LABEL_163;
      }
      v28 = v27 - 1;
      if ( !v28 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, v63) && v63[0] <= 0xF )
        {
          v15 = v8;
          v14 = L"iNegCurr";
          goto LABEL_177;
        }
        goto LABEL_163;
      }
      v29 = v28 - 1;
      if ( v29 )
      {
        v30 = v29 - 1;
        if ( v30 )
        {
          if ( v30 != 1 )
            goto LABEL_150;
          if ( v8 - 2 > 0x4E )
            goto LABEL_163;
          if ( !wcspbrk((const wchar_t *)a3, L"dMy") )
            goto LABEL_163;
          v31 = SetUserInfo(L"sShortDate", a3, v8);
          v32 = GetLocaleInfoHelper(a1, 33, &v64, 512);
          if ( !v32 )
            goto LABEL_163;
          v33 = SetUserInfo(L"iDate", &v64, v32) & v31;
          v34 = GetLocaleInfoHelper(a1, 29, &v64, 512);
          if ( !v34 )
            goto LABEL_163;
          v35 = v34;
          v36 = &v64;
          v37 = L"sDate";
          return (unsigned int)SetUserInfo(v37, v36, v35) & v33;
        }
        if ( !IsValidSeparatorString(a3, 4u, 1) )
          goto LABEL_163;
        if ( !(unsigned int)GetUserOverrideString(a1, 0LL, 314LL, &v66, 0x200uLL, 1)
          || !ReplaceSeparators(v67, &v64, (const wchar_t *)a3, 0) )
        {
          return 0LL;
        }
        v38 = NlsStrLenW(&v64);
        v39 = SetUserInfo(L"sTimeFormat", &v64, (unsigned int)(v38 + 1));
        v37 = L"sTime";
        goto LABEL_168;
      }
      memset_0(&v66, 0, 0x400uLL);
      if ( !IsValidSeparatorString(a3, 4u, 1) )
        goto LABEL_163;
      if ( !(unsigned int)GetUserOverrideString(a1, 0LL, 702LL, &v66, 0x200uLL, 1)
        || !ReplaceSeparators(v67, &v64, (const wchar_t *)a3, 1) )
      {
        return 0LL;
      }
      v40 = NlsStrLenW(&v64);
      v41 = &v64;
      v14 = L"sShortDate";
      v15 = (unsigned int)(v40 + 1);
      return (unsigned int)SetUserInfo(v14, v41, v15);
    }
    v42 = a2 - 35;
    if ( v42 )
    {
      v43 = v42 - 5;
      if ( v43 )
      {
        v44 = v43 - 1;
        if ( v44 )
        {
          v45 = v44 - 39;
          if ( v45 )
          {
            if ( v45 != 1 )
              goto LABEL_150;
            if ( IsValidSeparatorString(a3, 5u, 0) )
            {
              v15 = v8;
              v14 = L"sNegativeSign";
              goto LABEL_177;
            }
          }
          else if ( IsValidSeparatorString(a3, 5u, 0) )
          {
            v15 = v8;
            v14 = L"sPositiveSign";
            goto LABEL_177;
          }
        }
        else if ( (int)v8 <= 15 )
        {
          v15 = v8;
          v14 = L"s2359";
          goto LABEL_177;
        }
      }
      else if ( (int)v8 <= 15 )
      {
        v15 = v8;
        v14 = L"s1159";
        goto LABEL_177;
      }
      goto LABEL_163;
    }
    if ( !(unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, v63) )
      goto LABEL_163;
    v46 = v63[0];
    if ( v63[0] > 1 )
      goto LABEL_163;
    if ( !(unsigned int)GetUserOverrideString(a1, 0LL, 314LL, &v64, 0x200uLL, 1) )
      return 0LL;
    v47 = v65[0];
    v48 = v65;
    if ( v46 )
    {
      if ( v65[0] )
      {
        do
        {
          if ( v47 == 104 )
            *v48 = 72;
          v47 = *++v48;
        }
        while ( *v48 );
      }
    }
    else if ( v65[0] )
    {
      do
      {
        if ( v47 == 72 )
          *v48 = 104;
        v47 = *++v48;
      }
      while ( *v48 );
    }
    v49 = NlsStrLenW(v65);
    v39 = SetUserInfo(L"sTimeFormat", v65, (unsigned int)(v49 + 1));
    v37 = L"iTime";
    goto LABEL_168;
  }
  if ( a2 == 24 )
  {
    if ( (unsigned int)IsValidGroupingString(a3) )
    {
      v15 = v8;
      v14 = L"sMonGrouping";
      goto LABEL_177;
    }
    goto LABEL_163;
  }
  if ( a2 <= 0x12 )
  {
    if ( a2 == 18 )
    {
      if ( v8 == 2 && (unsigned __int16)(*a3 - 48) <= 1u )
      {
        v14 = L"iLZero";
        goto LABEL_176;
      }
    }
    else
    {
      v9 = a2 - 12;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( !v10 )
        {
          if ( v8 == 2 && (unsigned __int16)(*a3 - 48) <= 1u )
          {
            v14 = L"iMeasure";
            goto LABEL_176;
          }
          goto LABEL_163;
        }
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              if ( v13 == 1 )
              {
                if ( v8 == 2 && (unsigned __int16)(*a3 - 48) <= 9u )
                {
                  v14 = L"iDigits";
LABEL_176:
                  v15 = 2LL;
                  goto LABEL_177;
                }
                goto LABEL_163;
              }
LABEL_150:
              v57 = 1004;
LABEL_164:
              SetLastError_0(v57);
              return 0LL;
            }
            if ( (unsigned int)IsValidGroupingString(a3) )
            {
              v15 = v8;
              v14 = L"sGrouping";
LABEL_177:
              v41 = a3;
              return (unsigned int)SetUserInfo(v14, v41, v15);
            }
          }
          else if ( IsValidSeparatorString(a3, 4u, 0) )
          {
            v15 = v8;
            v14 = L"sThousand";
            goto LABEL_177;
          }
        }
        else if ( IsValidSeparatorString(a3, 4u, 0) )
        {
          v15 = v8;
          v14 = L"sDecimal";
          goto LABEL_177;
        }
      }
      else if ( (int)v8 <= 4 )
      {
        v15 = v8;
        v14 = L"sList";
        goto LABEL_177;
      }
    }
LABEL_163:
    v57 = 87;
    goto LABEL_164;
  }
  v16 = a2 - 19;
  if ( !v16 )
  {
    v15 = 11LL;
    if ( v8 == 11 )
    {
      v14 = L"sNativeDigits";
      goto LABEL_177;
    }
    goto LABEL_163;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    if ( !IsValidSeparatorString(a3, 0xDu, 0) || !(unsigned int)GetLocaleInfoHelper(a1, -2147483628, &v64, 512) )
      goto LABEL_163;
    v25 = v8;
    goto LABEL_48;
  }
  v18 = v17 - 1;
  if ( v18 )
  {
    v19 = v18 - 1;
    if ( v19 )
    {
      if ( v19 != 1 )
        goto LABEL_150;
      if ( IsValidSeparatorString(a3, 4u, 0) )
      {
        v15 = v8;
        v14 = L"sMonThousandSep";
        goto LABEL_177;
      }
    }
    else if ( IsValidSeparatorString(a3, 4u, 0) )
    {
      v15 = v8;
      v14 = L"sMonDecimalSep";
      goto LABEL_177;
    }
    goto LABEL_163;
  }
  if ( v8 != 1 && v8 != 4 )
    goto LABEL_163;
  v20 = 0;
  if ( v8 != 1 )
    v20 = v8;
  v6 = SetUserOverrideSparse(0LL, L"Currencies", a3, v20);
  DeleteCurrentUserRegValue(L"sCurrency");
  DeleteCurrentUserRegValue(L"iCurrDigits");
  DeleteCurrentUserRegValue(L"iCurrency");
  DeleteCurrentUserRegValue(L"iNegCurr");
  if ( v20 != 4 )
    return v6;
  CurrencyPrototype = GetCurrencyPrototype((LPCWCH)a3, v21, (__int64)a1);
  v23 = CurrencyPrototype;
  if ( !CurrencyPrototype || (v24 = *(_QWORD *)(CurrencyPrototype + 56)) == 0 )
  {
    v25 = 4LL;
LABEL_48:
    SetUserInfo(L"sCurrency", a3, v25);
    return v6;
  }
  SetUserInfo(
    L"sCurrency",
    *(_QWORD *)(v23 + 64) + 2LL * *(unsigned int *)(v24 + 56) + 2,
    *(unsigned __int16 *)(*(_QWORD *)(v23 + 64) + 2LL * *(unsigned int *)(v24 + 56)));
  SetUserInfoWord(L"iCurrDigits", *(unsigned __int16 *)(*(_QWORD *)(v23 + 56) + 16LL));
  SetUserInfoWord(L"iCurrency", *(unsigned __int16 *)(*(_QWORD *)(v23 + 56) + 18LL));
  SetUserInfoWord(L"iNegCurr", *(unsigned __int16 *)(*(_QWORD *)(v23 + 56) + 20LL));
  return v6;
}
