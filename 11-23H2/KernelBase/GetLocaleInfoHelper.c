/*
 * XREFs of GetLocaleInfoHelper @ 0x180037450
 * Callers:
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     GetLocaleInfoEx @ 0x180036880 (GetLocaleInfoEx.c)
 *     GetLocaleInfoW @ 0x180036AB0 (GetLocaleInfoW.c)
 *     GetCalendarInfoWorker @ 0x180036D80 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     IsValidCalendarType @ 0x18003B30C (IsValidCalendarType.c)
 *     Internal_EnumCalendarInfo @ 0x18003B430 (Internal_EnumCalendarInfo.c)
 *     NlsSetSingleOverride @ 0x18013754C (NlsSetSingleOverride.c)
 *     SetLocaleInfoHelper @ 0x180137E88 (SetLocaleInfoHelper.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x18000D560 (GetUserDefaultUILanguage.c)
 *     GetStringTableEntry @ 0x180011F70 (GetStringTableEntry.c)
 *     GetGeoInfoFromRegionName @ 0x18001F2F4 (GetGeoInfoFromRegionName.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetNlsTebCache @ 0x18003667C (GetNlsTebCache.c)
 *     NlsStrLenW @ 0x1800367DC (NlsStrLenW.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     NlsCheckStaleCache @ 0x180039B10 (NlsCheckStaleCache.c)
 *     WaitForSingleObjectEx @ 0x180039C80 (WaitForSingleObjectEx.c)
 *     GetCSRSSCache @ 0x180039F64 (GetCSRSSCache.c)
 *     GetStringFromArrayInPool @ 0x180039FBC (GetStringFromArrayInPool.c)
 *     GetUserOverrideString @ 0x180039FF0 (GetUserOverrideString.c)
 *     IsValidCodePage @ 0x18003A1D0 (IsValidCodePage.c)
 *     GetIDATE @ 0x18003B198 (GetIDATE.c)
 *     GetUserOverrideWord @ 0x18003B220 (GetUserOverrideWord.c)
 *     GetCalendar @ 0x18003BB30 (GetCalendar.c)
 *     CreateEventW @ 0x180043F80 (CreateEventW.c)
 *     UpdateNlsInfoCache @ 0x18005C980 (UpdateNlsInfoCache.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x18005CAFC (OpenRegistryInternationalKeyWrapper.c)
 *     NlsConvertStringToIntegerW @ 0x180064640 (NlsConvertStringToIntegerW.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18007AA94 (NlsInitIsInteractiveUserProcess.c)
 *     GetRegionName @ 0x180081C70 (GetRegionName.c)
 *     GetSystemDefaultUILanguage @ 0x180083100 (GetSystemDefaultUILanguage.c)
 *     UnicodeOnlyLocalesAreUTF8 @ 0x1800840A4 (UnicodeOnlyLocalesAreUTF8.c)
 *     GetLocaleInfoNativeDigits @ 0x1800B1ACC (GetLocaleInfoNativeDigits.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 *     DeriveReadingLayout @ 0x1801364D8 (DeriveReadingLayout.c)
 *     GetConstructedLanguageName @ 0x180136718 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1801368F8 (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x180136AF4 (GetConstructedRegionName.c)
 *     GetFallbackDisplayName @ 0x180136EA0 (GetFallbackDisplayName.c)
 *     GetLanguageName @ 0x180136EE8 (GetLanguageName.c)
 *     GetScriptName @ 0x1801370A0 (GetScriptName.c)
 *     GetUserDefaultCalendarId @ 0x180137170 (GetUserDefaultCalendarId.c)
 */

