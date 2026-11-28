/*
 * XREFs of sub_18013F598 @ 0x18013F598
 * Callers:
 *     sub_18013EC5C @ 0x18013EC5C (sub_18013EC5C.c)
 *     SetLocaleInfoW @ 0x180140340 (SetLocaleInfoW.c)
 * Callees:
 *     sub_1800041CC @ 0x1800041CC (sub_1800041CC.c)
 *     sub_180032650 @ 0x180032650 (sub_180032650.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800367DC @ 0x1800367DC (sub_1800367DC.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     GetUserOverrideString @ 0x180039FF0 (GetUserOverrideString.c)
 *     sub_18003B30C @ 0x18003B30C (sub_18003B30C.c)
 *     sub_180064750 @ 0x180064750 (sub_180064750.c)
 *     sub_1800836E0 @ 0x1800836E0 (sub_1800836E0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_18013DB54 @ 0x18013DB54 (sub_18013DB54.c)
 *     sub_18013DDA0 @ 0x18013DDA0 (sub_18013DDA0.c)
 *     sub_18013E408 @ 0x18013E408 (sub_18013E408.c)
 *     sub_18013F0D4 @ 0x18013F0D4 (sub_18013F0D4.c)
 *     sub_180140B30 @ 0x180140B30 (sub_180140B30.c)
 *     sub_180140B6C @ 0x180140B6C (sub_180140B6C.c)
 *     sub_18014908C @ 0x18014908C (sub_18014908C.c)
 *     sub_18014A910 @ 0x18014A910 (sub_18014A910.c)
 */

