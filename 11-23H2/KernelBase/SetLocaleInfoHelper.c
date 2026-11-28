/*
 * XREFs of SetLocaleInfoHelper @ 0x180137E88
 * Callers:
 *     NlsSetSingleOverride @ 0x18013754C (NlsSetSingleOverride.c)
 *     SetLocaleInfoW @ 0x180138C30 (SetLocaleInfoW.c)
 * Callees:
 *     IsValidSeparatorString @ 0x1800041CC (IsValidSeparatorString.c)
 *     OpenRegKeyForUser @ 0x180032650 (OpenRegKeyForUser.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     NlsStrLenW @ 0x1800367DC (NlsStrLenW.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     GetUserOverrideString @ 0x180039FF0 (GetUserOverrideString.c)
 *     IsValidCalendarType @ 0x18003B30C (IsValidCalendarType.c)
 *     NlsConvertStringToIntegerW @ 0x180064640 (NlsConvertStringToIntegerW.c)
 *     SetRegValue @ 0x1800835D0 (SetRegValue.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     DeleteCurrentUserRegValue @ 0x180136444 (DeleteCurrentUserRegValue.c)
 *     GetCalendarNameForId @ 0x180136690 (GetCalendarNameForId.c)
 *     GetCurrencyPrototype @ 0x180136CF8 (GetCurrencyPrototype.c)
 *     ReplaceSeparators @ 0x1801379C4 (ReplaceSeparators.c)
 *     SetUserInfo @ 0x180139420 (SetUserInfo.c)
 *     SetUserInfoWord @ 0x18013945C (SetUserInfoWord.c)
 *     NlsClearAndSpinCache @ 0x18014197C (NlsClearAndSpinCache.c)
 *     IsValidGroupingString @ 0x180143200 (IsValidGroupingString.c)
 */