__int64 __fastcall GetLocaleInfoHelper(int *a1, signed int a2, _WORD *a3, int a4)
{
  signed int v4; // r15d
  int *v5; // r10
  __int64 v6; // rdx
  _BOOL8 v7; // rcx
  unsigned __int16 *FallbackDisplayName; // rsi
  unsigned int v9; // r12d
  unsigned __int16 v10; // r14
  unsigned __int16 *v11; // rdi
  int v12; // r13d
  HANDLE *NlsCache; // r14
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  __int64 v17; // r11
  unsigned int *v18; // r9
  __int64 v19; // r8
  __int64 v20; // r10
  unsigned int v21; // r15d
  struct _TEB *v22; // rcx
  __int64 v23; // rdx
  int v24; // eax
  int v25; // edx
  __int16 v26; // cx
  int v27; // r9d
  __int64 result; // rax
  unsigned int v29; // r8d
  __int64 v30; // rcx
  __int64 v31; // rdx
  int v32; // r9d
  signed __int64 v33; // rsi
  __int16 v34; // ax
  int v35; // ecx
  int v36; // ecx
  int v37; // edx
  int v38; // r14d
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 CSRSSCache; // rax
  UINT v42; // eax
  BOOL valid; // eax
  int v44; // edx
  int k; // r9d
  __int16 v46; // ax
  __int64 v47; // rdx
  unsigned __int16 IDATE; // ax
  __int64 v49; // rax
  __int16 v50; // ax
  _WORD *v51; // rbx
  unsigned __int16 v52; // cx
  __int16 v53; // ax
  __int16 v54; // ax
  __int16 v55; // ax
  __int16 v56; // ax
  __int16 v57; // ax
  __int16 v58; // ax
  __int16 v59; // ax
  HANDLE *NlsTebCache; // rax
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 m; // r10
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
  int v78; // r15d
  unsigned __int16 *StringFromArrayInPool; // rcx
  _WORD *v80; // rcx
  __int64 v81; // r8
  int v82; // edx
  unsigned __int16 *v83; // rcx
  unsigned __int16 *v84; // rdx
  __int64 v85; // r9
  int v86; // r8d
  unsigned __int16 *j; // r11
  int v88; // r15d
  int LocaleInfoHelper; // eax
  unsigned __int16 *v90; // rcx
  __int64 v91; // r8
  int v92; // edx
  char *v93; // rcx
  char *v94; // r8
  __int16 v95; // ax
  unsigned __int16 v96; // ax
  unsigned __int16 *i; // rdx
  wchar_t v98; // ax
  unsigned __int16 *v99; // rsi
  int v100; // eax
  int v101; // eax
  unsigned __int16 v102; // cx
  int v103; // r8d
  int v104; // eax
  int v105; // r8d
  int v106; // eax
  __int64 v107; // r8
  int v108; // ecx
  int v109; // r8d
  int v110; // eax
  unsigned __int16 v111; // cx
  unsigned __int16 v112; // ax
  __int16 v113; // ax
  __int64 v114; // rax
  int v115; // ecx
  __int64 v116; // r9
  int v117; // r10d
  __int16 v118; // r8
  __int64 v119; // rax
  int v120; // eax
  __int64 v121; // rax
  int v122; // ecx
  __int64 v123; // r9
  int v124; // r10d
  __int16 v125; // r8
  __int64 v126; // rax
  int v127; // eax
  __int16 v128; // ax
  HANDLE *Heap; // rax
  unsigned __int16 v130; // cx
  __int64 v131; // rax
  __int64 v132; // rcx
  __int64 GeoInfoFromRegionName; // rax
  __int64 v134; // rax
  __int64 v135; // rcx
  __int64 v136; // rax
  _DWORD *v137; // rax
  int v138; // eax
  __int64 v139; // rax
  __int64 v140; // rax
  unsigned __int16 v141; // ax
  bool v142; // zf
  bool v143; // zf
  bool v144; // zf
  bool v145; // zf
  unsigned int UserDefaultCalendarId; // eax
  __int64 Calendar; // rax
  bool v148; // zf
  bool v149; // zf
  bool v150; // zf
  unsigned __int16 *v151; // rsi
  int v152; // eax
  int v153; // eax
  bool v154; // zf
  unsigned __int16 v155; // ax
  int v156; // eax
  __int16 v157; // r8
  int v158; // eax
  bool v159; // zf
  unsigned int v160; // eax
  __int64 v161; // rax
  UINT v162; // ecx
  BOOL v163; // eax
  unsigned __int16 v164; // cx
  UINT v165; // r15d
  __int16 v166; // ax
  bool v167; // zf
  unsigned int v168; // eax
  __int64 v169; // rax
  __int64 v170; // rcx
  unsigned __int16 *v171; // rax
  int v172; // [rsp+50h] [rbp-B0h]
  _WORD v173[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v174; // [rsp+5Ch] [rbp-A4h]
  int *v175; // [rsp+60h] [rbp-A0h]
  unsigned int *v176; // [rsp+68h] [rbp-98h]
  __int64 v177; // [rsp+70h] [rbp-90h]
  __int64 v178; // [rsp+78h] [rbp-88h]
  int v179; // [rsp+80h] [rbp-80h]
  int v180; // [rsp+84h] [rbp-7Ch]
  int v181; // [rsp+88h] [rbp-78h]
  __int64 v182; // [rsp+90h] [rbp-70h]
  unsigned int v183; // [rsp+98h] [rbp-68h] BYREF
  HANDLE KeyHandle[2]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v185[4]; // [rsp+B0h] [rbp-50h] BYREF
  int v186; // [rsp+B8h] [rbp-48h]

  v175 = a1;
  v179 = 0;
  v4 = a2 & 0xFF00FFFF;
  v172 = 0;
  v173[0] = 0;
  v5 = a1;
  v180 = a4;
  if ( (a2 & 0xFF0000) == 0 )
    v4 = a2;
  v174 = 1;
  v6 = 0LL;
  v7 = 0LL;
  FallbackDisplayName = 0LL;
  v9 = 0;
  v10 = 0;
  v11 = 0LL;
  v12 = 0;
  v183 = *v5;
  if ( v4 >= 0 )
  {
    NlsCache = 0LL;
    IsImpersonating = NtCurrentTeb()->IsImpersonating;
    if ( (_DWORD)IsImpersonating )
    {
      v35 = IsImpersonating - 1;
      if ( !v35 )
      {
        NlsTebCache = GetNlsTebCache(1);
        v5 = v175;
        NlsCache = NlsTebCache;
        NtCurrentTeb()->IsImpersonating = 2;
        goto LABEL_16;
      }
      if ( v35 != 1 )
      {
LABEL_16:
        v142 = v5 == NlsCache[2];
        v10 = v173[0];
        v7 = v142;
        v6 = 1LL;
        goto LABEL_17;
      }
      v36 = 0;
      if ( !BasepIsSecureProcess )
      {
        NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
        if ( !NlsCache )
        {
          Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
          NlsCache = Heap;
          if ( Heap )
          {
            v36 = 1;
            *Heap = 0LL;
            Heap[1] = 0LL;
            Heap[2] = 0LL;
            *((_WORD *)Heap + 842) = 3;
            *((_WORD *)Heap + 843) = 1;
          }
          else
          {
            NlsCache = &gNlsProcessLocalCache;
            v36 = 0;
          }
          v5 = v175;
          NtCurrentTeb()->NlsCache = NlsCache;
        }
        if ( NlsCache != &gNlsProcessLocalCache && (v36 || *((_WORD *)NlsCache + 843) == 1) )
        {
          *((_WORD *)NlsCache + 843) = 1;
          UpdateNlsInfoCache(NlsCache, 0LL);
          v5 = v175;
        }
        goto LABEL_16;
      }
    }
    else
    {
      IsInteractiveUserProcess = gInteractiveLogonUserProcess;
      if ( gInteractiveLogonUserProcess == -1 )
        IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating, 0LL, &gNlsProcessLocalCache);
      if ( IsInteractiveUserProcess )
      {
        CSRSSCache = GetCSRSSCache(IsImpersonating, v6, &gNlsProcessLocalCache);
        v5 = v175;
        NlsCache = (HANDLE *)CSRSSCache;
        goto LABEL_16;
      }
      KeyHandle[0] = gNlsProcessLocalCache;
      if ( !BasepIsSecureProcess )
      {
        if ( gNlsProcessLocalCache
          || (OpenRegistryInternationalKeyWrapper(KeyHandle, &gNlsProcessLocalCache), KeyHandle[0]) )
        {
          if ( !Event || !WaitForSingleObjectEx(Event, 0, 0) )
          {
            word_180378416 = 1;
            RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
            if ( !Event )
              Event = CreateEventW(0LL, 0, 0, 0LL);
            if ( Event )
              NtNotifyChangeKey(KeyHandle[0], Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
            RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
          }
        }
        if ( word_180378416 )
          UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
      }
      v5 = v175;
    }
    NlsCache = &gNlsProcessLocalCache;
    goto LABEL_16;
  }
  v174 = 0;
LABEL_17:
  v17 = *((_QWORD *)v5 + 6);
  v18 = (unsigned int *)*((_QWORD *)v5 + 5);
  v19 = *((_QWORD *)v5 + 8);
  v20 = *((_QWORD *)v5 + 7);
  v177 = v17;
  v176 = v18;
  v182 = v19;
  v178 = v20;
  v181 = v4 & 0x20000000;
  if ( (v4 & 0x10000000) != 0 )
    v179 = 1;
  v21 = v4 & 0xFFFFFFF;
  v185[0] = 0;
  if ( v21 == 4105 )
  {
    v9 = 10;
    if ( !(_DWORD)v6 || !v7 )
    {
      v12 = 2;
      v10 = *(_WORD *)(v17 + 2LL * (v18[31] + 1));
LABEL_87:
      LODWORD(v17) = v172;
LABEL_88:
      v27 = 3;
      goto LABEL_44;
    }
    v22 = NtCurrentTeb();
    v12 = 4;
    v23 = v22->IsImpersonating;
    if ( (_DWORD)v23 )
    {
      v37 = v23 - 1;
      if ( !v37 )
      {
        v11 = (unsigned __int16 *)GetNlsTebCache(1);
        NtCurrentTeb()->IsImpersonating = 2;
        goto LABEL_36;
      }
      if ( v37 != 1 )
      {
LABEL_36:
        v25 = v11[632];
        v26 = -1;
        LODWORD(v11) = v25;
        if ( (unsigned __int16)(v25 - 1) <= 0x17u )
          v26 = v25;
        if ( v26 != -1 && (unsigned __int16)(v25 - 13) > 8u && v25 != 24 )
        {
          v10 = v173[0];
LABEL_42:
          LODWORD(v17) = 0;
LABEL_43:
          v27 = 3;
          goto LABEL_44;
        }
        v10 = v173[0];
        LODWORD(v17) = 0;
        v27 = 3;
        if ( *(_WORD *)(*((_QWORD *)v175 + 6) + 2LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)v175 + 5) + 124LL) + 1)) )
          LODWORD(v11) = *(unsigned __int16 *)(*((_QWORD *)v175 + 6)
                                             + 2LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)v175 + 5) + 124LL) + 1));
        else
          LODWORD(v11) = 1;
        goto LABEL_44;
      }
      v38 = 0;
      if ( !BasepIsSecureProcess )
      {
        v11 = (unsigned __int16 *)NtCurrentTeb()->NlsCache;
        if ( !v11 )
        {
          v171 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
          v11 = v171;
          if ( v171 )
          {
            *(_QWORD *)v171 = 0LL;
            v38 = 1;
            *((_QWORD *)v171 + 1) = 0LL;
            *((_QWORD *)v171 + 2) = 0LL;
            v171[842] = 3;
            v171[843] = 1;
          }
          else
          {
            v11 = (unsigned __int16 *)&gNlsProcessLocalCache;
          }
          NtCurrentTeb()->NlsCache = v11;
        }
        if ( v11 != (unsigned __int16 *)&gNlsProcessLocalCache && (v38 || v11[843] == 1) )
        {
          v11[843] = 1;
          UpdateNlsInfoCache(v11, 0LL);
        }
        goto LABEL_36;
      }
    }
    else
    {
      v24 = gInteractiveLogonUserProcess;
      if ( gInteractiveLogonUserProcess == -1 )
        v24 = NlsInitIsInteractiveUserProcess(v22, v23, v19);
      if ( v24 )
      {
        v11 = (unsigned __int16 *)GetCSRSSCache(v22, v23, v19);
        goto LABEL_36;
      }
      NlsCheckStaleCache(v22, v23, v19);
    }
    v11 = (unsigned __int16 *)&gNlsProcessLocalCache;
    goto LABEL_36;
  }
  if ( v21 == 4100 )
  {
    v42 = *((unsigned __int16 *)v18 + 55);
    v9 = 10;
    v10 = v42;
    v12 = 2;
    if ( (_WORD)v42 != 0xFDE9 )
    {
LABEL_93:
      valid = IsValidCodePage(v42);
      LODWORD(v17) = 0;
      v27 = 3;
      if ( !valid )
        v10 = -535;
      goto LABEL_44;
    }
    v138 = UnicodeOnlyLocalesAreUTF8(v7, v6);
    v10 = 0;
LABEL_344:
    if ( v138 )
      v10 = -535;
    goto LABEL_87;
  }
  if ( v21 <= 0x666 )
  {
    if ( v21 != 1638 )
    {
      switch ( v21 )
      {
        case 1u:
          v9 = 16;
          v10 = **((_WORD **)v175 + 13);
          if ( ((v10 - 3072) & 0xFBFF) == 0 )
          {
            v10 = 3072;
            if ( !v7 )
              v10 = 4096;
          }
          v12 = 2;
          goto LABEL_87;
        case 2u:
          if ( !word_180378620 )
            word_180378620 = GetSystemDefaultUILanguage();
          if ( (v175[19] & 0x10000) != 0 )
            goto LABEL_559;
          v102 = *((_WORD *)v175 + 40);
          if ( v102 != 4096 )
          {
            LODWORD(v17) = GetStringTableEntry(v102, v185, 86, 0);
            v172 = v17;
            if ( (_DWORD)v17 )
            {
              FallbackDisplayName = v185;
              v27 = 3;
              goto LABEL_44;
            }
          }
          v12 = 1;
          FallbackDisplayName = (unsigned __int16 *)GetFallbackDisplayName(v175);
          goto LABEL_87;
        case 3u:
          if ( (v175[19] & 0x20000) != 0 )
          {
            LODWORD(v17) = 0;
            FallbackDisplayName = L"ZZZ";
          }
          else
          {
            v12 = 1;
            FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[32]);
            LODWORD(v17) = 0;
          }
          goto LABEL_88;
        case 4u:
          if ( (v175[19] & 0x10000) != 0 )
            goto LABEL_551;
          v12 = 1;
          FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[35]);
          goto LABEL_87;
        case 5u:
          v9 = 10;
          v12 = 2;
          if ( !v174 || !v7 )
            goto LABEL_581;
          if ( (unsigned int)GetUserOverrideWord(v175, 0LL, 1188LL, v173) )
          {
            v10 = v173[0];
            v128 = v173[0] > 0x3E7u ? -1 : v173[0];
            if ( v128 != -1 )
              goto LABEL_87;
          }
          v20 = v178;
LABEL_581:
          if ( (v175[19] & 0x40000) == 0 )
            goto LABEL_587;
          if ( (unsigned int)GetRegionName(*((_QWORD *)v175 + 2), v185) )
          {
            GeoInfoFromRegionName = GetGeoInfoFromRegionName((__int64)v185);
            if ( !GeoInfoFromRegionName || (v10 = *(_WORD *)(GeoInfoFromRegionName + 78)) == 0 )
LABEL_585:
              v10 = 1;
          }
          else
          {
            v20 = v178;
LABEL_587:
            v10 = *(_WORD *)(v20 + 30);
          }
          goto LABEL_87;
        case 6u:
          if ( (v175[19] & 0x10000) != 0 )
            goto LABEL_589;
          if ( *((_WORD *)v175 + 40) != 4096 )
          {
            LODWORD(v17) = GetStringTableEntry(*(_WORD *)(*((_QWORD *)v175 + 13) + 80LL), v185, 86, 2);
            v172 = v17;
            if ( (_DWORD)v17 )
            {
              FallbackDisplayName = v185;
              goto LABEL_88;
            }
          }
          v142 = (GetUserDefaultUILanguage() & 0x3FF) == 9;
          v134 = *((_QWORD *)v175 + 7);
          if ( v142 )
            v135 = *(unsigned int *)(v134 + 144);
          else
            v135 = *(unsigned int *)(v134 + 148);
          v12 = 1;
          FallbackDisplayName = (unsigned __int16 *)(*((_QWORD *)v175 + 6) + 2 * v135);
          goto LABEL_87;
        case 7u:
        case 0x68u:
          if ( (v175[19] & 0x40000) != 0 )
          {
            v136 = GetGeoInfoFromRegionName((__int64)v185);
            FallbackDisplayName = (unsigned __int16 *)(v136 + 68);
            if ( !v136 )
              FallbackDisplayName = L"ZZZ";
          }
          else
          {
            v12 = 1;
            FallbackDisplayName = (unsigned __int16 *)(v19 + 2LL * *(unsigned int *)(v20 + 180));
          }
          goto LABEL_87;
        case 8u:
          if ( (v175[19] & 0x10000) != 0 )
            goto LABEL_589;
          v12 = 1;
          FallbackDisplayName = (unsigned __int16 *)(v19 + 2LL * *(unsigned int *)(v20 + 148));
          goto LABEL_87;
        case 9u:
          v10 = *((_WORD *)v18 + 54);
          v12 = 2;
          v9 = 16;
          goto LABEL_87;
        case 0xAu:
          v10 = *(_WORD *)(v20 + 30);
          v12 = 2;
          v9 = 10;
          goto LABEL_87;
        case 0xBu:
          v42 = *((unsigned __int16 *)v18 + 56);
          v9 = 10;
          v10 = v42;
          v12 = 2;
          if ( (_WORD)v42 != 0xFDE9 )
            goto LABEL_93;
          v138 = UnicodeOnlyLocalesAreUTF8(v7, &_ImageBase);
          v10 = 1;
          goto LABEL_344;
        case 0xCu:
          v12 = 1;
          if ( !v174 || !v7 )
            goto LABEL_613;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 0, 172, (unsigned int)v185, 86LL, 0) )
            goto LABEL_27;
          v18 = v176;
          v17 = v177;
