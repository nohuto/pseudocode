/*
 * XREFs of GetLocaleInfoHelper @ 0x18004E6C0
 * Callers:
 *     CompareStringA @ 0x18004B810 (CompareStringA.c)
 *     GetCalendarInfoWorker @ 0x18004DFE0 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoW @ 0x18004E590 (GetLocaleInfoW.c)
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 *     GetLocaleInfoEx @ 0x1800511A0 (GetLocaleInfoEx.c)
 *     Internal_EnumCalendarInfo @ 0x180054310 (Internal_EnumCalendarInfo.c)
 *     IsValidCalendarType @ 0x180054A00 (IsValidCalendarType.c)
 *     NlsSetSingleOverride @ 0x180104A5C (NlsSetSingleOverride.c)
 *     SetLocaleInfoHelper @ 0x180105358 (SetLocaleInfoHelper.c)
 * Callees:
 *     NlsConvertStringToIntegerW @ 0x1800337A4 (NlsConvertStringToIntegerW.c)
 *     UpdateNlsInfoCache @ 0x18003646C (UpdateNlsInfoCache.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x1800369B8 (OpenRegistryInternationalKeyWrapper.c)
 *     GetGeoInfoFromRegionName @ 0x180036E68 (GetGeoInfoFromRegionName.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18004A5C8 (NlsStrLenW.c)
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     WaitForSingleObjectEx @ 0x180051040 (WaitForSingleObjectEx.c)
 *     GetUserOverrideString @ 0x180051520 (GetUserOverrideString.c)
 *     GetNlsTebCache @ 0x1800516F4 (GetNlsTebCache.c)
 *     IsValidCodePage @ 0x180051940 (IsValidCodePage.c)
 *     GetStringFromArrayInPool @ 0x180051AD0 (GetStringFromArrayInPool.c)
 *     GetUserOverrideWord @ 0x180051F60 (GetUserOverrideWord.c)
 *     GetCalendar @ 0x1800549A0 (GetCalendar.c)
 *     CreateEventW @ 0x180062180 (CreateEventW.c)
 *     GetIDATE @ 0x18006DF88 (GetIDATE.c)
 *     NlsInitIsInteractiveUserProcess @ 0x180076D64 (NlsInitIsInteractiveUserProcess.c)
 *     GetRegionName @ 0x180080270 (GetRegionName.c)
 *     GetSystemDefaultUILanguage @ 0x180080EF0 (GetSystemDefaultUILanguage.c)
 *     GetUserDefaultUILanguage @ 0x18008AFF0 (GetUserDefaultUILanguage.c)
 *     GetStringTableEntry @ 0x18008EC30 (GetStringTableEntry.c)
 *     GetFallbackDisplayName @ 0x1800AF780 (GetFallbackDisplayName.c)
 *     UnicodeOnlyLocalesAreUTF8 @ 0x1800B689C (UnicodeOnlyLocalesAreUTF8.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memmove_0 @ 0x1800C6063 (memmove_0.c)
 *     GetLocaleInfoNativeDigits @ 0x1801034B8 (GetLocaleInfoNativeDigits.c)
 *     DeriveReadingLayout @ 0x180103A64 (DeriveReadingLayout.c)
 *     GetConstructedLanguageName @ 0x180103CA4 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x180103E78 (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x180104074 (GetConstructedRegionName.c)
 *     GetLanguageName @ 0x1801043F4 (GetLanguageName.c)
 *     GetScriptName @ 0x1801045B0 (GetScriptName.c)
 *     GetUserDefaultCalendarId @ 0x180104680 (GetUserDefaultCalendarId.c)
 */