__int64 __fastcall SetLocaleInfoHelper(int *a1, unsigned int a2, __int16 *a3)
{
  unsigned int v6; // edi
  int v7; // r12d
  unsigned int v8; // r14d
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  const wchar_t *v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  int v17; // eax
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  int v22; // eax
  int v23; // eax
  int v24; // r15d
  DWORD v25; // ecx
  NTSTATUS v26; // ebx
  HANDLE v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  HANDLE *v31; // rax
  __int64 v32; // rdx
  __int64 CurrencyPrototype; // rax
  __int64 v34; // rbx
  __int64 v35; // rax
  __int64 v36; // r8
  int v37; // eax
  unsigned int v38; // ebx
  unsigned int v39; // ebx
  unsigned int v40; // ebx
  unsigned int v41; // ebx
  unsigned int v42; // ebx
  int v43; // edi
  unsigned int v44; // eax
  unsigned int v45; // eax
  __int64 v46; // r8
  wchar_t *v47; // rdx
  const wchar_t *v48; // rcx
  int v49; // eax
  int v50; // eax
  int v51; // eax
  int v52; // eax
  wchar_t *v53; // rdx
  unsigned int v54; // ebx
  unsigned int v55; // ebx
  unsigned int v56; // ebx
  unsigned int v57; // ebx
  int v58; // eax
  int v59; // eax
  unsigned int v60; // ebx
  __int16 v61; // cx
  _WORD *v62; // rax
  int v63; // eax
  int v64; // edi
  unsigned int LocaleInfoHelper; // eax
  int v66; // edi
  unsigned int v67; // eax
  int v68; // edi
  unsigned int v69; // eax
  unsigned int v70; // eax
  DWORD v71; // ecx
  int v72; // r15d
  LCID *v73; // rax
  wchar_t *CalendarNameForId; // rax
  wchar_t *v75; // r15
  DWORD v77; // ecx
  NTSTATUS v78; // ebx
  HANDLE v79; // rbx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  HANDLE *CurrentNlsCache; // rax
  unsigned int v84; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t v87; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v88[511]; // [rsp+52h] [rbp-AEh] BYREF
  __int16 v89; // [rsp+450h] [rbp+350h] BYREF
  wchar_t v90[511]; // [rsp+452h] [rbp+352h] BYREF

  v6 = 1;
  v7 = 0;
  v87 = 0;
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
          goto LABEL_196;
        }
        goto LABEL_173;
      }
      if ( a2 == 4116 )
      {
        if ( v8 == 2 && (unsigned __int16)(*a3 - 48) <= 2u )
        {
          v14 = L"NumShape";
          goto LABEL_196;
        }
        goto LABEL_173;
      }
      if ( a2 != 67112969 )
      {
        if ( a2 == 1073741827 )
        {
          if ( (int)v8 <= 4 )
          {
            v15 = v8;
            v14 = L"sLanguage";
            goto LABEL_197;
          }
        }
        else
        {
          if ( a2 != 1073741829 )
            goto LABEL_160;
          if ( (int)v8 <= 4 )
          {
            v15 = v8;
            v14 = L"iCountry";
            goto LABEL_197;
          }
        }
        goto LABEL_173;
      }
      v7 = 0;
    }
    else
    {
      switch ( a2 )
      {
        case 0x100Du:
          if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v84) && v84 <= 2 )
          {
            v15 = v8;
            v14 = L"iFirstWeekOfYear";
            goto LABEL_197;
          }
          goto LABEL_173;
        case 0x1003u:
          if ( v8 - 2 > 0x4E )
            goto LABEL_173;
          v64 = SetUserInfo(L"sTimeFormat", a3, v8);
          LocaleInfoHelper = GetLocaleInfoHelper(a1, 35, &v87, 512);
          if ( !LocaleInfoHelper )
            goto LABEL_173;
          v66 = SetUserInfo(L"iTime", &v87, LocaleInfoHelper) & v64;
          v67 = GetLocaleInfoHelper(a1, 37, &v87, 512);
          if ( !v67 )
            goto LABEL_173;
          v68 = SetUserInfo(L"iTLZero", &v87, v67) & v66;
          v69 = GetLocaleInfoHelper(a1, 4101, &v87, 512);
          if ( !v69 )
            goto LABEL_173;
          v6 = SetUserInfo(L"iTimePrefix", &v87, v69) & v68;
          v70 = GetLocaleInfoHelper(a1, 30, &v87, 512);
          if ( !v70 )
            goto LABEL_173;
          v46 = v70;
          v47 = &v87;
          v48 = L"sTime";
          goto LABEL_189;
        case 0x1006u:
          if ( (int)v8 <= 80 && wcspbrk((const wchar_t *)a3, L"My") )
          {
            v15 = v8;
            v14 = L"sYearMonth";
            goto LABEL_197;
          }
          goto LABEL_173;
      }
      if ( a2 != 4105 )
      {
        if ( a2 == 4106 )
        {
          if ( (int)v8 >= 2 && (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v84) && v84 - 1 <= 0x75 )
          {
            v15 = v8;
            v14 = L"iPaperSize";
            goto LABEL_197;
          }
          goto LABEL_173;
        }
        if ( a2 != 4108 )
          goto LABEL_160;
        if ( !(unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v84) || v84 > 6 )
          goto LABEL_173;
        v88[0] = 0;
        v87 = v84 + 48;
        v53 = &v87;
        v15 = 2LL;
        v14 = L"iFirstDayOfWeek";
        return (unsigned int)SetUserInfo(v14, v53, v15);
      }
    }
    LODWORD(KeyHandle) = _wtoi((const wchar_t *)a3);
    v72 = (int)KeyHandle;
    if ( a2 == 4105 )
    {
      v84 = 1024;
      v73 = NlsValidateLocale(&v84, 0);
      if ( !(unsigned __int16)IsValidCalendarType((__int64)v73, v72) )
        goto LABEL_173;
    }
    GetLocaleInfoHelper(a1, 536875017, &v84, 2);
    CalendarNameForId = (wchar_t *)GetCalendarNameForId((int)KeyHandle);
    v75 = CalendarNameForId;
    if ( v8 != 1 || a2 == 4105 )
    {
      if ( CalendarNameForId )
      {
        v7 = NlsStrLenW(CalendarNameForId) + 1;
      }
      else if ( a2 != 4105 )
      {
        goto LABEL_173;
      }
    }
    else
    {
      v7 = 0;
      v8 = 0;
    }
    KeyHandle = 0LL;
    if ( OpenRegKeyForUser(&KeyHandle, 0LL, (__int64)aControlPanelIn_0, 0x2001Fu, 3) >= 0 )
    {
      if ( v75 && v7 > 0 )
      {
        v78 = SetRegValue(KeyHandle, L"Calendar", v75, 2 * v7);
      }
      else
      {
        v79 = KeyHandle;
        RtlInitUnicodeString(&DestinationString, L"Calendar");
        NtDeleteValueKey(v79, &DestinationString);
        v78 = (int)KeyHandle;
      }
      NtClose(KeyHandle);
      if ( v78 >= 0 )
      {
        CurrentNlsCache = GetCurrentNlsCache(v81, v80, v82);
        NlsClearAndSpinCache(CurrentNlsCache);
        goto LABEL_187;
      }
      v77 = 12;
    }
    else
    {
      v77 = 1009;
    }
    SetLastError_0(v77);
    v6 = 0;