LABEL_613:
          FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[11]);
          goto LABEL_87;
        case 0xDu:
          v9 = 10;
          v12 = 2;
          if ( !v174 || !v7 )
            goto LABEL_616;
          if ( !(unsigned int)GetUserOverrideWord(v175, 0LL, 1190LL, v173)
            || ((v10 = v173[0], v173[0] > 1u) ? (v113 = -1) : (v113 = v173[0]), v113 == -1) )
          {
            v20 = v178;
LABEL_616:
            v10 = *(_WORD *)(v20 + 32);
          }
          goto LABEL_87;
        case 0xEu:
          v12 = 1;
          if ( !v174 || !v7 )
            goto LABEL_492;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 0, 182, (unsigned int)v185, 86LL, 0) )
            goto LABEL_27;
          v18 = v176;
          v17 = v177;
LABEL_492:
          FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[12]);
          goto LABEL_87;
        case 0xFu:
          v12 = 1;
          if ( !v174 || !v7 )
            goto LABEL_493;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 0, 192, (unsigned int)v185, 86LL, 0) )
            goto LABEL_27;
          v18 = v176;
          v17 = v177;
LABEL_493:
          FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[13]);
          goto LABEL_87;
        case 0x10u:
          if ( !v174 || !v7 )
            goto LABEL_494;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 0, 202, (unsigned int)v185, 86LL, 1) )
          {
            LODWORD(v17) = 0;
            goto LABEL_185;
          }
          v18 = v176;
          v17 = v177;
LABEL_494:
          v114 = v18[9];
          v115 = *(unsigned __int16 *)(v17 + 2 * v114);
          v116 = v17 + 2 * v114;
          if ( (unsigned int)v115 < 0x27 )
          {
            LODWORD(v17) = 0;
            if ( (_WORD)v115 )
            {
              v117 = 0;
              while ( 1 )
              {
                v118 = *(_WORD *)(v116 + 2LL * (int)v17 + 2);
                if ( !v118 )
                  break;
                v119 = v117;
                LODWORD(v17) = v17 + 1;
                v117 += 2;
                v185[v119 + 1] = v118 + 48;
                v185[v119] = 59;
                if ( (int)v17 >= v115 )
                  goto LABEL_499;
              }
              v115 = -1;
            }
LABEL_499:
            if ( (_DWORD)v17 == v115 )
            {
              v120 = 2 * v17;
              LODWORD(v17) = v17 + 1;
              *(_DWORD *)&v185[v120] = 3145787;
            }
            v185[0] = 2 * v17 - 1;
LABEL_185:
            FallbackDisplayName = v185;
            v12 = 1;
            v27 = 3;
            goto LABEL_44;
          }
          goto LABEL_916;
        case 0x11u:
          v9 = 10;
          v12 = 2;
          if ( !v174 || !v7 )
            goto LABEL_502;
          if ( !(unsigned int)GetUserOverrideWord(v175, 0LL, 1194LL, v173)
            || ((v10 = v173[0], v173[0] > 9u) ? (v54 = -1) : (v54 = v173[0]), v54 == -1) )
          {
            v18 = v176;
LABEL_502:
            v10 = *((_WORD *)v18 + 6);
          }
          goto LABEL_87;
        case 0x12u:
          v9 = 10;
          v12 = 2;
          if ( !v174 || !v7 )
            goto LABEL_520;
          if ( !(unsigned int)GetUserOverrideWord(v175, 0LL, 1196LL, v173)
            || ((v10 = v173[0], v173[0] > 1u) ? (v77 = -1) : (v77 = v173[0]), v77 == -1) )
          {
            v18 = v176;
LABEL_520:
            v10 = *((_WORD *)v18 + 11);
          }
          goto LABEL_87;
        case 0x13u:
          v12 = 1;
          if ( !v174 || !v7 )
            goto LABEL_532;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 0, 224, (unsigned int)v185, 86LL, 0) )
            goto LABEL_27;
          v18 = v176;
          v17 = v177;
LABEL_532:
          FallbackDisplayName = (unsigned __int16 *)GetLocaleInfoNativeDigits(v18, v17, v185);
          goto LABEL_87;
        case 0x14u:
          v12 = 1;
          if ( !v174 || !v7 )
            goto LABEL_503;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 0, 1212, (unsigned int)v185, 86LL, 0) )
            goto LABEL_27;
          v19 = v182;
          v20 = v178;
LABEL_503:
          if ( (v175[19] & 0x40000) == 0 )
            goto LABEL_504;
          if ( !(unsigned int)GetRegionName(*((_QWORD *)v175 + 2), v185) )
          {
            v19 = v182;
            v20 = v178;
            goto LABEL_504;
          }
          v139 = GetGeoInfoFromRegionName((__int64)v185);
          if ( !v139 || (FallbackDisplayName = (unsigned __int16 *)(v139 + 88), v12 = 0, v139 == -88) )
          {
            v19 = v182;
            v20 = v178;
LABEL_504:
            v49 = *(unsigned int *)(v20 + 56);
            goto LABEL_194;
          }
          goto LABEL_42;
        case 0x15u:
          v12 = 1;
          if ( !v174 || !v7 )
            goto LABEL_192;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 1242, 0, (unsigned int)v185, 86LL, 1) )
            goto LABEL_27;
          v19 = v182;
          v20 = v178;
LABEL_192:
          if ( (v175[19] & 0x40000) == 0 )
            goto LABEL_193;
          if ( (unsigned int)GetRegionName(*((_QWORD *)v175 + 2), v185) )
          {
            v140 = GetGeoInfoFromRegionName((__int64)v185);
            if ( v140 )
            {
              FallbackDisplayName = (unsigned __int16 *)(v140 + 80);
              v12 = 0;
              if ( v140 != -80 )
                goto LABEL_42;
            }
            v19 = v182;
            v20 = v178;
          }
          else
          {
            v19 = v182;
            v20 = v178;
          }
LABEL_193:
          v49 = *(unsigned int *)(v20 + 160);
LABEL_194:
          FallbackDisplayName = (unsigned __int16 *)(v19 + 2 * v49);
          goto LABEL_42;
        case 0x16u:
          v12 = 1;
          if ( !v174 || !v7 )
            goto LABEL_505;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 0, 248, (unsigned int)v185, 86LL, 0) )
            goto LABEL_27;
          v18 = v176;
          v17 = v177;
LABEL_505:
          FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[15]);
          goto LABEL_87;
        case 0x17u:
          v12 = 1;
          if ( !v174 || !v7 )
            goto LABEL_506;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 0, 258, (unsigned int)v185, 86LL, 0) )
            goto LABEL_27;
          v18 = v176;
          v17 = v177;
LABEL_506:
          FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[16]);
          goto LABEL_87;
        case 0x18u:
          v12 = 1;
          if ( !v174 || !v7 )
            goto LABEL_507;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 0, 268, (unsigned int)v185, 86LL, 1) )
            goto LABEL_27;
          v18 = v176;
          v17 = v177;
LABEL_507:
          v121 = v18[10];
          v122 = *(unsigned __int16 *)(v17 + 2 * v121);
          v123 = v17 + 2 * v121;
          if ( (unsigned int)v122 >= 0x27 )
            goto LABEL_916;
          LODWORD(v17) = 0;
          if ( !(_WORD)v122 )
            goto LABEL_512;
          v124 = 0;
          while ( 1 )
          {
            v125 = *(_WORD *)(v123 + 2LL * (int)v17 + 2);
            if ( !v125 )
              break;
            v126 = v124;
            LODWORD(v17) = v17 + 1;
            v124 += 2;
            v185[v126 + 1] = v125 + 48;
            v185[v126] = 59;
            if ( (int)v17 >= v122 )
              goto LABEL_512;
          }
          v122 = -1;