__int64 __fastcall GetLocaleInfoHelper(unsigned __int16 *a1, signed int a2, _WORD *a3, int a4)
{
  HANDLE *NlsTebCache; // r14
  _WORD *v6; // rbx
  signed int v7; // esi
  int v8; // r11d
  _BOOL8 v9; // rcx
  WCHAR *StringFromArrayInPool; // rdi
  unsigned int v11; // r12d
  int v12; // r15d
  ULONG IsImpersonating; // ecx
  int IsInteractiveUserProcess; // eax
  __int64 v15; // rdx
  WCHAR *v16; // r10
  int v17; // r14d
  unsigned int *v18; // r9
  __int64 v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rsi
  int v22; // r10d
  unsigned __int16 v23; // r13
  int v24; // r11d
  int v25; // r8d
  __int64 v26; // rcx
  unsigned int v27; // r8d
  __int64 v28; // rdx
  int v29; // r9d
  signed __int64 v30; // rdi
  __int16 v31; // ax
  __int64 result; // rax
  unsigned int v33; // ecx
  ULONG v34; // ecx
  UINT v35; // eax
  BOOL valid; // eax
  __int64 v37; // rax
  bool v38; // cf
  int v39; // edx
  int i; // r10d
  __int64 j; // r9
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rdx
  unsigned __int16 v45; // ax
  unsigned __int16 v46; // ax
  __int64 v47; // rax
  __int16 v48; // ax
  __int16 v49; // ax
  __int64 v50; // rax
  __int64 v51; // rax
  WCHAR *v52; // rcx
  _WORD *v53; // rcx
  __int64 v54; // r8
  int v55; // edx
  WCHAR *v56; // rcx
  WCHAR *v57; // rdx
  __int64 v58; // r9
  int v59; // r8d
  WCHAR *v60; // rsi
  _WORD *v61; // rbx
  unsigned __int16 v62; // cx
  __int16 v63; // ax
  __int16 v64; // cx
  __int16 v65; // ax
  __int16 v66; // ax
  __int16 v67; // cx
  __int16 v68; // ax
  __int16 v69; // cx
  unsigned __int16 v70; // cx
  __int16 v71; // ax
  unsigned __int16 v72; // ax
  __int16 v73; // cx
  __int16 v74; // ax
  unsigned __int16 v75; // ax
  __int16 v76; // cx
  __int16 v77; // ax
  WCHAR v78; // ax
  int LocaleInfoHelper; // eax
  WCHAR *v80; // r9
  WCHAR *v81; // rdx
  WCHAR v82; // r8
  __int64 v83; // r11
  WCHAR v84; // r8
  char *v85; // rdx
  char *v86; // r10
  WCHAR *v87; // rsi
  unsigned __int16 IDATE; // ax
  __int16 v89; // ax
  __int16 v90; // ax
  WCHAR *v91; // rdi
  int v92; // eax
  int v93; // eax
  __int16 v94; // ax
  __int64 v95; // rax
  __int64 v96; // rdx
  __int16 v97; // ax
  __int16 v98; // ax
  __int16 v99; // ax
  __int64 v100; // rax
  __int64 v101; // rcx
  unsigned int v102; // ecx
  __int64 v103; // rdx
  __int64 v104; // rcx
  WCHAR v105; // cx
  __int64 v106; // r8
  int v107; // ecx
  __int16 v108; // ax
  int v109; // eax
  __int16 v110; // r8
  int v111; // eax
  int v112; // eax
  int v113; // eax
  __int64 v114; // rcx
  __int64 v115; // rax
  int v116; // ecx
  WCHAR *v117; // r9
  int v118; // r10d
  WCHAR v119; // r8
  __int64 v120; // rax
  int v121; // eax
  __int64 v122; // rax
  int v123; // ecx
  WCHAR *v124; // r9
  int v125; // r10d
  WCHAR v126; // r8
  __int64 v127; // rax
  int v128; // eax
  __int16 v129; // ax
  __int64 v130; // rax
  __int64 v131; // rcx
  LANGID v132; // ax
  __int64 v133; // rcx
  unsigned int v134; // eax
  __int64 GeoInfoFromRegionName; // rax
  __int16 v136; // ax
  LANGID UserDefaultUILanguage; // ax
  __int64 v138; // rcx
  __int64 v139; // rax
  unsigned int *v140; // rax
  int v141; // eax
  __int64 v142; // rax
  __int64 v143; // rax
  unsigned __int16 v144; // ax
  bool v145; // zf
  bool v146; // zf
  bool v147; // zf
  bool v148; // zf
  unsigned int v149; // eax
  __int64 v150; // rax
  bool v151; // zf
  bool v152; // zf
  int UserOverrideString; // eax
  WCHAR *v154; // rdi
  int v155; // eax
  int v156; // eax
  bool v157; // zf
  int v158; // eax
  WCHAR v159; // ax
  int v160; // eax
  __int16 v161; // r8
  int v162; // eax
  bool v163; // zf
  unsigned int v164; // eax
  __int64 v165; // rax
  UINT v166; // ecx
  BOOL v167; // eax
  __int64 v168; // rcx
  UINT v169; // esi
  __int16 v170; // ax
  bool v171; // zf
  unsigned int UserDefaultCalendarId; // eax
  __int64 Calendar; // rax
  __int64 v174; // rcx
  unsigned __int16 v175; // ax
  unsigned __int16 v176; // [rsp+54h] [rbp-ACh]
  unsigned __int16 v177; // [rsp+54h] [rbp-ACh]
  unsigned __int16 v178; // [rsp+54h] [rbp-ACh]
  _WORD v179[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v180; // [rsp+64h] [rbp-9Ch]
  unsigned int *v181; // [rsp+68h] [rbp-98h]
  __int64 v182; // [rsp+70h] [rbp-90h]
  int v183; // [rsp+78h] [rbp-88h]
  __int64 v184; // [rsp+80h] [rbp-80h]
  HANDLE KeyHandle; // [rsp+88h] [rbp-78h] BYREF
  int v186; // [rsp+90h] [rbp-70h]
  unsigned int v187; // [rsp+94h] [rbp-6Ch] BYREF
  _WORD *v188; // [rsp+98h] [rbp-68h]
  WCHAR String1[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v190; // [rsp+A8h] [rbp-58h]

  NlsTebCache = 0LL;
  v183 = a4;
  v180 = 1;
  v6 = a3;
  v186 = 0;
  v188 = a3;
  v7 = a2 & 0xFF00FFFF;
  v187 = *(_DWORD *)a1;
  v8 = a4;
  v176 = 0;
  v179[0] = 0;
  v9 = 0LL;
  StringFromArrayInPool = 0LL;
  if ( (a2 & 0xFF0000) == 0 )
    v7 = a2;
  v11 = 0;
  v12 = 0;
  if ( v7 >= 0 )
  {
    IsImpersonating = NtCurrentTeb()->IsImpersonating;
    if ( IsImpersonating )
    {
      v34 = IsImpersonating - 1;
      if ( v34 )
      {
        if ( v34 != 1 )
          goto LABEL_13;
        NlsTebCache = (HANDLE *)GetNlsTebCache(0LL);
      }
      else
      {
        NlsTebCache = (HANDLE *)GetNlsTebCache(1LL);
        NtCurrentTeb()->IsImpersonating = 2;
      }
    }
    else
    {
      IsInteractiveUserProcess = gInteractiveLogonUserProcess;
      if ( gInteractiveLogonUserProcess == -1 )
        IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
      if ( IsInteractiveUserProcess )
      {
        if ( dword_18033A370 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
          word_18033A376 = 1;
        NlsTebCache = &gNlsProcessLocalCache;
        if ( word_18033A376 )
          UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1u);
      }
      else
      {
        NlsTebCache = &gNlsProcessLocalCache;
        KeyHandle = gNlsProcessLocalCache;
        if ( !BasepIsSecureProcess )
        {
          if ( gNlsProcessLocalCache
            || (OpenRegistryInternationalKeyWrapper(&KeyHandle, &gNlsProcessLocalCache), KeyHandle) )
          {
            if ( !Event || !WaitForSingleObjectEx(Event, 0, 0) )
            {
              word_18033A376 = 1;
              RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
              if ( !Event )
                Event = CreateEventW(0LL, 0, 0, 0LL);
              if ( Event )
                NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
              RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
            }
          }
          if ( word_18033A376 )
            UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1u);
        }
      }
    }
    v8 = v183;
LABEL_13:
    v176 = v179[0];
    v15 = 1LL;
    v9 = a1 == NlsTebCache[2];
    goto LABEL_14;
  }
  v15 = 0LL;
  v180 = 0;
LABEL_14:
  v16 = (WCHAR *)*((_QWORD *)a1 + 6);
  v17 = v7 & 0x20000000;
  v18 = (unsigned int *)*((_QWORD *)a1 + 5);
  KeyHandle = (HANDLE)*((_QWORD *)a1 + 8);
  v184 = *((_QWORD *)a1 + 7);
  v182 = (__int64)v16;
  v181 = v18;
  if ( (v7 & 0x10000000) != 0 )
    v186 = 1;
  v19 = v7 & 0xFFFFFFF;
  String1[0] = 0;
  if ( (_DWORD)v19 == 4105 )
  {
    v24 = 10;
    if ( !(_DWORD)v15 || !v9 )
    {
      LODWORD(v21) = 0;
      v12 = 2;
      v23 = v16[v18[31] + 1];
      v22 = 0;
      goto LABEL_29;
    }
    v12 = 4;
    v33 = *(unsigned __int16 *)(GetCurrentNlsCache(v9) + 1264);
    if ( (unsigned __int16)(v33 - 1) <= 0x17u && (_WORD)v33 != 0xFFFF && (unsigned __int16)(v33 - 13) > 8u && v33 != 24 )
    {
      LODWORD(v21) = 0;
      v11 = v33;
      v23 = v176;
      v22 = 0;
      v24 = 10;
      goto LABEL_29;
    }
    v25 = 3;
    LODWORD(v21) = 0;
    v22 = 0;
    v24 = 10;
    v100 = *((_QWORD *)a1 + 6);
    v101 = (unsigned int)(*(_DWORD *)(*((_QWORD *)a1 + 5) + 124LL) + 1);
    v23 = v176;
    v102 = *(unsigned __int16 *)(v100 + 2 * v101);
    if ( (_WORD)v102 )
      v11 = v102;
    else
      v11 = 1;
    goto LABEL_30;
  }
  if ( (_DWORD)v19 == 4100 )
  {
    v35 = *((unsigned __int16 *)v18 + 55);
    v12 = 2;
    v23 = v35;
    if ( (_WORD)v35 == 0xFDE9 )
    {
      v109 = UnicodeOnlyLocalesAreUTF8(v9, v15);
      v24 = 10;
      v22 = 0;
      v23 = 0;
      if ( v109 )
        v23 = -535;
      LODWORD(v21) = 0;
      goto LABEL_29;
    }
LABEL_69:
    valid = IsValidCodePage(v35);
    v24 = 10;
    v25 = 3;
    v22 = 0;
    if ( !valid )
      v23 = -535;
    LODWORD(v21) = 0;
    goto LABEL_30;
  }
  if ( (unsigned int)v19 > 0x666 )
  {
    if ( (unsigned int)v19 > 0x1001 )
    {
      switch ( (int)v19 )
      {
        case 4098:
          if ( (*((_DWORD *)a1 + 19) & 0x10000) != 0 )
          {
LABEL_595:
            GetConstructedRegionName(String1);
            goto LABEL_558;
          }
          v51 = *(unsigned int *)(v184 + 144);
LABEL_207:
          StringFromArrayInPool = (WCHAR *)((char *)KeyHandle + 2 * v51);
          goto LABEL_24;
        case 4099:
          v12 = 1;
          if ( !v180 || !v9 )
            goto LABEL_431;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 314, (unsigned int)String1, 86LL, 1) )
          {
            StringFromArrayInPool = String1;
            goto LABEL_25;
          }
          v18 = v181;
          v16 = (WCHAR *)v182;
LABEL_431:
          v103 = v18[22];
          v104 = (__int64)v16;
          goto LABEL_432;
        case 4101:
          if ( !v180 || !v9 )
            goto LABEL_489;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 314, (unsigned int)String1, 86LL, 1) )
          {
            StringFromArrayInPool = String1;
          }
          else
          {
            v18 = v181;
            v16 = (WCHAR *)v182;
LABEL_489:
            StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v16, v18[22], 0LL);
            if ( StringFromArrayInPool != String1 )
            {
              v113 = *StringFromArrayInPool++;
              LODWORD(v21) = v113;
              if ( !v113 )
                goto LABEL_443;
LABEL_450:
              v106 = 0x82100000001LL;
              while ( 1 )
              {
                v107 = *StringFromArrayInPool;
                if ( !(_WORD)v107 )
                  goto LABEL_443;
                if ( (_WORD)v107 == 116 )
                  break;
                if ( (unsigned __int16)(v107 - 72) > 0x2Bu || !_bittest64(&v106, (unsigned int)(v107 - 72)) )
                {
                  if ( (_WORD)v107 != 39 )
                    goto LABEL_456;
                  ++StringFromArrayInPool;
                  LODWORD(v21) = v21 - 1;
                  v171 = (_DWORD)v21 == 0;
                  if ( (int)v21 > 0 )
                  {
                    do
                    {
                      if ( !*StringFromArrayInPool )
                        break;
                      if ( *StringFromArrayInPool == 39 )
                        break;
                      ++StringFromArrayInPool;
                      LODWORD(v21) = v21 - 1;
                    }
                    while ( (int)v21 > 0 );
                    v171 = (_DWORD)v21 == 0;
                  }
                  if ( !v171 && *StringFromArrayInPool )
                  {
LABEL_456:
                    ++StringFromArrayInPool;
                    LODWORD(v21) = v21 - 1;
                    if ( (int)v21 > 0 )
                      continue;
                  }
                }
                goto LABEL_443;
              }
LABEL_742:
              v23 = 1;
LABEL_444:
              v22 = 0;
              v12 = 2;
              v24 = 10;
              goto LABEL_29;
            }
          }
          LODWORD(v21) = 86;
          goto LABEL_450;
        case 4102:
          v12 = 1;
          if ( v180 && v9 )
          {
            if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 864, (unsigned int)String1, 86LL, 1) )
            {
              StringFromArrayInPool = String1;
              goto LABEL_25;
            }
            UserDefaultCalendarId = GetUserDefaultCalendarId(a1);
            if ( UserDefaultCalendarId == 1 )
            {
              v103 = v181[25];
LABEL_754:
              v104 = v182;
            }
            else
            {
              Calendar = GetCalendar(a1, UserDefaultCalendarId);
              v104 = qword_18033A5D0;
              v103 = *(unsigned int *)(Calendar + 8);
            }
          }
          else
          {
            v103 = v18[25];
            v104 = (__int64)v16;
          }
LABEL_432:
          StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v104, v103, 0LL);
          goto LABEL_25;
        case 4103:
          v51 = *(unsigned int *)(v184 + 164);
          goto LABEL_207;
        case 4104:
          v51 = *(unsigned int *)(v184 + 168);
          goto LABEL_207;
        case 4106:
          v24 = 10;
          v12 = 2;
          if ( !v180 || !v9 )
            goto LABEL_902;
          if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1192LL, v179) )
          {
            v23 = v179[0];
            v170 = v179[0];
            if ( (unsigned __int16)(v179[0] - 1) > 0x75u )
              v170 = -1;
            v24 = 10;
            if ( v170 != -1 )
            {
LABEL_176:
              LODWORD(v21) = 0;
              v22 = 0;
              goto LABEL_29;
            }
          }
          else
          {
            v24 = 10;
          }
LABEL_902:
          v23 = *(_WORD *)(v184 + 120);
          goto LABEL_469;
        case 4107:
          v174 = v18[31];
          v24 = 10;
          v12 = 2;
          if ( v16[v174] > 1u )
          {
            v175 = v16[(unsigned int)(v174 + 2)];
            v22 = 0;
          }
          else
          {
            v22 = 0;
            v175 = 0;
          }
          v23 = v175;
          goto LABEL_470;
        case 4108:
          v24 = 10;
          v12 = 2;
          if ( !v180 || !v9 )
            goto LABEL_494;
          if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1208LL, v179) )
          {
            v23 = v179[0];
            if ( v179[0] > 6u )
              v97 = -1;
            else
              v97 = v179[0];
            v24 = 10;
            if ( v97 != -1 )
              goto LABEL_176;
            v18 = v181;
          }
          else
          {
            v18 = v181;
            v24 = 10;
          }
LABEL_494:
          v25 = 3;
          LODWORD(v21) = 0;
          v22 = 0;
          v23 = *((_WORD *)v18 + 13) - 1;
          if ( !*((_WORD *)v18 + 13) )
            v23 = 6;
          goto LABEL_30;
        case 4109:
          v24 = 10;
          v12 = 2;
          if ( !v180 || !v9 )
            goto LABEL_496;
          if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1210LL, v179) )
          {
            v23 = v179[0];
            if ( v179[0] > 2u )
              v98 = -1;
            else
              v98 = v179[0];
            v24 = 10;
            if ( v98 != -1 )
              goto LABEL_176;
          }
          else
          {
            v24 = 10;
          }
          v18 = v181;