LABEL_187:
    v48 = L"iCalendarType";
    goto LABEL_188;
  }
  if ( a2 == 121 )
  {
    if ( v8 - 2 <= 0x4E )
    {
      v15 = v8;
      v14 = L"sShortTime";
      goto LABEL_197;
    }
    goto LABEL_173;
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
          goto LABEL_197;
        }
        goto LABEL_173;
      }
      v38 = a2 - 25;
      if ( !v38 )
      {
        if ( (int)v8 >= 2 && (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v84) && v84 <= 9 )
        {
          v15 = v8;
          v14 = L"iCurrDigits";
          goto LABEL_197;
        }
        goto LABEL_173;
      }
      v39 = v38 - 2;
      if ( !v39 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v84) && v84 <= 3 )
        {
          v15 = v8;
          v14 = L"iCurrency";
          goto LABEL_197;
        }
        goto LABEL_173;
      }
      v40 = v39 - 1;
      if ( !v40 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v84) && v84 <= 0xF )
        {
          v15 = v8;
          v14 = L"iNegCurr";
          goto LABEL_197;
        }
        goto LABEL_173;
      }
      v41 = v40 - 1;
      if ( v41 )
      {
        v42 = v41 - 1;
        if ( v42 )
        {
          if ( v42 != 1 )
            goto LABEL_160;
          if ( v8 - 2 > 0x4E )
            goto LABEL_173;
          if ( !wcspbrk((const wchar_t *)a3, L"dMy") )
            goto LABEL_173;
          v43 = SetUserInfo(L"sShortDate", a3, v8);
          v44 = GetLocaleInfoHelper(a1, 33, &v87, 512);
          if ( !v44 )
            goto LABEL_173;
          v6 = SetUserInfo(L"iDate", &v87, v44) & v43;
          v45 = GetLocaleInfoHelper(a1, 29, &v87, 512);
          if ( !v45 )
            goto LABEL_173;
          v46 = v45;
          v47 = &v87;
          v48 = L"sDate";
          goto LABEL_189;
        }
        LOBYTE(v49) = IsValidSeparatorString(a3, 4u, 1);
        if ( !v49 )
          goto LABEL_173;
        if ( !(unsigned int)GetUserOverrideString((__int64)a1, 0LL, 314LL, &v89, 0x200uLL, 1)
          || !ReplaceSeparators(v90, &v87, (const wchar_t *)a3, 0) )
        {
          return 0LL;
        }
        v50 = NlsStrLenW(&v87);
        v6 = SetUserInfo(L"sTimeFormat", &v87, (unsigned int)(v50 + 1));
        v48 = L"sTime";
        goto LABEL_188;
      }
      memset_0(&v89, 0, 0x400uLL);
      LOBYTE(v51) = IsValidSeparatorString(a3, 4u, 1);
      if ( !v51 )
        goto LABEL_173;
      if ( !(unsigned int)GetUserOverrideString((__int64)a1, 0LL, 702LL, &v89, 0x200uLL, 1)
        || !ReplaceSeparators(v90, &v87, (const wchar_t *)a3, 1) )
      {
        return 0LL;
      }
      v52 = NlsStrLenW(&v87);
      v53 = &v87;
      v14 = L"sShortDate";
      v15 = (unsigned int)(v52 + 1);
      return (unsigned int)SetUserInfo(v14, v53, v15);
    }
    v54 = a2 - 35;
    if ( v54 )
    {
      v55 = v54 - 5;
      if ( v55 )
      {
        v56 = v55 - 1;
        if ( v56 )
        {
          v57 = v56 - 39;
          if ( v57 )
          {
            if ( v57 != 1 )
              goto LABEL_160;
            LOBYTE(v58) = IsValidSeparatorString(a3, 5u, 0);
            if ( v58 )
            {
              v15 = v8;
              v14 = L"sNegativeSign";
              goto LABEL_197;
            }
          }
          else
          {
            LOBYTE(v59) = IsValidSeparatorString(a3, 5u, 0);
            if ( v59 )
            {
              v15 = v8;
              v14 = L"sPositiveSign";
              goto LABEL_197;
            }
          }
        }
        else if ( (int)v8 <= 15 )
        {
          v15 = v8;
          v14 = L"s2359";
          goto LABEL_197;
        }
      }
      else if ( (int)v8 <= 15 )
      {
        v15 = v8;
        v14 = L"s1159";
        goto LABEL_197;
      }
      goto LABEL_173;
    }
    if ( !(unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v84) )
      goto LABEL_173;
    v60 = v84;
    if ( v84 > 1 )
      goto LABEL_173;
    if ( !(unsigned int)GetUserOverrideString((__int64)a1, 0LL, 314LL, &v87, 0x200uLL, 1) )
      return 0LL;
    v61 = v88[0];
    v62 = v88;
    if ( v60 )
    {
      if ( v88[0] )
      {
        do
        {
          if ( v61 == 104 )
            *v62 = 72;
          v61 = *++v62;
        }
        while ( *v62 );
      }
    }
    else if ( v88[0] )
    {
      do
      {
        if ( v61 == 72 )
          *v62 = 104;
        v61 = *++v62;
      }
      while ( *v62 );
    }
    v63 = NlsStrLenW(v88);
    v6 = SetUserInfo(L"sTimeFormat", v88, (unsigned int)(v63 + 1));
    v48 = L"iTime";