LABEL_512:
          if ( (_DWORD)v17 == v122 )
          {
            v127 = 2 * v17;
            LODWORD(v17) = v17 + 1;
            *(_DWORD *)&v185[v127] = 3145787;
          }
          FallbackDisplayName = v185;
          v185[0] = 2 * v17 - 1;
          goto LABEL_43;
        case 0x19u:
        case 0x1Au:
          v9 = 10;
          v12 = 2;
          if ( !v174 || !v7 )
            goto LABEL_515;
          if ( !(unsigned int)GetUserOverrideWord(v175, 0LL, 1202LL, v173)
            || ((v10 = v173[0], v173[0] > 9u) ? (v50 = -1) : (v50 = v173[0]), v50 == -1) )
          {
            v20 = v178;
LABEL_515:
            v10 = *(_WORD *)(v20 + 16);
          }
          goto LABEL_87;
        case 0x1Bu:
          v9 = 10;
          v12 = 2;
          if ( !v174 || !v7 )
            goto LABEL_516;
          if ( !(unsigned int)GetUserOverrideWord(v175, 0LL, 1204LL, v173)
            || ((v10 = v173[0], v173[0] > 3u) ? (v55 = -1) : (v55 = v173[0]), v55 == -1) )
          {
            v18 = v176;
LABEL_516:
            v10 = *((_WORD *)v18 + 9);
          }
          goto LABEL_87;
        case 0x1Cu:
          v9 = 10;
          v12 = 2;
          if ( !v174 || !v7 )
            goto LABEL_517;
          if ( !(unsigned int)GetUserOverrideWord(v175, 0LL, 1206LL, v173)
            || ((v10 = v173[0], v173[0] > 0xFu) ? (v56 = -1) : (v56 = v173[0]), v56 == -1) )
          {
            v18 = v176;
LABEL_517:
            v10 = *((_WORD *)v18 + 10);
          }
          goto LABEL_87;
        case 0x1Du:
          v88 = 0;
          LocaleInfoHelper = GetLocaleInfoHelper(v175, ((v174 ^ 1u) << 31) + 31, v185, 86LL);
          FallbackDisplayName = (unsigned __int16 *)&pszBase;
          if ( LocaleInfoHelper )
          {
            v90 = v185;
            LODWORD(v17) = LocaleInfoHelper;
            if ( LocaleInfoHelper <= 0 )
              goto LABEL_424;
          }
          else
          {
            v90 = L"M/d/y";
            LODWORD(v17) = 6;
          }
          v91 = 0x100000800001LL;
          while ( 1 )
          {
            v92 = *v90;
            if ( (unsigned __int16)(v92 - 77) <= 0x2Cu )
            {
              if ( _bittest64(&v91, (unsigned int)(v92 - 77)) )
                break;
            }
            if ( (_WORD)v92 != 39 )
              goto LABEL_919;
            ++v90;
            LODWORD(v17) = v17 - 1;
            v148 = (_DWORD)v17 == 0;
            if ( (int)v17 > 0 )
            {
              do
              {
                if ( *v90 == 39 )
                  break;
                ++v90;
                LODWORD(v17) = v17 - 1;
              }
              while ( (int)v17 > 0 );
              v148 = (_DWORD)v17 == 0;
            }
            if ( !v148 )
            {
LABEL_919:
              ++v90;
              LODWORD(v17) = v17 - 1;
              if ( (int)v17 > 0 )
                continue;
            }
            goto LABEL_424;
          }
          v93 = (char *)(v90 + 1);
          LODWORD(v17) = v17 - 1;
          v10 = v92;
          if ( (int)v17 > 0 )
          {
            while ( *(_WORD *)v93 == (_WORD)v92 )
            {
              v93 += 2;
              LODWORD(v17) = v17 - 1;
              if ( (int)v17 <= 0 )
                goto LABEL_424;
            }
            v94 = v93;
            if ( v93 )
            {
              while ( 1 )
              {
                v95 = *(_WORD *)v93;
                if ( *(_WORD *)v93 == 100 )
                  break;
                if ( v95 == 121 )
                  goto LABEL_418;
                if ( v95 == 77 )
                  break;
                if ( v95 == 39 )
                {
                  v93 += 2;
                  LODWORD(v17) = v17 - 1;
                  v149 = (_DWORD)v17 == 0;
                  if ( (int)v17 > 0 )
                  {
                    do
                    {
                      if ( *(_WORD *)v93 == 39 )
                        break;
                      v93 += 2;
                      LODWORD(v17) = v17 - 1;
                    }
                    while ( (int)v17 > 0 );
                    v149 = (_DWORD)v17 == 0;
                  }
                  if ( v149 )
                    break;
                }
                v93 += 2;
                LODWORD(v17) = v17 - 1;
                if ( (int)v17 <= 0 )
                  goto LABEL_424;
              }
              if ( (int)v17 <= 0 )
                goto LABEL_424;
LABEL_418:
              if ( (__int64)((v93 - v94) & 0xFFFFFFFFFFFFFFFEuLL) <= 24 )
              {
                for ( i = v185; v94 < v93; v94 += 2 )
                {
                  if ( *(_WORD *)v94 == 39 )
                  {
                    if ( v88 )
                    {
                      if ( v94 < v93 - 2 && *((_WORD *)v94 + 1) == 39 )
                      {
                        *i++ = 39;
                        v94 += 2;
                      }
                      else
                      {
                        v88 = 0;
                      }
                    }
                    else
                    {
                      v88 = 1;
                    }
                  }
                  else
                  {
                    *i++ = *(_WORD *)v94;
                  }
                }
                *i = 0;
                FallbackDisplayName = v185;
                LODWORD(v17) = i - v185;
              }
            }
          }
LABEL_424:
          v98 = *FallbackDisplayName;
          if ( *FallbackDisplayName == 24180 || v98 == 0xB144 )
          {
            v98 = asc_1803405EC[0];
            FallbackDisplayName = L"/";
          }
          v12 = 0;
          v27 = 3;
          if ( !v98 )
            LODWORD(v17) = 0;
          goto LABEL_44;
        case 0x1Eu:
          v78 = 0;
          if ( !v174 || !v7 )
            goto LABEL_473;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 0, 314, (unsigned int)v185, 86LL, 1) )
          {
            StringFromArrayInPool = v185;
          }
          else
          {
            v18 = v176;
            v17 = v177;
LABEL_473:
            StringFromArrayInPool = (unsigned __int16 *)GetStringFromArrayInPool(v17, v18[22], 0LL);
          }
          LODWORD(v17) = *StringFromArrayInPool;
          FallbackDisplayName = (unsigned __int16 *)&pszBase;
          v80 = StringFromArrayInPool + 1;
          if ( !(_DWORD)v17 )
            goto LABEL_389;
          v81 = 0x82100000001LL;
          while ( 1 )
          {
            v82 = (unsigned __int16)*v80;
            if ( (unsigned __int16)(v82 - 72) <= 0x2Bu )
            {
              if ( _bittest64(&v81, (unsigned int)(v82 - 72)) )
                break;
            }
            if ( (_WORD)v82 != 39 )
              goto LABEL_920;
            ++v80;
            LODWORD(v17) = v17 - 1;
            v142 = (_DWORD)v17 == 0;
            if ( (int)v17 > 0 )
            {
              do
              {
                if ( *v80 == 39 )
                  break;
                ++v80;
                LODWORD(v17) = v17 - 1;
              }
              while ( (int)v17 > 0 );
              v142 = (_DWORD)v17 == 0;
            }
            if ( !v142 )
            {
LABEL_920:
              ++v80;
              LODWORD(v17) = v17 - 1;
              if ( (int)v17 > 0 )
                continue;
            }
            goto LABEL_389;
          }
          v83 = v80 + 1;
          LODWORD(v17) = v17 - 1;
          v10 = v82;
          if ( (int)v17 > 0 )
          {
            while ( *v83 == (_WORD)v82 )
            {
              ++v83;
              LODWORD(v17) = v17 - 1;
              if ( (int)v17 <= 0 )
                goto LABEL_389;
            }
            v84 = v83;
            if ( v83 )
            {
              v85 = 0x82000000001LL;
              while ( 1 )
              {
                v86 = *v83;
                if ( (_WORD)v86 == 104 )
                  break;
                if ( (unsigned __int16)(v86 - 72) <= 0x2Bu && _bittest64(&v85, (unsigned int)(v86 - 72)) )
                  goto LABEL_383;
                if ( (_WORD)v86 == 39 )
                {
                  ++v83;
                  LODWORD(v17) = v17 - 1;
                  v143 = (_DWORD)v17 == 0;
                  if ( (int)v17 > 0 )
                  {
                    do
                    {
                      if ( *v83 == 39 )
                        break;
                      ++v83;
                      LODWORD(v17) = v17 - 1;
                    }
                    while ( (int)v17 > 0 );
                    v143 = (_DWORD)v17 == 0;
                  }
                  if ( v143 )
                  {
LABEL_383:
                    if ( (int)v17 <= 0 )
                      goto LABEL_389;
                    break;
                  }
                }
                ++v83;
                LODWORD(v17) = v17 - 1;
                if ( (int)v17 <= 0 )
                  goto LABEL_389;
              }
              for ( j = v185; v84 < v83; ++v84 )
              {
                if ( *v84 == 39 )
                {
                  if ( v78 )
                  {
                    if ( v84 < v83 - 1 && v84[1] == 39 )
                    {
                      *j++ = 39;
                      ++v84;
                    }
                    else
                    {
                      v78 = 0;
                    }
                  }
                  else
                  {
                    v78 = 1;
                  }
                }
                else
                {
                  *j++ = *v84;
                }
              }
              *j = 0;
              FallbackDisplayName = v185;
              v17 = j - v185;
            }
          }
LABEL_389:
          v12 = 0;
          v27 = 3;
          if ( !*FallbackDisplayName )
            LODWORD(v17) = 0;
          goto LABEL_44;
        case 0x1Fu:
          v12 = 1;
          if ( v174 && v7 )
          {
            if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 702, 0, (unsigned int)v185, 86LL, 1) )
              goto LABEL_27;
            UserDefaultCalendarId = GetUserDefaultCalendarId(v175);
            if ( UserDefaultCalendarId == 1 )
            {
              FallbackDisplayName = (unsigned __int16 *)GetStringFromArrayInPool(v177, v176[23], 0LL);
            }
            else
            {
              Calendar = GetCalendar(v175, UserDefaultCalendarId);
              FallbackDisplayName = (unsigned __int16 *)GetStringFromArrayInPool(
                                                          qword_180378670,
                                                          *(unsigned int *)(Calendar + 4),
                                                          0LL);
            }
          }
          else
          {
            FallbackDisplayName = (unsigned __int16 *)GetStringFromArrayInPool(v17, v18[23], 0LL);
          }
          goto LABEL_87;
        case 0x20u:
          v12 = 1;
          if ( v174 && v7 )
          {
            if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 1026, 0, (unsigned int)v185, 86LL, 1) )
              goto LABEL_27;
            v160 = GetUserDefaultCalendarId(v175);
            if ( v160 == 1 )
            {
              FallbackDisplayName = (unsigned __int16 *)GetStringFromArrayInPool(v177, v176[24], 0LL);
            }
            else
            {
              v161 = GetCalendar(v175, v160);
              FallbackDisplayName = (unsigned __int16 *)GetStringFromArrayInPool(
                                                          qword_180378670,
                                                          *(unsigned int *)(v161 + 12),
                                                          0LL);
            }
          }
          else
          {
            FallbackDisplayName = (unsigned __int16 *)GetStringFromArrayInPool(v17, v18[24], 0LL);
          }
          goto LABEL_87;
        case 0x21u:
          v9 = 10;
          v12 = 2;
          if ( (unsigned int)GetLocaleInfoHelper(v175, ((v174 ^ 1u) << 31) + 31, v185, 86LL) )
            FallbackDisplayName = v185;
          else
            FallbackDisplayName = L"y/M/d";
          goto LABEL_122;
        case 0x22u:
          v9 = 10;
          v47 = 2147483680LL;
          if ( v174 )
            v47 = 32LL;
          v12 = 2;
          if ( (unsigned int)GetLocaleInfoHelper(v175, v47, v185, 86LL) )
            FallbackDisplayName = v185;
          else
            FallbackDisplayName = L"d/M/y";