__int64 __fastcall sub_18013F598(int *a1, unsigned int a2, __int16 *a3)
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
  ULONG v25; // ecx
  NTSTATUS v26; // ebx
  HANDLE v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  HANDLE *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rax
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
  ULONG v71; // ecx
  int v72; // r15d
  LCID *v73; // rax
  wchar_t *v74; // rax
  wchar_t *v75; // r15
  ULONG v77; // ecx
  NTSTATUS v78; // ebx
  HANDLE v79; // rbx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  HANDLE *v83; // rax
  unsigned int v84; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t v87; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v88[511]; // [rsp+52h] [rbp-AEh] BYREF
  wchar_t v89[512]; // [rsp+450h] [rbp+350h] BYREF

  v6 = 1;
  v7 = 0;
  v87 = 0;
  v8 = sub_1800367DC(a3) + 1;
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
          if ( (unsigned int)sub_180064750(a3, 10, -1, &v84) && v84 <= 2 )
          {
            v15 = v8;
            v14 = L"iFirstWeekOfYear";
            goto LABEL_197;
          }
          goto LABEL_173;
        case 0x1003u:
          if ( v8 - 2 > 0x4E )
            goto LABEL_173;
          v64 = sub_180140B30(L"sTimeFormat", a3, v8);
          LocaleInfoHelper = GetLocaleInfoHelper(a1, 35, &v87, 512);
          if ( !LocaleInfoHelper )
            goto LABEL_173;
          v66 = sub_180140B30(L"iTime", &v87, LocaleInfoHelper) & v64;
          v67 = GetLocaleInfoHelper(a1, 37, &v87, 512);
          if ( !v67 )
            goto LABEL_173;
          v68 = sub_180140B30(L"iTLZero", &v87, v67) & v66;
          v69 = GetLocaleInfoHelper(a1, 4101, &v87, 512);
          if ( !v69 )
            goto LABEL_173;
          v6 = sub_180140B30(L"iTimePrefix", &v87, v69) & v68;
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
          if ( (int)v8 >= 2 && (unsigned int)sub_180064750(a3, 10, -1, &v84) && v84 - 1 <= 0x75 )
          {
            v15 = v8;
            v14 = L"iPaperSize";
            goto LABEL_197;
          }
          goto LABEL_173;
        }
        if ( a2 != 4108 )
          goto LABEL_160;
        if ( !(unsigned int)sub_180064750(a3, 10, -1, &v84) || v84 > 6 )
          goto LABEL_173;
        v88[0] = 0;
        v87 = v84 + 48;
        v53 = &v87;
        v15 = 2LL;
        v14 = L"iFirstDayOfWeek";
        return (unsigned int)sub_180140B30(v14, v53, v15);
      }
    }
    LODWORD(KeyHandle) = wtoi((const wchar_t *)a3);
    v72 = (int)KeyHandle;
    if ( a2 == 4105 )
    {
      v84 = 1024;
      v73 = NlsValidateLocale(&v84, 0);
      if ( !(unsigned __int16)sub_18003B30C((__int64)v73, v72) )
        goto LABEL_173;
    }
    GetLocaleInfoHelper(a1, 536875017, &v84, 2);
    v74 = (wchar_t *)sub_18013DDA0((int)KeyHandle);
    v75 = v74;
    if ( v8 != 1 || a2 == 4105 )
    {
      if ( v74 )
      {
        v7 = sub_1800367DC(v74) + 1;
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
    if ( sub_180032650(&KeyHandle, 0LL, (__int64)aControlPanelIn_3, 0x2001Fu, 3) >= 0 )
    {
      if ( v75 && v7 > 0 )
      {
        v78 = sub_1800836E0(KeyHandle, L"Calendar", v75, 2 * v7);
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
        v83 = sub_180039910(v81, v80, v82);
        sub_18014908C(v83);
        goto LABEL_187;
      }
      v77 = 12;
    }
    else
    {
      v77 = 1009;
    }
    RtlSetLastWin32Error(v77);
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
        if ( (int)v8 >= 2 && (unsigned int)sub_180064750(a3, 10, -1, &v84) && v84 <= 9 )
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
        if ( (unsigned int)sub_180064750(a3, 10, -1, &v84) && v84 <= 3 )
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
        if ( (unsigned int)sub_180064750(a3, 10, -1, &v84) && v84 <= 0xF )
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
          v43 = sub_180140B30(L"sShortDate", a3, v8);
          v44 = GetLocaleInfoHelper(a1, 33, &v87, 512);
          if ( !v44 )
            goto LABEL_173;
          v6 = sub_180140B30(L"iDate", &v87, v44) & v43;
          v45 = GetLocaleInfoHelper(a1, 29, &v87, 512);
          if ( !v45 )
            goto LABEL_173;
          v46 = v45;
          v47 = &v87;
          v48 = L"sDate";
          goto LABEL_189;
        }
        LOBYTE(v49) = sub_1800041CC(a3, 4u, 1);
        if ( !v49 )
          goto LABEL_173;
        if ( !(unsigned int)GetUserOverrideString((__int64)a1, 0LL, 314LL, v89, 0x200uLL, 1)
          || !sub_18013F0D4(&v89[1], &v87, (const wchar_t *)a3, 0) )
        {
          return 0LL;
        }
        v50 = sub_1800367DC(&v87);
        v6 = sub_180140B30(L"sTimeFormat", &v87, (unsigned int)(v50 + 1));
        v48 = L"sTime";
        goto LABEL_188;
      }
      memset(v89, 0, sizeof(v89));
      LOBYTE(v51) = sub_1800041CC(a3, 4u, 1);
      if ( !v51 )
        goto LABEL_173;
      if ( !(unsigned int)GetUserOverrideString((__int64)a1, 0LL, 702LL, v89, 0x200uLL, 1)
        || !sub_18013F0D4(&v89[1], &v87, (const wchar_t *)a3, 1) )
      {
        return 0LL;
      }
      v52 = sub_1800367DC(&v87);
      v53 = &v87;
      v14 = L"sShortDate";
      v15 = (unsigned int)(v52 + 1);
      return (unsigned int)sub_180140B30(v14, v53, v15);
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
            LOBYTE(v58) = sub_1800041CC(a3, 5u, 0);
            if ( v58 )
            {
              v15 = v8;
              v14 = L"sNegativeSign";
              goto LABEL_197;
            }
          }
          else
          {
            LOBYTE(v59) = sub_1800041CC(a3, 5u, 0);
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
    if ( !(unsigned int)sub_180064750(a3, 10, -1, &v84) )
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
    v63 = sub_1800367DC(v88);
    v6 = sub_180140B30(L"sTimeFormat", v88, (unsigned int)(v63 + 1));
    v48 = L"iTime";
LABEL_188:
    v46 = v8;
    v47 = (wchar_t *)a3;
LABEL_189:
    v6 &= sub_180140B30(v48, v47, v46);
    return v6;
  }
  if ( a2 == 24 )
  {
    if ( (unsigned int)sub_18014A910(a3) )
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
              RtlSetLastWin32Error(v71);
              return 0LL;
            }
            if ( (unsigned int)sub_18014A910(a3) )
            {
              v15 = v8;
              v14 = L"sGrouping";
LABEL_197:
              v53 = (wchar_t *)a3;
              return (unsigned int)sub_180140B30(v14, v53, v15);
            }
          }
          else
          {
            LOBYTE(v16) = sub_1800041CC(a3, 4u, 0);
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
          LOBYTE(v17) = sub_1800041CC(a3, 4u, 0);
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
    LOBYTE(v37) = sub_1800041CC(a3, 0xDu, 0);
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
      LOBYTE(v22) = sub_1800041CC(a3, 4u, 0);
      if ( v22 )
      {
        v15 = v8;
        v14 = L"sMonThousandSep";
        goto LABEL_197;
      }
    }
    else
    {
      LOBYTE(v23) = sub_1800041CC(a3, 4u, 0);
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
  if ( sub_180032650(&KeyHandle, 0LL, (__int64)aControlPanelIn_3, 0x2001Fu, 3) < 0 )
  {
    v25 = 1009;
LABEL_45:
    RtlSetLastWin32Error(v25);
    v6 = 0;
    goto LABEL_53;
  }
  if ( a3 && v24 > 0 )
  {
    v26 = sub_1800836E0(KeyHandle, L"Currencies", a3, 2 * v24);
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
  v31 = sub_180039910(v29, v28, v30);
  sub_18014908C(v31);
LABEL_53:
  sub_18013DB54(L"sCurrency");
  sub_18013DB54(L"iCurrDigits");
  sub_18013DB54(L"iCurrency");
  sub_18013DB54(L"iNegCurr");
  if ( v24 == 4 )
  {
    v33 = sub_18013E408((LPCWCH)a3, v32, (__int64)a1);
    v34 = v33;
    if ( v33 )
    {
      v35 = *(_QWORD *)(v33 + 56);
      if ( v35 )
      {
        sub_180140B30(
          L"sCurrency",
          *(_QWORD *)(v34 + 64) + 2LL * *(unsigned int *)(v35 + 56) + 2,
          *(unsigned __int16 *)(*(_QWORD *)(v34 + 64) + 2LL * *(unsigned int *)(v35 + 56)));
        sub_180140B6C(L"iCurrDigits", *(unsigned __int16 *)(*(_QWORD *)(v34 + 56) + 16LL));
        sub_180140B6C(L"iCurrency", *(unsigned __int16 *)(*(_QWORD *)(v34 + 56) + 18LL));
        sub_180140B6C(L"iNegCurr", *(unsigned __int16 *)(*(_QWORD *)(v34 + 56) + 20LL));
        return v6;
      }
    }
    v36 = 4LL;
LABEL_58:
    sub_180140B30(L"sCurrency", a3, v36);
  }
  return v6;
}