LABEL_188:
    v46 = v8;
    v47 = (wchar_t *)a3;
LABEL_189:
    v6 &= SetUserInfo(v48, v47, v46);
    return v6;
  }
  if ( a2 == 24 )
  {
    if ( (unsigned int)IsValidGroupingString(a3) )
    {
      v15 = v8;
      v14 = L"sMonGrouping";
      goto LABEL_197;
    }
    goto LABEL_173;
  }
  if ( a2 <= 0x12 )
  {
    if ( a2 == 18 )
    {
      if ( v8 == 2 && (unsigned __int16)(*a3 - 48) <= 1u )
      {
        v14 = L"iLZero";
        goto LABEL_196;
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
            goto LABEL_196;
          }
          goto LABEL_173;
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
LABEL_196:
                  v15 = 2LL;
                  goto LABEL_197;
                }
                goto LABEL_173;
              }
LABEL_160:
              v71 = 1004;
LABEL_174:
              SetLastError_0(v71);
              return 0LL;
            }
            if ( (unsigned int)IsValidGroupingString(a3) )
            {
              v15 = v8;
              v14 = L"sGrouping";
LABEL_197:
              v53 = (wchar_t *)a3;
              return (unsigned int)SetUserInfo(v14, v53, v15);
            }
          }
          else
          {
            LOBYTE(v16) = IsValidSeparatorString(a3, 4u, 0);
            if ( v16 )
            {
              v15 = v8;
              v14 = L"sThousand";
              goto LABEL_197;
            }
          }
        }
        else
        {
          LOBYTE(v17) = IsValidSeparatorString(a3, 4u, 0);
          if ( v17 )
          {
            v15 = v8;
            v14 = L"sDecimal";
            goto LABEL_197;
          }
        }
      }
      else if ( (int)v8 <= 4 )
      {
        v15 = v8;
        v14 = L"sList";
        goto LABEL_197;
      }
    }