LABEL_122:
          IDATE = GetIDATE(FallbackDisplayName);
          LODWORD(v17) = 0;
          v10 = IDATE;
          v27 = 3;
          if ( IDATE == 0xFFFF )
            v10 = 0;
          goto LABEL_44;
        case 0x23u:
          if ( !v174 || !v7 )
            goto LABEL_461;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 0, 314, (unsigned int)v185, 86LL, 1) )
          {
            FallbackDisplayName = v185;
            v10 = 1;
            v12 = 2;
            v9 = 10;
LABEL_409:
            LODWORD(v17) = 86;
            goto LABEL_410;
          }
          v18 = v176;
          v17 = v177;
LABEL_461:
          FallbackDisplayName = (unsigned __int16 *)GetStringFromArrayInPool(v17, v18[22], 0LL);
          v9 = v103 + 10;
          v10 = v103 + 1;
          v12 = 2;
          if ( FallbackDisplayName == v185 )
            goto LABEL_409;
          v104 = *FallbackDisplayName++;
          LODWORD(v17) = v104;
          if ( !v104 )
            goto LABEL_88;
          while ( 1 )
          {
LABEL_410:
            v96 = *FallbackDisplayName;
            if ( !*FallbackDisplayName )
              goto LABEL_88;
            if ( v96 == 104 )
              goto LABEL_412;
            if ( v96 != 72 )
            {
              if ( v96 != 39 )
                goto LABEL_450;
              ++FallbackDisplayName;
              LODWORD(v17) = v17 - 1;
              v144 = (_DWORD)v17 == 0;
              if ( (int)v17 > 0 )
              {
                do
                {
                  if ( !*FallbackDisplayName )
                    break;
                  if ( *FallbackDisplayName == 39 )
                    break;
                  ++FallbackDisplayName;
                  LODWORD(v17) = v17 - 1;
                }
                while ( (int)v17 > 0 );
                v144 = (_DWORD)v17 == 0;
              }
              if ( !v144 && *FallbackDisplayName )
              {
LABEL_450:
                ++FallbackDisplayName;
                LODWORD(v17) = v17 - 1;
                if ( (int)v17 > 0 )
                  continue;
              }
            }
            goto LABEL_88;
          }
        case 0x24u:
          v9 = 10;
          v10 = 1;
          if ( !v174 || !v7 )
            goto LABEL_754;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 702, 0, (unsigned int)v185, 86LL, 1) )
          {
            v99 = v185;
          }
          else
          {
            v18 = v176;
            v17 = v177;
LABEL_754:
            v99 = (unsigned __int16 *)GetStringFromArrayInPool(v17, v18[23], 0LL);
          }
          v100 = *v99;
          FallbackDisplayName = v99 + 1;
          v12 = 2;
          LODWORD(v17) = v100;
          if ( !v100 )
            goto LABEL_88;
          while ( *FallbackDisplayName != 121 )
          {
            if ( *FallbackDisplayName != 39 )
              goto LABEL_921;
            ++FallbackDisplayName;
            LODWORD(v17) = v17 - 1;
            v150 = (_DWORD)v17 == 0;
            if ( (int)v17 > 0 )
            {
              do
              {
                if ( *FallbackDisplayName == 39 )
                  break;
                ++FallbackDisplayName;
                LODWORD(v17) = v17 - 1;
              }
              while ( (int)v17 > 0 );
              v150 = (_DWORD)v17 == 0;
            }
            if ( !v150 )
            {
LABEL_921:
              ++FallbackDisplayName;
              LODWORD(v17) = v17 - 1;
              if ( (int)v17 > 0 )
                continue;
            }
            goto LABEL_88;
          }
          ++FallbackDisplayName;
          LODWORD(v17) = v17 - 1;
          v101 = 0;
          if ( (int)v17 <= 0 )
            goto LABEL_412;
          do
          {
            if ( *FallbackDisplayName != 121 )
              break;
            ++v101;
            ++FallbackDisplayName;
            LODWORD(v17) = v17 - 1;
          }
          while ( (int)v17 > 0 );
          if ( v101 <= 1 )
            v10 = 0;
          goto LABEL_43;
        case 0x25u:
          if ( !v174 || !v7 )
            goto LABEL_475;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 0, 314, (unsigned int)v185, 86LL, 1) )
          {
            v9 = 10;
            FallbackDisplayName = v185;
            v12 = 2;
LABEL_705:
            LODWORD(v17) = 86;
            goto LABEL_477;
          }
          v18 = v176;
          v17 = v177;
LABEL_475:
          FallbackDisplayName = (unsigned __int16 *)GetStringFromArrayInPool(v17, v18[22], 0LL);
          v9 = v109 + 10;
          v12 = 2;
          if ( FallbackDisplayName == v185 )
            goto LABEL_705;
          v110 = *FallbackDisplayName++;
          LODWORD(v17) = v110;
          if ( !v110 )
            goto LABEL_88;
LABEL_477:
          while ( 1 )
          {
            v111 = *FallbackDisplayName;
            if ( !*FallbackDisplayName )
              goto LABEL_472;
            if ( ((v111 - 72) & 0xFFDF) == 0 )
            {
              v27 = 3;
              if ( FallbackDisplayName[1] == v111 )
                v10 = 1;
              goto LABEL_44;
            }
            if ( v111 == 39 )
            {
              ++FallbackDisplayName;
              LODWORD(v17) = v17 - 1;
              v145 = (_DWORD)v17 == 0;
              if ( (int)v17 > 0 )
              {
                do
                {
                  if ( !*FallbackDisplayName )
                    break;
                  if ( *FallbackDisplayName == 39 )
                    break;
                  ++FallbackDisplayName;
                  LODWORD(v17) = v17 - 1;
                }
                while ( (int)v17 > 0 );
                v145 = (_DWORD)v17 == 0;
              }
              if ( v145 || !*FallbackDisplayName )
                goto LABEL_472;
            }
            ++FallbackDisplayName;
            LODWORD(v17) = v17 - 1;
            if ( (int)v17 <= 0 )
              goto LABEL_88;
          }
        case 0x26u:
          v9 = 10;
          v10 = 1;
          if ( !v174 || !v7 )
            goto LABEL_766;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 702, 0, (unsigned int)v185, 86LL, 1) )
          {
            v151 = v185;
          }
          else
          {
            v18 = v176;
            v17 = v177;
LABEL_766:
            v151 = (unsigned __int16 *)GetStringFromArrayInPool(v17, v18[23], 0LL);
          }
          v152 = *v151;
          FallbackDisplayName = v151 + 1;
          v12 = 2;
          LODWORD(v17) = v152;
          if ( !v152 )
            goto LABEL_43;
          while ( 2 )
          {
            if ( *FallbackDisplayName == 100 )
            {
              ++FallbackDisplayName;
              LODWORD(v17) = v17 - 1;
              v153 = 0;
              if ( (int)v17 > 0 )
              {
                do
                {
                  if ( *FallbackDisplayName != 100 )
                    break;
                  ++v153;
                  ++FallbackDisplayName;
                  LODWORD(v17) = v17 - 1;
                }
                while ( (int)v17 > 0 );
                if ( v153 )
                {
                  if ( v153 == 1 )
                    goto LABEL_43;
LABEL_782:
                  if ( (int)v17 <= 0 )
                    goto LABEL_43;
                  continue;
                }
              }
LABEL_412:
              v10 = 0;
            }
            else
            {
              if ( *FallbackDisplayName != 39 )
                goto LABEL_781;
              ++FallbackDisplayName;
              LODWORD(v17) = v17 - 1;
              v154 = (_DWORD)v17 == 0;
              if ( (int)v17 > 0 )
              {
                do
                {
                  if ( *FallbackDisplayName == 39 )
                    break;
                  ++FallbackDisplayName;
                  LODWORD(v17) = v17 - 1;
                }
                while ( (int)v17 > 0 );
                v154 = (_DWORD)v17 == 0;
              }
              if ( !v154 )
              {
LABEL_781:
                ++FallbackDisplayName;
                LODWORD(v17) = v17 - 1;
                goto LABEL_782;
              }
            }
            break;
          }
          break;
        case 0x27u:
          v9 = 10;
          if ( !v174 || !v7 )
            goto LABEL_798;
          v10 = 1;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 702, 0, (unsigned int)v185, 86LL, 1) )
          {
            FallbackDisplayName = v185;
            v12 = 2;
          }
          else
          {
            v18 = v176;
            v17 = v177;
LABEL_798:
            FallbackDisplayName = (unsigned __int16 *)GetStringFromArrayInPool(v17, v18[23], 0LL);
            v10 = v157 + 1;
            v12 = 2;
            if ( FallbackDisplayName != v185 )
            {
              v158 = *FallbackDisplayName++;
              LODWORD(v17) = v158;
              if ( !v158 )
                goto LABEL_88;
              while ( 1 )
              {
LABEL_789:
                v155 = *FallbackDisplayName;
                if ( !*FallbackDisplayName )
                  goto LABEL_43;
                if ( v155 == 77 )
                {
                  ++FallbackDisplayName;
                  LODWORD(v17) = v17 - 1;
                  v156 = 0;
                  if ( (int)v17 <= 0 )
                    goto LABEL_412;
                  do
                  {
                    if ( *FallbackDisplayName != 77 )
                      break;
                    ++v156;
                    ++FallbackDisplayName;
                    LODWORD(v17) = v17 - 1;
                  }
                  while ( (int)v17 > 0 );
                  if ( !v156 )
                    goto LABEL_412;
                  if ( v156 == 1 )
                    goto LABEL_43;
                }
                else
                {
                  if ( v155 == 39 )
                  {
                    ++FallbackDisplayName;
                    LODWORD(v17) = v17 - 1;
                    v159 = (_DWORD)v17 == 0;
                    if ( (int)v17 > 0 )
                    {
                      do
                      {
                        if ( !*FallbackDisplayName )
                          break;
                        if ( *FallbackDisplayName == 39 )
                          break;
                        ++FallbackDisplayName;
                        LODWORD(v17) = v17 - 1;
                      }
                      while ( (int)v17 > 0 );
                      v159 = (_DWORD)v17 == 0;
                    }
                    if ( v159 || !*FallbackDisplayName )
                      goto LABEL_43;
                  }
                  ++FallbackDisplayName;
                  LODWORD(v17) = v17 - 1;
                }
                if ( (int)v17 <= 0 )
                  goto LABEL_43;
              }
            }
          }
          LODWORD(v17) = 86;
          goto LABEL_789;
        case 0x28u:
          v12 = 1;
          if ( !v174 || !v7 )
            goto LABEL_452;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 0, 638, (unsigned int)v185, 86LL, 0) )
          {
            FallbackDisplayName = v185;
          }
          else
          {
            v18 = v176;
            v17 = v177;
LABEL_452:
            FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[19]);
          }
          goto LABEL_42;
        case 0x29u:
          v12 = 1;
          if ( !v174 || !v7 )
            goto LABEL_481;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 0, 670, (unsigned int)v185, 86LL, 0) )
          {
            FallbackDisplayName = v185;
          }
          else
          {
            v18 = v176;
            v17 = v177;
LABEL_481:
            FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[20]);
          }
          goto LABEL_42;
        case 0x2Au:
        case 0x2Bu:
        case 0x2Cu:
        case 0x2Du:
        case 0x2Eu:
        case 0x2Fu:
          v39 = v18[47];
          v40 = v21 - 41;
          goto LABEL_85;
        case 0x30u:
          v39 = v18[47];
          v40 = 0LL;
          goto LABEL_85;
        case 0x31u:
        case 0x32u:
        case 0x33u:
        case 0x34u:
        case 0x35u:
        case 0x36u:
          v39 = v18[48];
          v40 = v21 - 48;
          goto LABEL_85;
        case 0x37u:
          v39 = v18[48];
          v40 = 0LL;
          goto LABEL_85;
        case 0x38u:
        case 0x39u:
        case 0x3Au:
        case 0x3Bu:
        case 0x3Cu:
        case 0x3Du:
        case 0x3Eu:
        case 0x3Fu:
        case 0x40u:
        case 0x41u:
        case 0x42u:
        case 0x43u:
          v39 = v18[51];
          if ( !(_DWORD)v39 || !v179 )
            v39 = v18[49];
          v40 = v21 - 56;
          goto LABEL_85;
        case 0x44u:
        case 0x45u:
        case 0x46u:
        case 0x47u:
        case 0x48u:
        case 0x49u:
        case 0x4Au:
        case 0x4Bu:
        case 0x4Cu:
        case 0x4Du:
        case 0x4Eu:
        case 0x4Fu:
          v39 = v18[52];
          if ( !(_DWORD)v39 || !v179 )
            v39 = v18[50];
          v40 = v21 - 68;
          goto LABEL_85;
        case 0x50u:
          v12 = 1;
          if ( !v174 || !v7 )
            goto LABEL_533;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 0, 290, (unsigned int)v185, 86LL, 0) )
            goto LABEL_27;
          v18 = v176;
          v17 = v177;