LABEL_496:
          v23 = *((_WORD *)v18 + 14);
          v22 = 0;
          LODWORD(v21) = 0;
          goto LABEL_29;
        case 4110:
          v42 = v18[51];
          if ( !(_DWORD)v42 || !v186 )
            v42 = v18[49];
          v43 = 12LL;
          goto LABEL_91;
        case 4111:
          v42 = v18[52];
          if ( !(_DWORD)v42 || !v186 )
            v42 = v18[50];
          v43 = 12LL;
LABEL_91:
          StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v16, v42, v43);
          v12 = 1;
          goto LABEL_25;
        case 4112:
          v24 = 10;
          v12 = 2;
          if ( !v180 || !v9 )
            goto LABEL_533;
          if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1198LL, v179) )
          {
            v23 = v179[0];
            if ( v179[0] > 4u )
              v94 = -1;
            else
              v94 = v179[0];
            v24 = 10;
            if ( v94 != -1 )
              goto LABEL_176;
          }
          else
          {
            v24 = 10;
          }
          v18 = v181;
LABEL_533:
          v23 = *((_WORD *)v18 + 7);
          v22 = 0;
          LODWORD(v21) = 0;
          goto LABEL_29;
        case 4113:
          v35 = *((unsigned __int16 *)v18 + 57);
          v12 = 2;
          v23 = v35;
          if ( (_WORD)v35 != 0xFDE9 )
            goto LABEL_69;
          v141 = UnicodeOnlyLocalesAreUTF8(v9, &_ImageBase);
          v23 = 2;
LABEL_620:
          if ( v141 )
            v23 = -535;
          goto LABEL_624;
        case 4114:
          v169 = *((unsigned __int16 *)v18 + 58);
          v12 = 2;
          v23 = *((_WORD *)v18 + 58);
          if ( !IsValidCodePage(v169) )
          {
            v23 = -535;
LABEL_624:
            v24 = 10;
            goto LABEL_469;
          }
          if ( v169 != 37 )
          {
LABEL_591:
            LODWORD(v21) = 0;
            v22 = 0;
            v24 = 10;
            goto LABEL_29;
          }
          if ( !v17 )
          {
            StringFromArrayInPool = L"037";
            goto LABEL_94;
          }
          v24 = 10;
          goto LABEL_47;
        case 4115:
          v168 = a1[40];
          if ( (_WORD)v168 != 4096
            && (LODWORD(v21) = GetStringTableEntry(v168, String1, 86LL, (HIWORD(v187) & 0xF) + 7), (_DWORD)v21)
            || (LODWORD(v21) = GetStringTableEntry(0LL, String1, 86LL, 7LL), (_DWORD)v21) )
          {
LABEL_555:
            StringFromArrayInPool = String1;
            goto LABEL_26;
          }
          SetLastError_0(0x57u);
          return 0LL;
        case 4116:
          v24 = 10;
          v12 = 2;
          if ( !v180 || !v9 )
            goto LABEL_909;
          if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1200LL, v179) )
          {
            v23 = v179[0];
            if ( v179[0] > 2u )
              v48 = -1;
            else
              v48 = v179[0];
            v24 = 10;
            if ( v48 != -1 )
              goto LABEL_176;
          }
          else
          {
            v24 = 10;
          }
          v18 = v181;
LABEL_909:
          v23 = *((_WORD *)v18 + 17);
LABEL_469:
          v22 = 0;
LABEL_470:
          LODWORD(v21) = 0;
          goto LABEL_29;
        default:
          goto LABEL_879;
      }
    }
    if ( (_DWORD)v19 == 4097 )
    {
      if ( (*((_DWORD *)a1 + 19) & 0x10000) != 0 )
      {
LABEL_556:
        GetConstructedLanguageName(String1);
LABEL_558:
        StringFromArrayInPool = String1;
LABEL_408:
        LODWORD(v21) = 0;
        v22 = 0;
        v23 = v176;
        v24 = 0;
      }
      else
      {
        StringFromArrayInPool = &v16[v18[34]];
LABEL_24:
        v12 = 1;
LABEL_25:
        LODWORD(v21) = 0;
LABEL_26:
        v22 = 0;
LABEL_27:
        v23 = v176;
LABEL_28:
        v24 = 0;
      }
      goto LABEL_29;
    }
    if ( (_DWORD)v19 != 2457 )
      goto LABEL_879;
    v166 = *((unsigned __int16 *)v18 + 56);
LABEL_876:
    v23 = v166;
    v12 = 2;
    v167 = IsValidCodePage(v166);
    LODWORD(v21) = 0;
    v25 = 3;
    v24 = 10;
    v22 = 0;
    if ( !v167 )
      v23 = -535;
    goto LABEL_30;
  }
  if ( (_DWORD)v19 == 1638 )
  {
    v166 = *((unsigned __int16 *)v18 + 55);
    goto LABEL_876;
  }
  switch ( (int)v19 )
  {
    case 1:
      v24 = 16;
      v23 = **((_WORD **)a1 + 13);
      if ( ((v23 - 3072) & 0xFBFF) == 0 )
      {
        v23 = 3072;
        if ( !v9 )
          v23 = 4096;
      }
      LODWORD(v21) = 0;
      v12 = 2;
      v22 = 0;
      goto LABEL_29;
    case 2:
      if ( !word_18033A570 )
        word_18033A570 = GetSystemDefaultUILanguage();
      if ( (*((_DWORD *)a1 + 19) & 0x10000) != 0 )
        goto LABEL_565;
      v114 = a1[40];
      if ( (_WORD)v114 == 4096 )
      {
        LODWORD(v21) = 0;
      }
      else
      {
        LODWORD(v21) = GetStringTableEntry(v114, String1, 86LL, 0LL);
        if ( (_DWORD)v21 )
        {
          StringFromArrayInPool = String1;
          goto LABEL_26;
        }
      }
      StringFromArrayInPool = (WCHAR *)GetFallbackDisplayName(a1);
      v12 = 1;
      goto LABEL_26;
    case 3:
      v145 = (*((_DWORD *)a1 + 19) & 0x20000) == 0;
      v23 = v176;
      LODWORD(v21) = 0;
      if ( v145 )
      {
        v12 = 1;
        v24 = 0;
        StringFromArrayInPool = &v16[v18[32]];
        v22 = 0;
      }
      else
      {
        v22 = 0;
        StringFromArrayInPool = L"ZZZ";
        v24 = 0;
      }
      goto LABEL_29;
    case 4:
      if ( (*((_DWORD *)a1 + 19) & 0x10000) != 0 )
        goto LABEL_556;
      StringFromArrayInPool = &v16[v18[35]];
      goto LABEL_24;
    case 5:
      v24 = 10;
      v12 = 2;
      if ( !v180 || !v9 )
        goto LABEL_585;
      if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1188LL, v179) )
      {
        if ( v179[0] > 0x3E7u )
          v108 = -1;
        else
          v108 = v179[0];
        v24 = 10;
        if ( v108 != -1 )
        {
          v23 = v179[0];
          goto LABEL_469;
        }
      }
      else
      {
        v24 = 10;
      }
LABEL_585:
      if ( (*((_DWORD *)a1 + 19) & 0x40000) == 0 )
        goto LABEL_593;
      if ( (unsigned int)GetRegionName(*((_QWORD *)a1 + 2), String1) )
      {
        GeoInfoFromRegionName = GetGeoInfoFromRegionName(String1);
        if ( !GeoInfoFromRegionName || (v136 = *(_WORD *)(GeoInfoFromRegionName + 78)) == 0 )
          v136 = 1;
        v23 = v136;
        goto LABEL_591;
      }
      v24 = 10;
LABEL_593:
      v23 = *(_WORD *)(v184 + 30);
      goto LABEL_176;
    case 6:
      if ( (*((_DWORD *)a1 + 19) & 0x10000) != 0 )
        goto LABEL_595;
      if ( a1[40] == 4096 )
      {
        LODWORD(v21) = 0;
      }
      else
      {
        LODWORD(v21) = GetStringTableEntry(*(unsigned __int16 *)(*((_QWORD *)a1 + 13) + 80LL), String1, 86LL, 2LL);
        if ( (_DWORD)v21 )
        {
          StringFromArrayInPool = String1;
          goto LABEL_26;
        }
      }
      UserDefaultUILanguage = GetUserDefaultUILanguage();
      v138 = *((_QWORD *)a1 + 7);
      if ( (UserDefaultUILanguage & 0x3FF) == 9 )
        v134 = *(_DWORD *)(v138 + 144);
      else
        v134 = *(_DWORD *)(v138 + 148);
      goto LABEL_564;
    case 7:
    case 104:
      if ( (*((_DWORD *)a1 + 19) & 0x40000) == 0 )
      {
        v51 = *(unsigned int *)(v184 + 180);
        goto LABEL_207;
      }
      v139 = GetGeoInfoFromRegionName(String1);
      StringFromArrayInPool = (WCHAR *)(v139 + 68);
      if ( !v139 )
        StringFromArrayInPool = L"ZZZ";
      goto LABEL_408;
    case 8:
      if ( (*((_DWORD *)a1 + 19) & 0x10000) != 0 )
        goto LABEL_595;
      v51 = *(unsigned int *)(v184 + 148);
      goto LABEL_207;
    case 9:
      v23 = *((_WORD *)v18 + 54);
      LODWORD(v21) = 0;
      v12 = 2;
      v24 = 16;
      v22 = 0;
      goto LABEL_29;
    case 10:
      LODWORD(v21) = 0;
      v24 = 10;
      v12 = 2;
      v22 = 0;
      v23 = *(_WORD *)(v184 + 30);
      goto LABEL_29;
    case 11:
      v35 = *((unsigned __int16 *)v18 + 56);
      v12 = 2;
      v23 = v35;
      if ( (_WORD)v35 != 0xFDE9 )
        goto LABEL_69;
      v141 = UnicodeOnlyLocalesAreUTF8(v9, &_ImageBase);
      v23 = 1;
      goto LABEL_620;
    case 12:
      v12 = 1;
      if ( !v180 || !v9 )
        goto LABEL_626;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 172, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v18 = v181;
        v16 = (WCHAR *)v182;