LABEL_173:
    v71 = 87;
    goto LABEL_174;
  }
  v18 = a2 - 19;
  if ( !v18 )
  {
    v15 = 11LL;
    if ( v8 == 11 )
    {
      v14 = L"sNativeDigits";
      goto LABEL_197;
    }
    goto LABEL_173;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    LOBYTE(v37) = IsValidSeparatorString(a3, 0xDu, 0);
    if ( !v37 || !(unsigned int)GetLocaleInfoHelper(a1, -2147483628, &v87, 512) )
      goto LABEL_173;
    v36 = v8;
    goto LABEL_58;
  }
  v20 = v19 - 1;
  if ( v20 )
  {
    v21 = v20 - 1;
    if ( v21 )
    {
      if ( v21 != 1 )
        goto LABEL_160;
      LOBYTE(v22) = IsValidSeparatorString(a3, 4u, 0);
      if ( v22 )
      {
        v15 = v8;
        v14 = L"sMonThousandSep";
        goto LABEL_197;
      }
    }
    else
    {
      LOBYTE(v23) = IsValidSeparatorString(a3, 4u, 0);
      if ( v23 )
      {
        v15 = v8;
        v14 = L"sMonDecimalSep";
        goto LABEL_197;
      }
    }
    goto LABEL_173;
  }
  if ( v8 != 1 && v8 != 4 )
    goto LABEL_173;
  v24 = 0;
  if ( v8 != 1 )
    v24 = v8;
  KeyHandle = 0LL;
  if ( OpenRegKeyForUser(&KeyHandle, 0LL, (__int64)aControlPanelIn_0, 0x2001Fu, 3) < 0 )
  {
    v25 = 1009;
LABEL_45:
    SetLastError_0(v25);
    v6 = 0;
    goto LABEL_53;
  }
  if ( a3 && v24 > 0 )
  {
    v26 = SetRegValue(KeyHandle, L"Currencies", a3, 2 * v24);
  }
  else
  {
    v27 = KeyHandle;
    RtlInitUnicodeString(&DestinationString, L"Currencies");
    NtDeleteValueKey(v27, &DestinationString);
    v26 = (int)KeyHandle;
  }
  NtClose(KeyHandle);
  if ( v26 < 0 )
  {
    v25 = 12;
    goto LABEL_45;
  }
  v31 = GetCurrentNlsCache(v29, v28, v30);
  NlsClearAndSpinCache(v31);
LABEL_53:
  DeleteCurrentUserRegValue(L"sCurrency");
  DeleteCurrentUserRegValue(L"iCurrDigits");
  DeleteCurrentUserRegValue(L"iCurrency");
  DeleteCurrentUserRegValue(L"iNegCurr");
  if ( v24 == 4 )
  {
    CurrencyPrototype = GetCurrencyPrototype((LPCWCH)a3, v32, (__int64)a1);
    v34 = CurrencyPrototype;
    if ( CurrencyPrototype )
    {
      v35 = *(_QWORD *)(CurrencyPrototype + 56);
      if ( v35 )
      {
        SetUserInfo(
          L"sCurrency",
          *(_QWORD *)(v34 + 64) + 2LL * *(unsigned int *)(v35 + 56) + 2,
          *(unsigned __int16 *)(*(_QWORD *)(v34 + 64) + 2LL * *(unsigned int *)(v35 + 56)));
        SetUserInfoWord(L"iCurrDigits", *(unsigned __int16 *)(*(_QWORD *)(v34 + 56) + 16LL));
        SetUserInfoWord(L"iCurrency", *(unsigned __int16 *)(*(_QWORD *)(v34 + 56) + 18LL));
        SetUserInfoWord(L"iNegCurr", *(unsigned __int16 *)(*(_QWORD *)(v34 + 56) + 20LL));
        return v6;
      }
    }
    v36 = 4LL;
LABEL_58:
    SetUserInfo(L"sCurrency", a3, v36);
  }
  return v6;
}