LABEL_533:
          FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[17]);
          goto LABEL_87;
        case 0x51u:
          v12 = 1;
          if ( !v174 || !v7 )
            goto LABEL_518;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 0, 302, (unsigned int)v185, 86LL, 0) )
            goto LABEL_27;
          v18 = v176;
          v17 = v177;
LABEL_518:
          FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[18]);
          goto LABEL_87;
        case 0x52u:
          v9 = 10;
          v12 = 2;
          if ( !v174 || !v7 )
            goto LABEL_646;
          if ( !(unsigned int)GetUserOverrideWord(v175, 0LL, 1206LL, v173)
            || ((v66 = v173[0], v173[0] > 0xFu) ? (v67 = -1) : (v67 = v173[0]), v67 == -1) )
          {
            v18 = v176;
LABEL_646:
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
                goto LABEL_649;
              case 3:
              case 11:
                goto LABEL_648;
              default:
                goto LABEL_585;
            }
          }
LABEL_301:
          LODWORD(v17) = 0;
          v27 = 3;
          v10 = 3;
          goto LABEL_44;
        case 0x53u:
          v9 = 10;
          v12 = 2;
          if ( !v174 || !v7 )
            goto LABEL_652;
          if ( !(unsigned int)GetUserOverrideWord(v175, 0LL, 1206LL, v173)
            || ((v68 = v173[0], v173[0] > 0xFu) ? (v69 = -1) : (v69 = v173[0]), v69 == -1) )
          {
            v18 = v176;
LABEL_652:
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
                goto LABEL_301;
              case 2:
              case 7:
              case 10:
              case 12:
LABEL_649:
                v10 = 4;
                goto LABEL_87;
              case 3:
              case 11:
LABEL_648:
                v10 = 2;
                goto LABEL_87;
              case 4:
              case 14:
              case 15:
                break;
              default:
                goto LABEL_585;
            }
          }
          LODWORD(v17) = 0;
          v10 = 0;
          goto LABEL_43;
        case 0x54u:
          v9 = 10;
          v12 = 2;
          if ( !v174 || !v7 )
            goto LABEL_656;
          if ( !(unsigned int)GetUserOverrideWord(v175, 0LL, 1204LL, v173)
            || ((v64 = v173[0], v173[0] > 3u) ? (v65 = -1) : (v65 = v173[0]), v65 == -1) )
          {
            v18 = v176;
LABEL_656:
            v64 = *((_WORD *)v18 + 9);
          }
          LODWORD(v17) = 0;
          v10 = ((v64 - 1) & 0xFFFD) != 0;
          goto LABEL_43;
        case 0x55u:
          v9 = 10;
          v12 = 2;
          if ( !v174 || !v7 )
            goto LABEL_659;
          if ( !(unsigned int)GetUserOverrideWord(v175, 0LL, 1204LL, v173)
            || ((v70 = v173[0], v173[0] > 3u) ? (v71 = -1) : (v71 = v173[0]), v71 == -1) )
          {
            v18 = v176;
LABEL_659:
            v70 = *((_WORD *)v18 + 9);
          }
          LODWORD(v17) = 0;
          v10 = v70 >= 2u;
          goto LABEL_43;
        case 0x56u:
          v9 = 10;
          v12 = 2;
          if ( !v174 || !v7 )
            goto LABEL_662;
          if ( !(unsigned int)GetUserOverrideWord(v175, 0LL, 1206LL, v173)
            || ((v72 = v173[0], v173[0] > 0xFu) ? (v73 = -1) : (v73 = v173[0]), v73 == -1) )
          {
            v18 = v176;
LABEL_662:
            v72 = *((_WORD *)v18 + 10);
          }
          if ( v72 >= 4u )
          {
            switch ( v72 )
            {
              case 4u:
              case 5u:
              case 6u:
              case 7u:
              case 8u:
              case 0xAu:
              case 0xDu:
              case 0xFu:
                v74 = 0;
                break;
              default:
                goto LABEL_324;
            }
          }
          else
          {
LABEL_324:
            v74 = 1;
          }
          goto LABEL_325;
        case 0x57u:
          v9 = 10;
          v12 = 2;
          if ( !v174 || !v7 )
            goto LABEL_667;
          if ( !(unsigned int)GetUserOverrideWord(v175, 0LL, 1206LL, v173)
            || ((v75 = v173[0], v173[0] > 0xFu) ? (v76 = -1) : (v76 = v173[0]), v76 == -1) )
          {
            v18 = v176;
LABEL_667:
            v75 = *((_WORD *)v18 + 10);
          }
          LODWORD(v17) = 0;
          v10 = v75 >= 8u;
          goto LABEL_43;
        case 0x58u:
          if ( v181 )
            goto LABEL_839;
          if ( !v180 )
            return 16LL;
          if ( v180 < 16 )
            goto LABEL_916;
          v61 = v18[43];
          if ( (_DWORD)v61 )
            v62 = v17 + 2 * v61;
          else
            v62 = *(_QWORD *)(*((_QWORD *)v175 + 13) + 48LL)
                + 2LL * *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v175 + 13) + 40LL) + 172LL);
          memmove_0(a3, (const void *)(v62 + 2), 0x20uLL);
          return 16LL;
        case 0x59u:
          if ( (v175[19] & 0x20000) != 0 )
            goto LABEL_570;
          FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[33]);
          goto LABEL_86;
        case 0x5Au:
          if ( (v175[19] & 0x40000) == 0 )
          {
            v12 = 1;
            FallbackDisplayName = (unsigned __int16 *)(v19 + 2LL * *(unsigned int *)(v20 + 156));
            goto LABEL_87;
          }
          GetRegionName(*((_QWORD *)v175 + 2), v185);
          goto LABEL_27;
        case 0x5Bu:
          v9 = 10;
          v12 = 4;
          if ( (v175[19] & 0x40000) == 0 )
            goto LABEL_608;
          if ( (unsigned int)GetRegionName(*((_QWORD *)v175 + 2), v185) )
          {
            v137 = (_DWORD *)GetGeoInfoFromRegionName((__int64)v185);
            LODWORD(v17) = 0;
            v27 = 3;
            if ( v137 )
              LODWORD(v11) = *v137;
            else
              LODWORD(v11) = 39070;
          }
          else
          {
            v20 = v178;
LABEL_608:
            LODWORD(v17) = 0;
            v27 = 3;
            if ( (unsigned int)v175[18] >= 5 )
              LODWORD(v11) = *(_DWORD *)(v20 + 308);
            else
              LODWORD(v11) = *(unsigned __int16 *)(v20 + 118);
          }
          goto LABEL_44;
        case 0x5Cu:
          FallbackDisplayName = (unsigned __int16 *)*((_QWORD *)v175 + 4);
          goto LABEL_87;
        case 0x5Du:
          v12 = 1;
          FallbackDisplayName = (unsigned __int16 *)GetStringFromArrayInPool(v17, v18[26], 0LL);
          goto LABEL_87;
        case 0x5Eu:
          v12 = 1;
          FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[74]);
          goto LABEL_87;
        case 0x60u:
        case 0x61u:
        case 0x62u:
        case 0x63u:
        case 0x64u:
        case 0x65u:
        case 0x66u:
          v39 = v18[71];
          v40 = (v21 - 95) % 7;
          goto LABEL_85;
        case 0x67u:
          if ( (v175[19] & 0x20000) != 0 )
          {
LABEL_570:
            GetLanguageName(*((_QWORD *)v175 + 2), v185);
            goto LABEL_27;
          }
          FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[44]);
          goto LABEL_86;
        case 0x69u:
          v12 = 1;
          FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[62]);
          goto LABEL_87;
        case 0x6Au:
          v12 = 1;
          FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[63]);
          goto LABEL_87;
        case 0x6Bu:
          v12 = 1;
          FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[64]);
          goto LABEL_87;
        case 0x6Cu:
          if ( (v175[19] & 0x10000) == 0 )
            goto LABEL_367;
          if ( (unsigned int)GetScriptName(*((_QWORD *)v175 + 2), v185) )
          {
            v186 = 59;
            goto LABEL_27;
          }
          v18 = v176;
          v17 = v177;