LABEL_626:
        StringFromArrayInPool = &v16[v18[11]];
      }
      goto LABEL_25;
    case 13:
      v24 = 10;
      v12 = 2;
      if ( !v180 || !v9 )
        goto LABEL_627;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1190LL, v179) )
      {
        v24 = 10;
LABEL_627:
        v22 = 0;
        LODWORD(v21) = 0;
        v23 = *(_WORD *)(v184 + 32);
        goto LABEL_29;
      }
      v23 = v179[0];
      if ( v179[0] > 1u )
        v129 = -1;
      else
        v129 = v179[0];
      v24 = 10;
      if ( v129 == -1 )
        goto LABEL_627;
      goto LABEL_176;
    case 14:
      v12 = 1;
      if ( !v180 || !v9 )
        goto LABEL_505;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 182, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v18 = v181;
        v16 = (WCHAR *)v182;
LABEL_505:
        StringFromArrayInPool = &v16[v18[12]];
      }
      goto LABEL_25;
    case 15:
      v12 = 1;
      if ( !v180 || !v9 )
        goto LABEL_506;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 192, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v18 = v181;
        v16 = (WCHAR *)v182;
LABEL_506:
        StringFromArrayInPool = &v16[v18[13]];
      }
      goto LABEL_25;
    case 16:
      if ( !v180 || !v9 )
        goto LABEL_507;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 202, (unsigned int)String1, 86LL, 1) )
      {
        LODWORD(v21) = 0;
        goto LABEL_182;
      }
      v18 = v181;
      v16 = (WCHAR *)v182;
LABEL_507:
      v115 = v18[9];
      v116 = v16[v115];
      v117 = &v16[v115];
      if ( (unsigned int)v116 < 0x27 )
      {
        LODWORD(v21) = 0;
        if ( (_WORD)v116 )
        {
          v118 = 0;
          while ( 1 )
          {
            v119 = v117[(int)v21 + 1];
            if ( !v119 )
              break;
            v120 = v118;
            LODWORD(v21) = v21 + 1;
            v118 += 2;
            String1[v120 + 1] = v119 + 48;
            String1[v120] = 59;
            if ( (int)v21 >= v116 )
              goto LABEL_512;
          }
          v116 = -1;
        }
LABEL_512:
        if ( (_DWORD)v21 == v116 )
        {
          v121 = 2 * v21;
          LODWORD(v21) = v21 + 1;
          *(_DWORD *)&String1[v121] = 3145787;
        }
        String1[0] = 2 * v21 - 1;
LABEL_182:
        v12 = 1;
        goto LABEL_183;
      }
      goto LABEL_946;
    case 17:
      v24 = 10;
      v12 = 2;
      if ( !v180 || !v9 )
        goto LABEL_515;
      if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1194LL, v179) )
      {
        v23 = v179[0];
        if ( v179[0] > 9u )
          v77 = -1;
        else
          v77 = v179[0];
        v24 = 10;
        if ( v77 != -1 )
          goto LABEL_176;
      }
      else
      {
        v24 = 10;
      }
      v18 = v181;
LABEL_515:
      v23 = *((_WORD *)v18 + 6);
      v22 = 0;
      LODWORD(v21) = 0;
      goto LABEL_29;
    case 18:
      v24 = 10;
      v12 = 2;
      if ( !v180 || !v9 )
        goto LABEL_516;
      if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1196LL, v179) )
      {
        v23 = v179[0];
        if ( v179[0] > 1u )
          v99 = -1;
        else
          v99 = v179[0];
        v24 = 10;
        if ( v99 != -1 )
          goto LABEL_176;
      }
      else
      {
        v24 = 10;
      }
      v18 = v181;
LABEL_516:
      v23 = *((_WORD *)v18 + 11);
      v22 = 0;
      LODWORD(v21) = 0;
      goto LABEL_29;
    case 19:
      v12 = 1;
      if ( !v180 || !v9 )
        goto LABEL_639;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 224, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v18 = v181;
        v16 = (WCHAR *)v182;
LABEL_639:
        StringFromArrayInPool = (WCHAR *)GetLocaleInfoNativeDigits(v18, v16, String1);
      }
      goto LABEL_25;
    case 20:
      v12 = 1;
      if ( v180 && v9 && (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 1212, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
        goto LABEL_25;
      }
      if ( (*((_DWORD *)a1 + 19) & 0x40000) != 0 && (unsigned int)GetRegionName(*((_QWORD *)a1 + 2), String1) )
      {
        v142 = GetGeoInfoFromRegionName(String1);
        v22 = 0;
        if ( v142 )
        {
          StringFromArrayInPool = (WCHAR *)(v142 + 88);
          v12 = 0;
          if ( v142 != -88 )
          {
LABEL_106:
            LODWORD(v21) = 0;
            v24 = 0;
            v23 = v176;
            goto LABEL_29;
          }
        }
      }
      else
      {
        v22 = 0;
      }
      v47 = *(unsigned int *)(v184 + 56);
      goto LABEL_169;
    case 21:
      v12 = 1;
      if ( v180 && v9 && (unsigned int)GetUserOverrideString((_DWORD)a1, 1242, 0, (unsigned int)String1, 86LL, 1) )
      {
        StringFromArrayInPool = String1;
        goto LABEL_25;
      }
      if ( (*((_DWORD *)a1 + 19) & 0x40000) != 0 && (unsigned int)GetRegionName(*((_QWORD *)a1 + 2), String1) )
      {
        v143 = GetGeoInfoFromRegionName(String1);
        v22 = 0;
        if ( v143 )
        {
          StringFromArrayInPool = (WCHAR *)(v143 + 80);
          v12 = 0;
          if ( v143 != -80 )
            goto LABEL_106;
        }
      }
      else
      {
        v22 = 0;
      }
      v47 = *(unsigned int *)(v184 + 160);
LABEL_169:
      LODWORD(v21) = 0;
      StringFromArrayInPool = (WCHAR *)((char *)KeyHandle + 2 * v47);
      goto LABEL_27;
    case 22:
      v12 = 1;
      if ( !v180 || !v9 )
        goto LABEL_520;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 248, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v18 = v181;
        v16 = (WCHAR *)v182;
LABEL_520:
        StringFromArrayInPool = &v16[v18[15]];
      }
      goto LABEL_25;
    case 23:
      v12 = 1;
      if ( !v180 || !v9 )
        goto LABEL_521;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 258, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v18 = v181;
        v16 = (WCHAR *)v182;
LABEL_521:
        StringFromArrayInPool = &v16[v18[16]];
      }
      goto LABEL_25;
    case 24:
      v12 = 1;
      if ( !v180 || !v9 )
        goto LABEL_522;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 268, (unsigned int)String1, 86LL, 1) )
      {
        LODWORD(v21) = 0;
        goto LABEL_183;
      }
      v18 = v181;
      v16 = (WCHAR *)v182;
LABEL_522:
      v122 = v18[10];
      v123 = v16[v122];
      v124 = &v16[v122];
      if ( (unsigned int)v123 < 0x27 )
      {
        LODWORD(v21) = 0;
        if ( (_WORD)v123 )
        {
          v125 = 0;
          while ( 1 )
          {
            v126 = v124[(int)v21 + 1];
            if ( !v126 )
              break;
            v127 = v125;
            LODWORD(v21) = v21 + 1;
            v125 += 2;
            String1[v127 + 1] = v126 + 48;
            String1[v127] = 59;
            if ( (int)v21 >= v123 )
              goto LABEL_527;
          }
          v123 = -1;
        }
LABEL_527:
        if ( (_DWORD)v21 == v123 )
        {
          v128 = 2 * v21;
          LODWORD(v21) = v21 + 1;
          *(_DWORD *)&String1[v128] = 3145787;
        }
        String1[0] = 2 * v21 - 1;
LABEL_183:
        v23 = v176;
        StringFromArrayInPool = String1;
        v22 = 0;
        v24 = 0;
        goto LABEL_29;
      }
      goto LABEL_946;
    case 25:
    case 26:
      v24 = 10;
      v12 = 2;
      if ( !v180 || !v9 )
        goto LABEL_190;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1202LL, v179) )
      {
        v24 = 10;
LABEL_190:
        v22 = 0;
        LODWORD(v21) = 0;
        v23 = *(_WORD *)(v184 + 16);
        goto LABEL_29;
      }
      v23 = v179[0];
      if ( v179[0] > 9u )
        v49 = -1;
      else
        v49 = v179[0];
      v24 = 10;
      if ( v49 == -1 )
        goto LABEL_190;
      goto LABEL_176;
    case 27:
      v24 = 10;
      v12 = 2;
      if ( !v180 || !v9 )
        goto LABEL_530;
      if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1204LL, v179) )
      {
        v23 = v179[0];
        if ( v179[0] > 3u )
          v89 = -1;
        else
          v89 = v179[0];
        v24 = 10;
        if ( v89 != -1 )
          goto LABEL_176;
      }
      else
      {
        v24 = 10;
      }
      v18 = v181;
LABEL_530:
      v23 = *((_WORD *)v18 + 9);
      v22 = 0;
      LODWORD(v21) = 0;
      goto LABEL_29;
    case 28:
      v24 = 10;
      v12 = 2;
      if ( !v180 || !v9 )
        goto LABEL_531;
      if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1206LL, v179) )
      {
        v23 = v179[0];
        if ( v179[0] > 0xFu )
          v90 = -1;
        else
          v90 = v179[0];
        v24 = 10;
        if ( v90 != -1 )
          goto LABEL_176;
      }
      else
      {
        v24 = 10;
      }
      v18 = v181;
LABEL_531:
      v23 = *((_WORD *)v18 + 10);
      v22 = 0;
      LODWORD(v21) = 0;
      goto LABEL_29;
    case 29:
      LocaleInfoHelper = GetLocaleInfoHelper(a1, ((v180 ^ 1u) << 31) + 31, String1, 86LL);
      if ( LocaleInfoHelper )
      {
        v80 = (WCHAR *)&word_1802606E0;
        v81 = String1;
        v82 = 0;
        LODWORD(v21) = LocaleInfoHelper;
        if ( LocaleInfoHelper <= 0 )
        {
LABEL_764:
          v23 = v176;
          goto LABEL_765;
        }
      }
      else
      {
        v81 = L"M/d/y";
        LODWORD(v21) = 6;
      }
      v83 = 0x100000800001LL;
      while ( 1 )
      {
        v84 = *v81;
        if ( (unsigned __int16)(*v81 - 77) <= 0x2Cu )
        {
          if ( _bittest64(&v83, (unsigned __int16)(*v81 - 77)) )
            break;
        }
        if ( v84 == 39 )
        {
          ++v81;
          for ( LODWORD(v21) = v21 - 1; (int)v21 > 0; LODWORD(v21) = v21 - 1 )
          {
            if ( *v81 == 39 )
              break;
            ++v81;
          }
          v82 = 0;
          v80 = (WCHAR *)&word_1802606E0;
          if ( !(_DWORD)v21 )
            goto LABEL_764;
        }
        ++v81;
        LODWORD(v21) = v21 - 1;
        if ( (int)v21 <= 0 )
        {
          v82 = 0;
          v80 = (WCHAR *)&word_1802606E0;
          goto LABEL_764;
        }
      }
      v85 = (char *)(v81 + 1);
      LODWORD(v21) = v21 - 1;
      v23 = v84;
      v178 = v84;
      if ( (int)v21 > 0 )
      {
        while ( *(_WORD *)v85 == v84 )
        {
          v85 += 2;
          LODWORD(v21) = v21 - 1;
          if ( (int)v21 <= 0 )
          {
            v82 = 0;
            v80 = (WCHAR *)&word_1802606E0;
            goto LABEL_765;
          }
        }
      }
      v82 = 0;
      v80 = (WCHAR *)&word_1802606E0;
      if ( (int)v21 <= 0 )
        goto LABEL_765;
      v86 = v85;
      if ( !v85 )
        goto LABEL_765;
      while ( (unsigned __int16)(*(_WORD *)v85 - 77) > 0x2Cu
           || !_bittest64(&v83, (unsigned __int16)(*(_WORD *)v85 - 77)) )
      {
        if ( *(_WORD *)v85 == 39 )
        {
          v85 += 2;
          LODWORD(v21) = v21 - 1;
          v151 = (_DWORD)v21 == 0;
          if ( (int)v21 > 0 )
          {
            do
            {
              if ( *(_WORD *)v85 == 39 )
                break;
              v85 += 2;
              LODWORD(v21) = v21 - 1;
            }
            while ( (int)v21 > 0 );
            v151 = (_DWORD)v21 == 0;
          }
          if ( v151 )
            break;
        }
        v85 += 2;
        LODWORD(v21) = v21 - 1;
        if ( (int)v21 <= 0 )
        {
          v82 = 0;
LABEL_765:
          v22 = 0;
          goto LABEL_338;
        }
      }
      v82 = 0;
      if ( (int)v21 <= 0 || (__int64)((v85 - v86) & 0xFFFFFFFFFFFFFFFEuLL) > 24 )
        goto LABEL_765;
      v87 = String1;
      if ( v86 < v85 )
      {
        do
        {
          if ( *(_WORD *)v86 == 39 )
          {
            if ( v12 )
            {
              if ( v86 < v85 - 2 && *((_WORD *)v86 + 1) == 39 )
              {
                *v87++ = 39;
                v86 += 2;
              }
              else
              {
                v12 = 0;
              }
            }
            else
            {
              v12 = 1;
            }
          }
          else
          {
            *v87++ = *(_WORD *)v86;
          }
          v86 += 2;
        }
        while ( v86 < v85 );
        v6 = v188;
        v23 = v178;
      }
      v22 = 0;
      *v87 = 0;
      v80 = String1;
      v82 = String1[0];
      v21 = v87 - String1;
      if ( String1[0] == 24180 )
        goto LABEL_780;
LABEL_338:
      if ( v82 != 0xB144 )
        goto LABEL_339;
LABEL_780:
      v80 = L"/";
LABEL_339:
      v25 = 3;
      StringFromArrayInPool = v80;
      v12 = 0;
      v24 = 0;
      if ( !*v80 )
        LODWORD(v21) = 0;
      goto LABEL_30;
    case 30:
      if ( !v180 || !v9 )
        goto LABEL_492;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 314, (unsigned int)String1, 86LL, 1) )
      {
        v52 = String1;
      }
      else
      {
        v18 = v181;
        v16 = (WCHAR *)v182;
LABEL_492:
        v52 = (WCHAR *)GetStringFromArrayInPool(v16, v18[22], 0LL);
      }
      LODWORD(v21) = *v52;
      StringFromArrayInPool = (WCHAR *)&word_1802606E0;
      v53 = v52 + 1;
      if ( !(_DWORD)v21 )
        goto LABEL_708;
      v54 = 0x82100000001LL;
      while ( 1 )
      {
        v55 = (unsigned __int16)*v53;
        if ( (unsigned __int16)(v55 - 72) <= 0x2Bu )
        {
          if ( _bittest64(&v54, (unsigned int)(v55 - 72)) )
            break;
        }
        if ( (_WORD)v55 != 39 )
          goto LABEL_949;
        ++v53;
        LODWORD(v21) = v21 - 1;
        v145 = (_DWORD)v21 == 0;
        if ( (int)v21 > 0 )
        {
          do
          {
            if ( *v53 == 39 )
              break;
            ++v53;
            LODWORD(v21) = v21 - 1;
          }
          while ( (int)v21 > 0 );
          v145 = (_DWORD)v21 == 0;
        }
        if ( !v145 )
        {
LABEL_949:
          ++v53;
          LODWORD(v21) = v21 - 1;
          if ( (int)v21 > 0 )
            continue;
        }
LABEL_708:
        v23 = v176;
LABEL_709:
        v22 = 0;
        goto LABEL_231;
      }
      v56 = v53 + 1;
      LODWORD(v21) = v21 - 1;
      v23 = v55;
      v177 = v55;
      if ( (int)v21 <= 0 )
        goto LABEL_709;
      while ( *v56 == (_WORD)v55 )
      {
        ++v56;
        LODWORD(v21) = v21 - 1;
        if ( (int)v21 <= 0 )
          goto LABEL_709;
      }
      v57 = v56;
      if ( !v56 )
        goto LABEL_709;
      v58 = 0x82000000001LL;
      while ( 1 )
      {
        v59 = *v56;
        if ( (_WORD)v59 == 104 )
          break;
        if ( (unsigned __int16)(v59 - 72) <= 0x2Bu && _bittest64(&v58, (unsigned int)(v59 - 72)) )
          goto LABEL_224;
        if ( (_WORD)v59 == 39 )
        {
          ++v56;
          LODWORD(v21) = v21 - 1;
          v146 = (_DWORD)v21 == 0;
          if ( (int)v21 > 0 )
          {
            do
            {
              if ( *v56 == 39 )
                break;
              ++v56;
              LODWORD(v21) = v21 - 1;
            }
            while ( (int)v21 > 0 );
            v146 = (_DWORD)v21 == 0;
          }
          if ( v146 )
          {
LABEL_224:
            if ( (int)v21 <= 0 )
              goto LABEL_709;
            break;
          }
        }
        ++v56;
        LODWORD(v21) = v21 - 1;
        if ( (int)v21 <= 0 )
          goto LABEL_709;
      }
      v60 = String1;
      if ( v57 < v56 )
      {
        do
        {
          if ( *v57 == 39 )
          {
            if ( v12 )
            {
              if ( v57 < v56 - 1 && v57[1] == 39 )
              {
                *v60++ = 39;
                ++v57;
              }
              else
              {
                v12 = 0;
              }
            }
            else
            {
              v12 = 1;
            }
          }
          else
          {
            *v60++ = *v57;
          }
          ++v57;
        }
        while ( v57 < v56 );
        v6 = v188;
        v23 = v177;
      }
      v22 = 0;
      *v60 = 0;
      StringFromArrayInPool = String1;
      v21 = v60 - String1;