LABEL_367:
          FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[75]);
          goto LABEL_86;
        case 0x6Du:
          FallbackDisplayName = (unsigned __int16 *)*((_QWORD *)v175 + 3);
          goto LABEL_87;
        case 0x6Eu:
          FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[69]);
          goto LABEL_86;
        case 0x6Fu:
          if ( !word_180378620 )
            word_180378620 = GetSystemDefaultUILanguage();
          if ( (v175[19] & 0x10000) != 0 )
            goto LABEL_551;
          v130 = *((_WORD *)v175 + 40);
          if ( v130 != 4096 )
          {
            LODWORD(v17) = GetStringTableEntry(v130, v185, 86, 1);
            v172 = v17;
            if ( (_DWORD)v17 )
              goto LABEL_554;
          }
          v142 = (GetUserDefaultUILanguage() & 0x3FF) == 9;
          v131 = *((_QWORD *)v175 + 5);
          if ( v142 )
            v132 = *(unsigned int *)(v131 + 136);
          else
            v132 = *(unsigned int *)(v131 + 140);
          v12 = 1;
          FallbackDisplayName = (unsigned __int16 *)(*((_QWORD *)v175 + 6) + 2 * v132);
          goto LABEL_87;
        case 0x70u:
          v12 = 2;
          v9 = 10;
          if ( (v175[19] & 0x10000) != 0 )
          {
            v10 = DeriveReadingLayout(*((_QWORD *)v175 + 2));
          }
          else if ( (unsigned int)v175[18] < 3 || (v10 = *((_WORD *)v18 + 113), v10 > 3u) )
          {
            v10 = *((__int16 *)v18 + 113) < 0;
          }
          LODWORD(v17) = 0;
          goto LABEL_43;
        case 0x71u:
          v12 = 2;
          v9 = 10;
          v10 = ((unsigned int)v175[19] >> 4) & 1;
          goto LABEL_87;
        case 0x72u:
          if ( (v175[19] & 0x10000) != 0 )
            goto LABEL_559;
          FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[59]);
          goto LABEL_86;
        case 0x73u:
          if ( (v175[19] & 0x10000) != 0 )
          {
LABEL_559:
            GetConstructedLocaleName(v185);
            FallbackDisplayName = v185;
            goto LABEL_87;
          }
          FallbackDisplayName = (unsigned __int16 *)(v19 + 2LL * *(unsigned int *)(v20 + 240));
          goto LABEL_86;
        case 0x74u:
          v10 = *((_WORD *)v18 + 110);
          v12 = 2;
          v9 = 10;
          goto LABEL_87;
        case 0x75u:
          v10 = *((_WORD *)v18 + 111);
          v12 = 2;
          v9 = 10;
          goto LABEL_87;
        case 0x76u:
          v12 = 1;
          FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[61]);
          goto LABEL_87;
        case 0x77u:
          FallbackDisplayName = (unsigned __int16 *)"0 ";
          goto LABEL_87;
        case 0x78u:
          v12 = 1;
          if ( v174 && v7 )
          {
            GetUserDefaultCalendarId(v175);
            v18 = v176;
            v17 = v177;
          }
          if ( (unsigned int)v175[18] >= 6 )
            FallbackDisplayName = (unsigned __int16 *)GetStringFromArrayInPool(v17, v18[80], 0LL);
          else
            FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[65]);
          goto LABEL_87;
        case 0x79u:
          v12 = 1;
          if ( !v174 || !v7 )
            goto LABEL_669;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 0, 476, (unsigned int)v185, 86LL, 1) )
            goto LABEL_27;
          v18 = v176;
          v17 = v177;
LABEL_669:
          FallbackDisplayName = (unsigned __int16 *)GetStringFromArrayInPool(v17, v18[70], 0LL);
          goto LABEL_87;
        case 0x7Au:
          if ( (unsigned int)v175[18] < 3 )
          {
            LODWORD(v17) = 0;
            FallbackDisplayName = L"dflt";
          }
          else
          {
            v12 = 1;
            FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[1]);
            LODWORD(v17) = 0;
          }
          goto LABEL_43;
        case 0x7Bu:
          FallbackDisplayName = *(unsigned __int16 **)(*((_QWORD *)v175 + 13) + 32LL);
          goto LABEL_87;
        case 0x7Cu:
          if ( v174 && v7 )
          {
            GetUserDefaultCalendarId(v175);
            GetUserDefaultCalendarId(v175);
            v18 = v176;
            v17 = v177;
          }
          if ( (unsigned int)v175[18] >= 4 )
          {
            v12 = 1;
            FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[76]);
            LODWORD(v17) = 0;
          }
          else
          {
            LODWORD(v17) = 0;
            FallbackDisplayName = L"dddd, MMMM dd";
          }
          goto LABEL_43;
        case 0x7Du:
          v12 = 2;
          v9 = 10;
          v10 = (v175[19] & 0x10000) != 0;
          goto LABEL_87;
        case 0x7Eu:
          if ( (unsigned int)v175[18] >= 6 )
          {
            v12 = 1;
            FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[78]);
            LODWORD(v17) = 0;
          }
          else
          {
            LODWORD(v17) = 0;
            FallbackDisplayName = L"a";
          }
          goto LABEL_43;
        case 0x7Fu:
          if ( (unsigned int)v175[18] >= 6 )
          {
            v12 = 1;
            FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[79]);
            LODWORD(v17) = 0;
          }
          else
          {
            LODWORD(v17) = 0;
            FallbackDisplayName = L"p";
          }
          goto LABEL_43;
        case 0x80u:
          v12 = 2;
          v9 = 10;
          if ( (unsigned int)v175[18] >= 7 )
            v141 = *((_WORD *)v18 + 112);
          else
            v141 = *((_WORD *)v18 + 10);
          v10 = v141;
          goto LABEL_87;
        case 0x81u:
          if ( (unsigned int)v175[18] >= 7 )
          {
            v12 = 1;
            FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[81]);
            LODWORD(v17) = 0;
          }
          else
          {
            LODWORD(v17) = 0;
            FallbackDisplayName = L"k0-Windows-US";
          }
          goto LABEL_88;
        default:
          goto LABEL_839;
      }
      goto LABEL_43;
    }
    v162 = *((unsigned __int16 *)v18 + 55);
    goto LABEL_836;
  }
  if ( v21 <= 0x1001 )
  {
    if ( v21 != 4097 )
    {
      if ( v21 != 2457 )
        goto LABEL_839;
      v162 = *((unsigned __int16 *)v18 + 56);
LABEL_836:
      v9 = 10;
      v10 = v162;
      v12 = 2;
      v163 = IsValidCodePage(v162);
      LODWORD(v17) = 0;
      v27 = 3;
      if ( !v163 )
        v10 = -535;
      goto LABEL_44;
    }
    if ( (v175[19] & 0x10000) != 0 )
    {
LABEL_551:
      GetConstructedLanguageName(v185);
LABEL_27:
      FallbackDisplayName = v185;
    }
    else
    {
      FallbackDisplayName = (unsigned __int16 *)(v17 + 2LL * v18[34]);
LABEL_86:
      v12 = 1;
    }
    goto LABEL_87;
  }
  switch ( v21 )
  {
    case 0x1002u:
      if ( (v175[19] & 0x10000) == 0 )
      {
        FallbackDisplayName = (unsigned __int16 *)(v19 + 2LL * *(unsigned int *)(v20 + 144));
        goto LABEL_86;
      }
LABEL_589:
      GetConstructedRegionName(v185);
      goto LABEL_27;
    case 0x1003u:
      v12 = 1;
      if ( !v174 || !v7 )
        goto LABEL_355;
      if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 0, 314, (unsigned int)v185, 86LL, 1) )
        goto LABEL_27;
      v18 = v176;
      v17 = v177;
LABEL_355:
      FallbackDisplayName = (unsigned __int16 *)GetStringFromArrayInPool(v17, v18[22], 0LL);
      goto LABEL_87;
    case 0x1005u:
      if ( !v174 || !v7 )
        goto LABEL_465;
      if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 0, 314, (unsigned int)v185, 86LL, 1) )
      {
        v9 = 10;
        FallbackDisplayName = v185;
        v12 = 2;
LABEL_871:
        LODWORD(v17) = 86;
        goto LABEL_467;
      }
      v18 = v176;
      v17 = v177;
LABEL_465:
      FallbackDisplayName = (unsigned __int16 *)GetStringFromArrayInPool(v17, v18[22], 0LL);
      v9 = v105 + 10;
      v12 = 2;
      if ( FallbackDisplayName == v185 )
        goto LABEL_871;
      v106 = *FallbackDisplayName++;
      LODWORD(v17) = v106;
      if ( !v106 )
        goto LABEL_88;
LABEL_467:
      v107 = 0x82100000001LL;
      while ( 1 )
      {
        v108 = *FallbackDisplayName;
        if ( !(_WORD)v108 )
          break;
        if ( (_WORD)v108 == 116 )
        {
          v10 = 1;
          goto LABEL_88;
        }
        if ( (unsigned __int16)(v108 - 72) <= 0x2Bu && _bittest64(&v107, (unsigned int)(v108 - 72)) )
          break;
        if ( (_WORD)v108 == 39 )
        {
          ++FallbackDisplayName;
          LODWORD(v17) = v17 - 1;
          v167 = (_DWORD)v17 == 0;
          if ( (int)v17 > 0 )
          {
            do
            {
              if ( !*FallbackDisplayName )
                break;
              if ( *FallbackDisplayName == 39 )
                break;
              ++FallbackDisplayName;
              LODWORD(v17) = v17 - 1;
            }
            while ( (int)v17 > 0 );
            v167 = (_DWORD)v17 == 0;
          }
          if ( v167 || !*FallbackDisplayName )
            break;
        }
        ++FallbackDisplayName;
        LODWORD(v17) = v17 - 1;
        if ( (int)v17 <= 0 )
          goto LABEL_88;
      }