LABEL_231:
      v12 = 0;
      if ( !*StringFromArrayInPool )
        LODWORD(v21) = 0;
      goto LABEL_28;
    case 31:
      v12 = 1;
      if ( !v180 || !v9 )
      {
        StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v16, v18[23], 0LL);
        goto LABEL_25;
      }
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 702, 0, (unsigned int)String1, 86LL, 1) )
      {
        StringFromArrayInPool = String1;
        goto LABEL_25;
      }
      v149 = GetUserDefaultCalendarId(a1);
      if ( v149 == 1 )
      {
        v103 = v181[23];
        goto LABEL_754;
      }
      v150 = GetCalendar(a1, v149);
      StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(qword_18033A5D0, *(unsigned int *)(v150 + 4), 0LL);
      goto LABEL_25;
    case 32:
      v12 = 1;
      if ( v180 && v9 )
      {
        if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 1026, 0, (unsigned int)String1, 86LL, 1) )
        {
          StringFromArrayInPool = String1;
          goto LABEL_25;
        }
        v164 = GetUserDefaultCalendarId(a1);
        if ( v164 == 1 )
        {
          v103 = v181[24];
          goto LABEL_754;
        }
        v165 = GetCalendar(a1, v164);
        v104 = qword_18033A5D0;
        v103 = *(unsigned int *)(v165 + 12);
      }
      else
      {
        v103 = v18[24];
        v104 = (__int64)v16;
      }
      goto LABEL_432;
    case 33:
      v12 = 2;
      if ( (unsigned int)GetLocaleInfoHelper(a1, ((v180 ^ 1u) << 31) + 31, String1, 86LL) )
        StringFromArrayInPool = String1;
      else
        StringFromArrayInPool = L"y/M/d";
      IDATE = GetIDATE(StringFromArrayInPool);
      LODWORD(v21) = 0;
      v22 = 0;
      v24 = 10;
      v23 = IDATE;
      v25 = 3;
      if ( IDATE == 0xFFFF )
        v23 = 0;
      goto LABEL_30;
    case 34:
      v44 = 2147483680LL;
      if ( v180 )
        v44 = 32LL;
      v12 = 2;
      if ( (unsigned int)GetLocaleInfoHelper(a1, v44, String1, 86LL) )
        StringFromArrayInPool = String1;
      else
        StringFromArrayInPool = L"d/M/y";
      v45 = GetIDATE(StringFromArrayInPool);
      LODWORD(v21) = 0;
      v22 = 0;
      v24 = 10;
      v23 = v45;
      v25 = 3;
      if ( v45 == 0xFFFF )
        v23 = 0;
      goto LABEL_30;
    case 35:
      if ( !v180 || !v9 )
        goto LABEL_483;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 314, (unsigned int)String1, 86LL, 1) )
      {
        StringFromArrayInPool = String1;
        v23 = 1;
      }
      else
      {
        v18 = v181;
        v16 = (WCHAR *)v182;
LABEL_483:
        StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v16, v18[22], 0LL);
        v23 = v110 + 1;
        if ( StringFromArrayInPool != String1 )
        {
          v111 = *StringFromArrayInPool++;
          LODWORD(v21) = v111;
          if ( !v111 )
            goto LABEL_732;
          do
          {
LABEL_311:
            v78 = *StringFromArrayInPool;
            if ( !*StringFromArrayInPool )
              break;
            if ( v78 == 104 )
            {
              v22 = 0;
              v23 = 0;
              goto LABEL_314;
            }
            if ( v78 == 72 )
              break;
            if ( v78 == 39 )
            {
              ++StringFromArrayInPool;
              LODWORD(v21) = v21 - 1;
              v147 = (_DWORD)v21 == 0;
              if ( (int)v21 > 0 )
              {
                do
                {
                  if ( !*StringFromArrayInPool )
                    break;
                  if ( *StringFromArrayInPool == 39 )
                    break;
                  ++StringFromArrayInPool;
                  LODWORD(v21) = v21 - 1;
                }
                while ( (int)v21 > 0 );
                v147 = (_DWORD)v21 == 0;
              }
              if ( v147 || !*StringFromArrayInPool )
                break;
            }
            ++StringFromArrayInPool;
            LODWORD(v21) = v21 - 1;
          }
          while ( (int)v21 > 0 );
LABEL_732:
          v22 = 0;
LABEL_314:
          v12 = 2;
          v24 = 10;
          goto LABEL_29;
        }
      }
      LODWORD(v21) = 86;
      goto LABEL_311;
    case 36:
      if ( !v180 || !v9 )
        goto LABEL_783;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 702, 0, (unsigned int)String1, 86LL, 1) )
      {
        v91 = String1;
      }
      else
      {
        v18 = v181;
        v16 = (WCHAR *)v182;
LABEL_783:
        v91 = (WCHAR *)GetStringFromArrayInPool(v16, v18[23], 0LL);
      }
      v92 = *v91;
      StringFromArrayInPool = v91 + 1;
      v12 = 2;
      LODWORD(v21) = v92;
      v23 = 1;
      if ( !v92 )
        goto LABEL_673;
      do
      {
        if ( *StringFromArrayInPool == 121 )
        {
          v22 = 0;
          ++StringFromArrayInPool;
          LODWORD(v21) = v21 - 1;
          v93 = 0;
          if ( (int)v21 <= 0 )
            goto LABEL_790;
          do
          {
            if ( *StringFromArrayInPool != 121 )
              break;
            ++v93;
            ++StringFromArrayInPool;
            LODWORD(v21) = v21 - 1;
          }
          while ( (int)v21 > 0 );
          if ( v93 <= 1 )
LABEL_790:
            v23 = 0;
          v24 = 10;
          goto LABEL_29;
        }
        if ( *StringFromArrayInPool == 39 )
        {
          ++StringFromArrayInPool;
          LODWORD(v21) = v21 - 1;
          v152 = (_DWORD)v21 == 0;
          if ( (int)v21 > 0 )
          {
            do
            {
              if ( *StringFromArrayInPool == 39 )
                break;
              ++StringFromArrayInPool;
              LODWORD(v21) = v21 - 1;
            }
            while ( (int)v21 > 0 );
            v152 = (_DWORD)v21 == 0;
          }
          if ( v152 )
            break;
        }
        ++StringFromArrayInPool;
        LODWORD(v21) = v21 - 1;
      }
      while ( (int)v21 > 0 );
LABEL_673:
      v24 = 10;
LABEL_78:
      v22 = 0;
      goto LABEL_29;
    case 37:
      if ( !v180 || !v9 )
        goto LABEL_486;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 314, (unsigned int)String1, 86LL, 1) )
      {
        StringFromArrayInPool = String1;
LABEL_439:
        LODWORD(v21) = 86;
        goto LABEL_440;
      }
      v18 = v181;
      v16 = (WCHAR *)v182;
LABEL_486:
      StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v16, v18[22], 0LL);
      if ( StringFromArrayInPool == String1 )
        goto LABEL_439;
      v112 = *StringFromArrayInPool++;
      LODWORD(v21) = v112;
      if ( !v112 )
        goto LABEL_443;
      while ( 1 )
      {
LABEL_440:
        v105 = *StringFromArrayInPool;
        if ( !*StringFromArrayInPool )
          goto LABEL_443;
        if ( ((v105 - 72) & 0xFFDF) == 0 )
          break;
        if ( v105 != 39 )
          goto LABEL_950;
        ++StringFromArrayInPool;
        LODWORD(v21) = v21 - 1;
        v148 = (_DWORD)v21 == 0;
        if ( (int)v21 > 0 )
        {
          do
          {
            if ( !*StringFromArrayInPool )
              break;
            if ( *StringFromArrayInPool == 39 )
              break;
            ++StringFromArrayInPool;
            LODWORD(v21) = v21 - 1;
          }
          while ( (int)v21 > 0 );
          v148 = (_DWORD)v21 == 0;
        }
        if ( !v148 && *StringFromArrayInPool )
        {
LABEL_950:
          ++StringFromArrayInPool;
          LODWORD(v21) = v21 - 1;
          if ( (int)v21 > 0 )
            continue;
        }
        goto LABEL_443;
      }
      if ( StringFromArrayInPool[1] == v105 )
        goto LABEL_742;
LABEL_443:
      v23 = v176;
      goto LABEL_444;
    case 38:
      if ( !v180 || !v9 )
        goto LABEL_796;
      UserOverrideString = GetUserOverrideString((_DWORD)a1, 702, 0, (unsigned int)String1, 86LL, 1);
      v24 = 10;
      if ( UserOverrideString )
      {
        v154 = String1;
      }
      else
      {
        v18 = v181;
        v16 = (WCHAR *)v182;
LABEL_796:
        v154 = (WCHAR *)GetStringFromArrayInPool(v16, v18[23], 0LL);
      }
      v155 = *v154;
      StringFromArrayInPool = v154 + 1;
      v22 = 0;
      v12 = 2;
      LODWORD(v21) = v155;
      v23 = 1;
      if ( !v155 )
        goto LABEL_29;
      while ( 2 )
      {
        if ( *StringFromArrayInPool == 100 )
        {
          ++StringFromArrayInPool;
          LODWORD(v21) = v21 - 1;
          v156 = 0;
          if ( (int)v21 <= 0 )
            goto LABEL_814;
          do
          {
            if ( *StringFromArrayInPool != 100 )
              break;
            ++v156;
            ++StringFromArrayInPool;
            LODWORD(v21) = v21 - 1;
          }
          while ( (int)v21 > 0 );
          if ( !v156 )
          {
LABEL_814:
            v23 = 0;
            goto LABEL_29;
          }
          if ( v156 == 1 )
            goto LABEL_29;
        }
        else
        {
          if ( *StringFromArrayInPool == 39 )
          {
            ++StringFromArrayInPool;
            LODWORD(v21) = v21 - 1;
            v157 = (_DWORD)v21 == 0;
            if ( (int)v21 > 0 )
            {
              do
              {
                if ( *StringFromArrayInPool == 39 )
                  break;
                ++StringFromArrayInPool;
                LODWORD(v21) = v21 - 1;
              }
              while ( (int)v21 > 0 );
              v157 = (_DWORD)v21 == 0;
            }
            if ( v157 )
              goto LABEL_29;
          }
          ++StringFromArrayInPool;
          LODWORD(v21) = v21 - 1;
        }
        if ( (int)v21 <= 0 )
          goto LABEL_29;
        continue;
      }
    case 39:
      if ( !v180 || !v9 )
        goto LABEL_830;
      v158 = GetUserOverrideString((_DWORD)a1, 702, 0, (unsigned int)String1, 86LL, 1);
      v24 = 10;
      if ( v158 )
      {
        StringFromArrayInPool = String1;
        v23 = 1;
LABEL_819:
        LODWORD(v21) = 86;
        goto LABEL_820;
      }
      v18 = v181;
      v16 = (WCHAR *)v182;
LABEL_830:
      StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v16, v18[23], 0LL);
      v23 = v161 + 1;
      if ( StringFromArrayInPool == String1 )
        goto LABEL_819;
      v162 = *StringFromArrayInPool++;
      LODWORD(v21) = v162;
      if ( !v162 )
      {
        v22 = 0;
        goto LABEL_845;
      }
LABEL_820:
      v22 = 0;
      break;
    case 40:
      v12 = 1;
      if ( !v180 || !v9 )
        goto LABEL_481;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 638, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v18 = v181;
        v16 = (WCHAR *)v182;
LABEL_481:
        StringFromArrayInPool = &v16[v18[19]];
      }
      goto LABEL_25;
    case 41:
      v12 = 1;
      if ( !v180 || !v9 )
        goto LABEL_493;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 670, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v18 = v181;
        v16 = (WCHAR *)v182;
LABEL_493:
        StringFromArrayInPool = &v16[v18[20]];
      }
      goto LABEL_25;
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
      v42 = v18[47];
      v43 = (unsigned int)(v19 - 41);
      goto LABEL_91;
    case 48:
      v42 = v18[47];
      v43 = 0LL;
      goto LABEL_91;
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
      v42 = v18[48];
      v43 = (unsigned int)(v19 - 48);
      goto LABEL_91;
    case 55:
      v42 = v18[48];
      v43 = 0LL;
      goto LABEL_91;
    case 56:
    case 57:
    case 58:
    case 59:
    case 60:
    case 61:
    case 62:
    case 63:
    case 64:
    case 65:
    case 66:
    case 67:
      v20 = v18[51];
      if ( (_DWORD)v20 && v186 || (v20 = v18[49], (_DWORD)v20) )
        StringFromArrayInPool = &v16[*(unsigned int *)&v16[2 * v19 - 111 + v20]];
      else
        StringFromArrayInPool = v16;
      goto LABEL_24;
    case 68:
    case 69:
    case 70:
    case 71:
    case 72:
    case 73:
    case 74:
    case 75:
    case 76:
    case 77:
    case 78:
    case 79:
      v37 = v18[52];
      if ( (_DWORD)v37 && v186 || (v37 = v18[50], (_DWORD)v37) )
        StringFromArrayInPool = &v16[*(unsigned int *)&v16[2 * v19 - 135 + v37]];
      else
        StringFromArrayInPool = v16;
      goto LABEL_24;
    case 80:
      v12 = 1;
      if ( !v180 || !v9 )
        goto LABEL_666;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 290, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v18 = v181;
        v16 = (WCHAR *)v182;
LABEL_666:
        StringFromArrayInPool = &v16[v18[17]];
      }
      goto LABEL_25;
    case 81:
      v12 = 1;
      if ( !v180 || !v9 )
        goto LABEL_532;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 302, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v18 = v181;
        v16 = (WCHAR *)v182;
LABEL_532:
        StringFromArrayInPool = &v16[v18[18]];
      }
      goto LABEL_25;
    case 82:
      v12 = 2;
      if ( !v180 || !v9 )
        goto LABEL_670;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1206LL, v179)
        || ((v66 = v179[0], v179[0] > 0xFu) ? (v67 = -1) : (v67 = v179[0]), v67 == -1) )
      {
        v18 = v181;
LABEL_670:
        v66 = *((_WORD *)v18 + 10);
      }
      if ( v66 )
      {
        switch ( v66 )
        {
          case 1:
          case 6:
          case 9:
          case 13:
          case 14:
            break;
          case 2:
          case 7:
          case 10:
          case 12:
            goto LABEL_674;
          case 3:
          case 11:
            goto LABEL_672;
          default:
            goto LABEL_675;
        }
      }
LABEL_261:
      LODWORD(v21) = 0;
      v25 = 3;
      v24 = 10;
      v23 = 3;
      v22 = 0;
      goto LABEL_30;
    case 83:
      v12 = 2;
      if ( !v180 || !v9 )
        goto LABEL_678;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1206LL, v179)
        || ((v68 = v179[0], v179[0] > 0xFu) ? (v69 = -1) : (v69 = v179[0]), v69 == -1) )
      {
        v18 = v181;
LABEL_678:
        v68 = *((_WORD *)v18 + 10);
      }
      if ( v68 )
      {
        switch ( v68 )
        {
          case 1:
          case 6:
          case 9:
          case 13:
            goto LABEL_261;
          case 2:
          case 7:
          case 10:
          case 12:
LABEL_674:
            LODWORD(v21) = 0;
            v23 = 4;
            v24 = 10;
            v22 = 0;
            goto LABEL_29;
          case 3:
          case 11:
LABEL_672:
            LODWORD(v21) = 0;
            v23 = 2;
            goto LABEL_673;
          case 4:
          case 14:
          case 15:
            break;
          default:
LABEL_675:
            LODWORD(v21) = 0;
            v23 = 1;
            v24 = 10;
            v22 = 0;
            goto LABEL_29;
        }
      }
      LODWORD(v21) = 0;
      v22 = 0;
      v24 = 10;
      v23 = 0;
      goto LABEL_29;
    case 84:
      v12 = 2;
      if ( !v180 || !v9 )
        goto LABEL_682;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1204LL, v179)
        || ((v64 = v179[0], v179[0] > 3u) ? (v65 = -1) : (v65 = v179[0]), v65 == -1) )
      {
        v18 = v181;
LABEL_682:
        v64 = *((_WORD *)v18 + 9);
      }
      LODWORD(v21) = 0;
      v24 = 10;
      v22 = 0;
      v23 = ((v64 - 1) & 0xFFFD) != 0;
      goto LABEL_29;
    case 85:
      v12 = 2;
      if ( !v180 || !v9 )
        goto LABEL_685;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1204LL, v179)
        || ((v70 = v179[0], v179[0] > 3u) ? (v71 = -1) : (v71 = v179[0]), v71 == -1) )
      {
        v18 = v181;
LABEL_685:
        v70 = *((_WORD *)v18 + 9);
      }
      LODWORD(v21) = 0;
      v22 = 0;
      v24 = 10;
      v23 = v70 >= 2u;
      goto LABEL_29;
    case 86:
      v12 = 2;
      if ( !v180 || !v9 )
        goto LABEL_688;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1206LL, v179)
        || ((v72 = v179[0], v179[0] > 0xFu) ? (v73 = -1) : (v73 = v179[0]), v73 == -1) )
      {
        v18 = v181;
LABEL_688:
        v72 = *((_WORD *)v18 + 10);
      }
      if ( v72 >= 4u && (v72 <= 8u || v72 == 10 || v72 == 13 || v72 == 15) )
      {
        v22 = 0;
        v74 = 0;
      }
      else
      {
        v74 = 1;
        v22 = 0;
      }
      LODWORD(v21) = 0;
      v23 = v74;
      v24 = 10;
      goto LABEL_29;
    case 87:
      v12 = 2;
      if ( !v180 || !v9 )
        goto LABEL_696;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1206LL, v179)
        || ((v75 = v179[0], v179[0] > 0xFu) ? (v76 = -1) : (v76 = v179[0]), v76 == -1) )
      {
        v18 = v181;
LABEL_696:
        v75 = *((_WORD *)v18 + 10);
      }
      LODWORD(v21) = 0;
      v24 = 10;
      v23 = v75 >= 8u;
      v22 = 0;
      goto LABEL_29;
    case 88:
      if ( v17 )
        goto LABEL_879;
      if ( !v8 )
        return 16LL;
      if ( v8 < 16 )
        goto LABEL_946;
      v95 = v18[43];
      if ( (_DWORD)v95 )
        v96 = (__int64)&v16[v95];
      else
        v96 = *(_QWORD *)(*((_QWORD *)a1 + 13) + 48LL)
            + 2LL * *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1 + 13) + 40LL) + 172LL);
      memmove_0(v6, (const void *)(v96 + 2), 0x20uLL);
      return 16LL;
    case 89:
      if ( (*((_DWORD *)a1 + 19) & 0x20000) != 0 )
        goto LABEL_575;
      v50 = v18[33];
      goto LABEL_204;
    case 90:
      if ( (*((_DWORD *)a1 + 19) & 0x40000) == 0 )
      {
        StringFromArrayInPool = (WCHAR *)((char *)KeyHandle + 2 * *(unsigned int *)(v184 + 156));
        goto LABEL_24;
      }
      GetRegionName(*((_QWORD *)a1 + 2), String1);
      goto LABEL_558;
    case 91:
      v24 = 10;
      v12 = 4;
      if ( (*((_DWORD *)a1 + 19) & 0x40000) == 0 )
        goto LABEL_615;
      if ( (unsigned int)GetRegionName(*((_QWORD *)a1 + 2), String1) )
      {
        v140 = (unsigned int *)GetGeoInfoFromRegionName(String1);
        LODWORD(v21) = 0;
        v25 = 3;
        v23 = v176;
        v24 = 10;
        v22 = 0;
        if ( v140 )
          v11 = *v140;
        else
          v11 = 39070;
      }
      else
      {
        v24 = 10;
LABEL_615:
        v25 = 3;
        LODWORD(v21) = 0;
        v22 = 0;
        v38 = *((_DWORD *)a1 + 18) < 5u;
        v23 = v176;
        if ( v38 )
          v11 = *(unsigned __int16 *)(v184 + 118);
        else
          v11 = *(_DWORD *)(v184 + 308);
      }
      goto LABEL_30;
    case 92:
      StringFromArrayInPool = (WCHAR *)*((_QWORD *)a1 + 4);
      v22 = 0;
      goto LABEL_106;
    case 93:
      v12 = 1;
      StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v16, v18[26], 0LL);
      goto LABEL_25;
    case 94:
      v50 = v18[74];
      goto LABEL_204;
    case 96:
    case 97:
    case 98:
    case 99:
    case 100:
    case 101:
    case 102:
      v42 = v18[71];
      v43 = ((int)v19 - 95) % 7u;
      goto LABEL_91;
    case 103:
      if ( (*((_DWORD *)a1 + 19) & 0x20000) != 0 )
      {
LABEL_575:
        GetLanguageName(*((_QWORD *)a1 + 2), String1);
        goto LABEL_558;
      }
      v50 = v18[44];
LABEL_204:
      StringFromArrayInPool = &v16[v50];
      goto LABEL_24;
    case 105:
      StringFromArrayInPool = &v16[v18[62]];
      goto LABEL_24;
    case 106:
      StringFromArrayInPool = &v16[v18[63]];
      goto LABEL_24;
    case 107:
      StringFromArrayInPool = &v16[v18[64]];
      goto LABEL_24;
    case 108:
      if ( (*((_DWORD *)a1 + 19) & 0x10000) == 0 )
        goto LABEL_434;
      if ( (unsigned int)GetScriptName(*((_QWORD *)a1 + 2), String1) )
      {
        v190 = 59;
        goto LABEL_558;
      }
      v18 = v181;
      v16 = (WCHAR *)v182;
LABEL_434:
      StringFromArrayInPool = &v16[v18[75]];
      goto LABEL_24;
    case 109:
      StringFromArrayInPool = (WCHAR *)*((_QWORD *)a1 + 3);
      goto LABEL_25;
    case 110:
      StringFromArrayInPool = &v16[v18[69]];
      goto LABEL_24;
    case 111:
      if ( !word_18033A570 )
        word_18033A570 = GetSystemDefaultUILanguage();
      if ( (*((_DWORD *)a1 + 19) & 0x10000) != 0 )
        goto LABEL_556;
      v131 = a1[40];
      if ( (_WORD)v131 == 4096 )
      {
        LODWORD(v21) = 0;
      }
      else
      {
        LODWORD(v21) = GetStringTableEntry(v131, String1, 86LL, 1LL);
        if ( (_DWORD)v21 )
          goto LABEL_555;
      }
      v132 = GetUserDefaultUILanguage();
      v133 = *((_QWORD *)a1 + 5);
      if ( (v132 & 0x3FF) == 9 )
        v134 = *(_DWORD *)(v133 + 136);
      else
        v134 = *(_DWORD *)(v133 + 140);