LABEL_472:
      v27 = 3;
      break;
    case 0x1006u:
      v12 = 1;
      if ( v174 && v7 )
      {
        if ( (unsigned int)GetUserOverrideString((_DWORD)v175, 0, 864, (unsigned int)v185, 86LL, 1) )
          goto LABEL_27;
        v168 = GetUserDefaultCalendarId(v175);
        if ( v168 == 1 )
        {
          FallbackDisplayName = (unsigned __int16 *)GetStringFromArrayInPool(v177, v176[25], 0LL);
        }
        else
        {
          v169 = GetCalendar(v175, v168);
          FallbackDisplayName = (unsigned __int16 *)GetStringFromArrayInPool(
                                                      qword_180378670,
                                                      *(unsigned int *)(v169 + 8),
                                                      0LL);
        }
      }
      else
      {
        FallbackDisplayName = (unsigned __int16 *)GetStringFromArrayInPool(v17, v18[25], 0LL);
      }
      goto LABEL_87;
    case 0x1007u:
      FallbackDisplayName = (unsigned __int16 *)(v19 + 2LL * *(unsigned int *)(v20 + 164));
      goto LABEL_86;
    case 0x1008u:
      FallbackDisplayName = (unsigned __int16 *)(v19 + 2LL * *(unsigned int *)(v20 + 168));
      goto LABEL_86;
    case 0x100Au:
      v9 = 10;
      v12 = 2;
      if ( !v174 || !v7 )
        goto LABEL_861;
      if ( !(unsigned int)GetUserOverrideWord(v175, 0LL, 1192LL, v173) )
        goto LABEL_860;
      v10 = v173[0];
      v166 = v173[0];
      if ( (unsigned __int16)(v173[0] - 1) > 0x75u )
        v166 = -1;
      if ( v166 == -1 )
      {
LABEL_860:
        v20 = v178;
LABEL_861:
        v10 = *(_WORD *)(v20 + 120);
      }
      goto LABEL_87;
    case 0x100Bu:
      v170 = v18[31];
      v9 = 10;
      v12 = 2;
      if ( *(_WORD *)(v17 + 2 * v170) > 1u )
        v74 = *(_WORD *)(v17 + 2LL * (unsigned int)(v170 + 2));
      else
        v74 = 0;
LABEL_325:
      LODWORD(v17) = 0;
      v10 = v74;
      goto LABEL_43;
    case 0x100Cu:
      v9 = 10;
      v12 = 2;
      if ( !v174 || !v7 )
        goto LABEL_482;
      if ( (unsigned int)GetUserOverrideWord(v175, 0LL, 1208LL, v173) )
      {
        v10 = v173[0];
        if ( v173[0] > 6u )
          v58 = -1;
        else
          v58 = v173[0];
        if ( v58 != -1 )
          goto LABEL_87;
        v18 = v176;
      }
      else
      {
        v18 = v176;
      }
LABEL_482:
      LODWORD(v17) = 0;
      v112 = *((_WORD *)v18 + 13) - 1;
      v27 = 3;
      v10 = v112;
      if ( v112 == 0xFFFF )
        v10 = 6;
      break;
    case 0x100Du:
      v9 = 10;
      v12 = 2;
      if ( !v174 || !v7 )
        goto LABEL_484;
      if ( !(unsigned int)GetUserOverrideWord(v175, 0LL, 1210LL, v173)
        || ((v10 = v173[0], v173[0] > 2u) ? (v59 = -1) : (v59 = v173[0]), v59 == -1) )
      {
        v18 = v176;
LABEL_484:
        v10 = *((_WORD *)v18 + 14);
      }
      goto LABEL_87;
    case 0x100Eu:
      v39 = v18[51];
      if ( !(_DWORD)v39 || !v179 )
        v39 = v18[49];
      v40 = 12LL;
      goto LABEL_85;
    case 0x100Fu:
      v39 = v18[52];
      if ( !(_DWORD)v39 || !v179 )
        v39 = v18[50];
      v40 = 12LL;
LABEL_85:
      FallbackDisplayName = (unsigned __int16 *)GetStringFromArrayInPool(v17, v39, v40);
      goto LABEL_86;
    case 0x1010u:
      v9 = 10;
      v12 = 2;
      if ( !v174 || !v7 )
        goto LABEL_519;
      if ( !(unsigned int)GetUserOverrideWord(v175, 0LL, 1198LL, v173)
        || ((v10 = v173[0], v173[0] > 4u) ? (v57 = -1) : (v57 = v173[0]), v57 == -1) )
      {
        v18 = v176;
LABEL_519:
        v10 = *((_WORD *)v18 + 7);
      }
      goto LABEL_87;
    case 0x1011u:
      v42 = *((unsigned __int16 *)v18 + 57);
      v9 = 10;
      v10 = v42;
      v12 = 2;
      if ( (_WORD)v42 != 0xFDE9 )
        goto LABEL_93;
      v138 = UnicodeOnlyLocalesAreUTF8(v7, &_ImageBase);
      v10 = 2;
      goto LABEL_344;
    case 0x1012u:
      v165 = *((unsigned __int16 *)v18 + 58);
      v9 = 10;
      v10 = *((_WORD *)v18 + 58);
      v12 = 2;
      if ( !IsValidCodePage(v165) )
      {
        v10 = -535;
        goto LABEL_87;
      }
      if ( v165 != 37 )
        goto LABEL_87;
      if ( v181 )
        goto LABEL_46;
      LODWORD(v17) = 0;
      FallbackDisplayName = L"037";
      v12 = 0;
      v27 = 3;
      goto LABEL_51;
    case 0x1013u:
      v164 = *((_WORD *)v175 + 40);
      if ( v164 != 4096 && (LODWORD(v17) = GetStringTableEntry(v164, v185, 86, (HIWORD(v183) & 0xF) + 7), (_DWORD)v17)
        || (LODWORD(v17) = GetStringTableEntry(0, v185, 86, 7), (_DWORD)v17) )
      {
LABEL_554:
        FallbackDisplayName = v185;
        goto LABEL_472;
      }
      SetLastError_0(0x57u);
      return 0LL;
    case 0x1014u:
      v9 = 10;
      v12 = 2;
      if ( !v174 || !v7 )
        goto LABEL_535;
      if ( !(unsigned int)GetUserOverrideWord(v175, 0LL, 1200LL, v173)
        || ((v10 = v173[0], v173[0] > 2u) ? (v46 = -1) : (v46 = v173[0]), v46 == -1) )
      {
        v18 = v176;
LABEL_535:
        v10 = *((_WORD *)v18 + 17);
      }
      goto LABEL_87;
    default:
      goto LABEL_839;
  }
LABEL_44:
  if ( !v181 )
  {
LABEL_51:
    if ( ((v12 - 2) & 0xFFFFFFFD) == 0 )
    {
      if ( v9 == 16 )
      {
        if ( v180 )
        {
          if ( v180 < 5 )
            goto LABEL_916;
          a3[4] = 0;
          v51 = a3 + 3;
          do
          {
            --v51;
            v52 = v10 & 0xF;
            v53 = 87;
            if ( v52 < 0xAu )
              v53 = 48;
            v10 >>= 4;
            --v27;
            v51[1] = v52 + v53;
          }
          while ( v27 >= 0 );
        }
        return 5LL;
      }
      if ( v12 == 2 )
        LODWORD(v11) = v10;
      v44 = (int)v11;
      for ( k = 2; v44 >= 10; v44 /= 0xAu )
        ++k;
      if ( v180 )
      {
        if ( v180 < k )
          goto LABEL_916;
        a3[k - 1] = 0;
        if ( k == 2 )
        {
          result = 2LL;
          *a3 = (_WORD)v11 + 48;
          return result;
        }
        for ( m = k - 2; m >= 0; LODWORD(v11) = (unsigned int)v11 / 0xA )
          a3[m--] = (unsigned int)v11 % 0xA + 48;
      }
      return (unsigned int)k;
    }
    if ( v12 )
    {
      LODWORD(v17) = *FallbackDisplayName++;
    }
    else if ( !(_DWORD)v17 )
    {
      LODWORD(v17) = NlsStrLenW(FallbackDisplayName);
    }
    v29 = v17 + 1;
    if ( v180 )
    {
      if ( v180 < (int)v29 )
        goto LABEL_916;
      v30 = v180;
      if ( (unsigned __int64)v180 > 0x7FFFFFFF || (unsigned __int64)(int)v17 > 0x7FFFFFFE )
      {
        *a3 = 0;
      }
      else
      {
        v31 = (int)v17 - (__int64)v180;
        v32 = 0;
        v33 = (char *)FallbackDisplayName - (char *)a3;
        while ( v31 + v30 )
        {
          v34 = *(_WORD *)((char *)a3 + v33);
          if ( !v34 )
          {
            if ( v30 )
              break;
LABEL_915:
            --a3;
            v32 = -2147024774;
            break;
          }
          *a3++ = v34;
          if ( !--v30 )
            goto LABEL_915;
        }
        *a3 = 0;
        if ( v32 >= 0 )
          return v29;
      }
      return 0LL;
    }
    return v29;
  }
  if ( !v9 )
  {
LABEL_839:
    SetLastError_0(0x3ECu);
    return 0LL;
  }
LABEL_46:
  if ( v180 >= 2 )
  {
    if ( v12 != 1 )
    {
      if ( v12 == 2 )
        LODWORD(v11) = v10;
      goto LABEL_50;
    }
    if ( (unsigned int)NlsConvertStringToIntegerW(FallbackDisplayName + 1, v9, 0xFFFFFFFFLL, &v183) )
    {
      LODWORD(v11) = v183;
LABEL_50:
      *a3 = (_WORD)v11;
      result = 2LL;
      a3[1] = WORD1(v11);
      return result;
    }
    goto LABEL_839;
  }
  if ( !v180 )
    return 2LL;
LABEL_916:
  SetLastError_0(0x7Au);
  return 0LL;
}