LABEL_564:
      v12 = 1;
      StringFromArrayInPool = (WCHAR *)(*((_QWORD *)a1 + 6) + 2LL * v134);
      goto LABEL_26;
    case 112:
      v24 = 10;
      v12 = 2;
      if ( (*((_DWORD *)a1 + 19) & 0x10000) != 0 )
      {
        v46 = DeriveReadingLayout(*((_QWORD *)a1 + 2));
        v24 = 10;
        v22 = 0;
      }
      else if ( *((_DWORD *)a1 + 18) < 3u || (v46 = *((_WORD *)v18 + 113), v46 > 3u) )
      {
        v22 = 0;
        v46 = *((__int16 *)v18 + 113) < 0;
      }
      else
      {
        v22 = 0;
      }
      LODWORD(v21) = 0;
      v23 = v46;
      goto LABEL_29;
    case 113:
      LODWORD(v21) = 0;
      v12 = 2;
      v23 = (*((_DWORD *)a1 + 19) >> 4) & 1;
      v22 = 0;
      v24 = 10;
      goto LABEL_29;
    case 114:
      if ( (*((_DWORD *)a1 + 19) & 0x10000) != 0 )
        goto LABEL_565;
      v50 = v18[59];
      goto LABEL_204;
    case 115:
      if ( (*((_DWORD *)a1 + 19) & 0x10000) != 0 )
      {
LABEL_565:
        GetConstructedLocaleName(String1);
        goto LABEL_558;
      }
      v51 = *(unsigned int *)(v184 + 240);
      goto LABEL_207;
    case 116:
      v23 = *((_WORD *)v18 + 110);
      LODWORD(v21) = 0;
      v12 = 2;
      v22 = 0;
      v24 = 10;
      goto LABEL_29;
    case 117:
      v23 = *((_WORD *)v18 + 111);
      LODWORD(v21) = 0;
      v12 = 2;
      v22 = 0;
      v24 = 10;
      goto LABEL_29;
    case 118:
      StringFromArrayInPool = &v16[v18[61]];
      goto LABEL_24;
    case 119:
      StringFromArrayInPool = (WCHAR *)"0 ";
      goto LABEL_408;
    case 120:
      v12 = 1;
      if ( v180 && v9 )
      {
        GetUserDefaultCalendarId(a1);
        v18 = v181;
        v16 = (WCHAR *)v182;
      }
      if ( *((_DWORD *)a1 + 18) < 6u )
      {
        StringFromArrayInPool = &v16[v18[65]];
        goto LABEL_25;
      }
      v103 = v18[80];
      v104 = (__int64)v16;
      goto LABEL_432;
    case 121:
      v12 = 1;
      if ( !v180 || !v9 )
        goto LABEL_699;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 476, (unsigned int)String1, 86LL, 1) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v18 = v181;
        v16 = (WCHAR *)v182;
LABEL_699:
        StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v16, v18[70], 0LL);
      }
      goto LABEL_25;
    case 122:
      v38 = *((_DWORD *)a1 + 18) < 3u;
      v23 = v176;
      LODWORD(v21) = 0;
      if ( !v38 )
      {
        v12 = 1;
        v24 = 0;
        StringFromArrayInPool = &v16[v18[1]];
        goto LABEL_78;
      }
      v22 = 0;
      StringFromArrayInPool = L"dflt";
      v24 = 0;
      goto LABEL_29;
    case 123:
      v130 = *((_QWORD *)a1 + 13);
      v22 = 0;
      LODWORD(v21) = 0;
      v24 = 0;
      v23 = v176;
      StringFromArrayInPool = *(WCHAR **)(v130 + 32);
      goto LABEL_29;
    case 124:
      if ( v180 && v9 )
      {
        GetUserDefaultCalendarId(a1);
        GetUserDefaultCalendarId(a1);
        v18 = v181;
        v16 = (WCHAR *)v182;
      }
      v38 = *((_DWORD *)a1 + 18) < 4u;
      v23 = v176;
      LODWORD(v21) = 0;
      if ( v38 )
      {
        v22 = 0;
        StringFromArrayInPool = L"dddd, MMMM dd";
        v24 = 0;
        goto LABEL_29;
      }
      v12 = 1;
      v24 = 0;
      StringFromArrayInPool = &v16[v18[76]];
      goto LABEL_78;
    case 125:
      LODWORD(v21) = 0;
      v22 = 0;
      v12 = 2;
      v23 = (*((_DWORD *)a1 + 19) & 0x10000) != 0;
      v24 = 10;
      goto LABEL_29;
    case 126:
      v38 = *((_DWORD *)a1 + 18) < 6u;
      v23 = v176;
      LODWORD(v21) = 0;
      if ( v38 )
      {
        v22 = 0;
        StringFromArrayInPool = L"a";
        v24 = 0;
        goto LABEL_29;
      }
      v12 = 1;
      v24 = 0;
      StringFromArrayInPool = &v16[v18[78]];
      goto LABEL_78;
    case 127:
      v38 = *((_DWORD *)a1 + 18) < 6u;
      v23 = v176;
      LODWORD(v21) = 0;
      if ( v38 )
      {
        v22 = 0;
        StringFromArrayInPool = L"p";
        v24 = 0;
        goto LABEL_29;
      }
      v12 = 1;
      v24 = 0;
      StringFromArrayInPool = &v16[v18[79]];
      goto LABEL_78;
    case 128:
      v12 = 2;
      v24 = 10;
      if ( *((_DWORD *)a1 + 18) >= 7u )
        v144 = *((_WORD *)v18 + 112);
      else
        v144 = *((_WORD *)v18 + 10);
      LODWORD(v21) = 0;
      v23 = v144;
      v22 = 0;
      goto LABEL_29;
    case 129:
      v38 = *((_DWORD *)a1 + 18) < 7u;
      v23 = v176;
      LODWORD(v21) = 0;
      if ( v38 )
      {
        v22 = 0;
        StringFromArrayInPool = L"k0-Windows-US";
        v24 = 0;
      }
      else
      {
        v12 = 1;
        v24 = 0;
        StringFromArrayInPool = &v16[v18[81]];
        v22 = 0;
      }
      goto LABEL_29;
    default:
      goto LABEL_879;
  }
  while ( 1 )
  {
    v159 = *StringFromArrayInPool;
    if ( !*StringFromArrayInPool )
      goto LABEL_845;
    if ( v159 == 77 )
      break;
    if ( v159 == 39 )
    {
      ++StringFromArrayInPool;
      LODWORD(v21) = v21 - 1;
      v163 = (_DWORD)v21 == 0;
      if ( (int)v21 > 0 )
      {
        do
        {
          if ( !*StringFromArrayInPool )
            break;
          if ( *StringFromArrayInPool == 39 )
            break;
          ++StringFromArrayInPool;
          LODWORD(v21) = v21 - 1;
        }
        while ( (int)v21 > 0 );
        v163 = (_DWORD)v21 == 0;
      }
      if ( v163 || !*StringFromArrayInPool )
        goto LABEL_845;
    }
    ++StringFromArrayInPool;
    LODWORD(v21) = v21 - 1;
LABEL_842:
    if ( (int)v21 <= 0 )
      goto LABEL_845;
  }
  ++StringFromArrayInPool;
  LODWORD(v21) = v21 - 1;
  v160 = 0;
  if ( (int)v21 > 0 )
  {
    do
    {
      if ( *StringFromArrayInPool != 77 )
        break;
      ++v160;
      ++StringFromArrayInPool;
      LODWORD(v21) = v21 - 1;
    }
    while ( (int)v21 > 0 );
    if ( v160 )
    {
      if ( v160 == 1 )
        goto LABEL_845;
      goto LABEL_842;
    }
  }
  v23 = 0;
LABEL_845:
  v12 = 2;
LABEL_29:
  v25 = 3;
LABEL_30:
  if ( v17 )
  {
    if ( v24 )
    {
LABEL_47:
      if ( v183 < 2 )
      {
        if ( !v183 )
          return 2LL;
        goto LABEL_946;
      }
      if ( v12 != 1 )
      {
        if ( v12 == 2 )
          v11 = v23;
        goto LABEL_51;
      }
      if ( (unsigned int)NlsConvertStringToIntegerW((__int16 *)StringFromArrayInPool + 1, v24, -1, &v187) )
      {
        v11 = v187;
LABEL_51:
        *(_DWORD *)v6 = v11;
        return 2LL;
      }
    }
LABEL_879:
    SetLastError_0(0x3ECu);
    return 0LL;
  }
  if ( ((v12 - 2) & 0xFFFFFFFD) == 0 )
  {
    if ( v24 != 16 )
    {
      if ( v12 == 2 )
        v11 = v23;
      v39 = v11;
      for ( i = 2; v39 >= 10; v39 /= 0xAu )
        ++i;
      if ( !v183 )
        return (unsigned int)i;
      if ( v183 >= i )
      {
        v6[i - 1] = 0;
        if ( i == 2 )
        {
          result = 2LL;
          *v6 = v11 + 48;
          return result;
        }
        for ( j = i - 2; j >= 0; v11 /= 0xAu )
          v6[j--] = v11 % 0xA + 48;
        return (unsigned int)i;
      }
LABEL_946:
      SetLastError_0(0x7Au);
      return 0LL;
    }
    if ( v183 )
    {
      if ( v183 < 5 )
        goto LABEL_946;
      v6[4] = 0;
      v61 = v6 + 3;
      do
      {
        --v61;
        v62 = v23 & 0xF;
        v63 = 87;
        if ( v62 < 0xAu )
          v63 = 48;
        v23 >>= 4;
        --v25;
        v61[1] = v62 + v63;
      }
      while ( v25 >= 0 );
    }
    return 5LL;
  }
  if ( v12 )
  {
    LODWORD(v21) = *StringFromArrayInPool++;
  }
  else if ( !(_DWORD)v21 )
  {
LABEL_94:
    LODWORD(v21) = NlsStrLenW(StringFromArrayInPool);
  }
  v26 = v183;
  v27 = v21 + 1;
  if ( !v183 )
    return v27;
  if ( v183 < (int)v27 )
    goto LABEL_946;
  if ( (unsigned __int64)v183 > 0x7FFFFFFF || (unsigned __int64)(int)v21 > 0x7FFFFFFE )
  {
    *v6 = v22;
  }
  else
  {
    v28 = (int)v21 - (__int64)v183;
    v29 = v22;
    v30 = (char *)StringFromArrayInPool - (char *)v6;
    while ( v28 + v26 )
    {
      v31 = *(_WORD *)((char *)v6 + v30);
      if ( !v31 )
      {
        if ( v26 )
          break;
LABEL_945:
        --v6;
        v29 = -2147024774;
        break;
      }
      *v6++ = v31;
      if ( !--v26 )
        goto LABEL_945;
    }
    *v6 = v22;
    if ( v29 >= 0 )
      return v27;
  }
  return 0LL;
}
