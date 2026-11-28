/*
 * XREFs of GetLocaleInfoHelper @ 0x180037450
 * Callers:
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     GetLocaleInfoEx @ 0x180036880 (GetLocaleInfoEx.c)
 *     GetLocaleInfoW @ 0x180036AB0 (GetLocaleInfoW.c)
 *     sub_180036D80 @ 0x180036D80 (sub_180036D80.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     sub_18003B30C @ 0x18003B30C (sub_18003B30C.c)
 *     Internal_EnumCalendarInfo @ 0x18003B430 (Internal_EnumCalendarInfo.c)
 *     sub_18013EC5C @ 0x18013EC5C (sub_18013EC5C.c)
 *     sub_18013F598 @ 0x18013F598 (sub_18013F598.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x18000D560 (GetUserDefaultUILanguage.c)
 *     GetStringTableEntry @ 0x180011F70 (GetStringTableEntry.c)
 *     sub_18001F2F4 @ 0x18001F2F4 (sub_18001F2F4.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_18003667C @ 0x18003667C (sub_18003667C.c)
 *     sub_1800367DC @ 0x1800367DC (sub_1800367DC.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     sub_180039B10 @ 0x180039B10 (sub_180039B10.c)
 *     WaitForSingleObjectEx @ 0x180039C80 (WaitForSingleObjectEx.c)
 *     sub_180039F64 @ 0x180039F64 (sub_180039F64.c)
 *     sub_180039FBC @ 0x180039FBC (sub_180039FBC.c)
 *     GetUserOverrideString @ 0x180039FF0 (GetUserOverrideString.c)
 *     IsValidCodePage @ 0x18003A1D0 (IsValidCodePage.c)
 *     sub_18003B198 @ 0x18003B198 (sub_18003B198.c)
 *     GetUserOverrideWord @ 0x18003B220 (GetUserOverrideWord.c)
 *     GetCalendar @ 0x18003BB30 (GetCalendar.c)
 *     CreateEventW @ 0x180044090 (CreateEventW.c)
 *     sub_18005CA90 @ 0x18005CA90 (sub_18005CA90.c)
 *     sub_18005CC0C @ 0x18005CC0C (sub_18005CC0C.c)
 *     sub_180064750 @ 0x180064750 (sub_180064750.c)
 *     sub_18007ABA4 @ 0x18007ABA4 (sub_18007ABA4.c)
 *     sub_180081D80 @ 0x180081D80 (sub_180081D80.c)
 *     GetSystemDefaultUILanguage @ 0x180083210 (GetSystemDefaultUILanguage.c)
 *     sub_1800841B4 @ 0x1800841B4 (sub_1800841B4.c)
 *     sub_1800B1BDC @ 0x1800B1BDC (sub_1800B1BDC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 *     sub_18013DBE8 @ 0x18013DBE8 (sub_18013DBE8.c)
 *     sub_18013DE28 @ 0x18013DE28 (sub_18013DE28.c)
 *     sub_18013E008 @ 0x18013E008 (sub_18013E008.c)
 *     sub_18013E204 @ 0x18013E204 (sub_18013E204.c)
 *     GetFallbackDisplayName @ 0x18013E5B0 (GetFallbackDisplayName.c)
 *     sub_18013E5F8 @ 0x18013E5F8 (sub_18013E5F8.c)
 *     sub_18013E7B0 @ 0x18013E7B0 (sub_18013E7B0.c)
 *     sub_18013E880 @ 0x18013E880 (sub_18013E880.c)
 */

__int64 __fastcall GetLocaleInfoHelper(int *a1, signed int a2, _WORD *a3, int a4)
{
  signed int v4; // r15d
  int *v5; // r10
  __int64 v6; // rdx
  _BOOL8 v7; // rcx
  wchar_t *FallbackDisplayName; // rsi
  unsigned int v9; // r12d
  unsigned __int16 v10; // r14
  unsigned __int16 *v11; // rdi
  int v12; // r13d
  HANDLE *NlsCache; // r14
  __int64 IsImpersonating; // rcx
  int v16; // eax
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
  __int64 v41; // rax
  UINT v42; // eax
  BOOL valid; // eax
  int v44; // edx
  int k; // r9d
  __int16 v46; // ax
  __int64 v47; // rdx
  unsigned __int16 v48; // ax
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
  HANDLE *v60; // rax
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
  unsigned __int16 *v79; // rcx
  _WORD *v80; // rcx
  __int64 v81; // r8
  int v82; // edx
  _WORD *v83; // rcx
  _WORD *v84; // rdx
  __int64 v85; // r9
  int v86; // r8d
  _WORD *j; // r11
  int v88; // r15d
  int LocaleInfoHelper; // eax
  const wchar_t *v90; // rcx
  __int64 v91; // r8
  int v92; // edx
  char *v93; // rcx
  char *v94; // r8
  __int16 v95; // ax
  wchar_t v96; // ax
  _WORD *i; // rdx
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
  wchar_t v111; // cx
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
  int *v130; // r8
  __int64 v131; // r9
  unsigned __int16 v132; // cx
  __int64 v133; // rax
  __int64 v134; // rcx
  int *v135; // r8
  __int64 v136; // r9
  __int64 v137; // rax
  __int64 v138; // rax
  __int64 v139; // rcx
  __int64 v140; // rax
  _DWORD *v141; // rax
  int v142; // eax
  __int64 v143; // rax
  __int64 v144; // rax
  unsigned __int16 v145; // ax
  bool v146; // zf
  bool v147; // zf
  bool v148; // zf
  bool v149; // zf
  unsigned int v150; // eax
  __int64 Calendar; // rax
  bool v152; // zf
  bool v153; // zf
  bool v154; // zf
  unsigned __int16 *v155; // rsi
  int v156; // eax
  int v157; // eax
  bool v158; // zf
  wchar_t v159; // ax
  int v160; // eax
  __int16 v161; // r8
  int v162; // eax
  bool v163; // zf
  unsigned int v164; // eax
  __int64 v165; // rax
  UINT v166; // ecx
  BOOL v167; // eax
  unsigned __int16 v168; // cx
  UINT v169; // r15d
  __int16 v170; // ax
  bool v171; // zf
  unsigned int v172; // eax
  __int64 v173; // rax
  __int64 v174; // rcx
  unsigned __int16 *v175; // rax
  int v176; // [rsp+50h] [rbp-B0h]
  _WORD v177[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v178; // [rsp+5Ch] [rbp-A4h]
  int *v179; // [rsp+60h] [rbp-A0h]
  unsigned int *v180; // [rsp+68h] [rbp-98h]
  __int64 v181; // [rsp+70h] [rbp-90h]
  __int64 v182; // [rsp+78h] [rbp-88h]
  int v183; // [rsp+80h] [rbp-80h]
  int v184; // [rsp+84h] [rbp-7Ch]
  int v185; // [rsp+88h] [rbp-78h]
  __int64 v186; // [rsp+90h] [rbp-70h]
  unsigned int v187; // [rsp+98h] [rbp-68h] BYREF
  HANDLE KeyHandle[2]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v189[4]; // [rsp+B0h] [rbp-50h] BYREF
  int v190; // [rsp+B8h] [rbp-48h]

  v179 = a1;
  v183 = 0;
  v4 = a2 & 0xFF00FFFF;
  v176 = 0;
  v177[0] = 0;
  v5 = a1;
  v184 = a4;
  if ( (a2 & 0xFF0000) == 0 )
    v4 = a2;
  v178 = 1;
  v6 = 0LL;
  v7 = 0LL;
  FallbackDisplayName = 0LL;
  v9 = 0;
  v10 = 0;
  v11 = 0LL;
  v12 = 0;
  v187 = *v5;
  if ( v4 >= 0 )
  {
    NlsCache = 0LL;
    IsImpersonating = NtCurrentTeb()->IsImpersonating;
    if ( (_DWORD)IsImpersonating )
    {
      v35 = IsImpersonating - 1;
      if ( !v35 )
      {
        v60 = sub_18003667C(1);
        v5 = v179;
        NlsCache = v60;
        NtCurrentTeb()->IsImpersonating = 2;
        goto LABEL_16;
      }
      if ( v35 != 1 )
      {
LABEL_16:
        v146 = v5 == NlsCache[2];
        v10 = v177[0];
        v7 = v146;
        v6 = 1LL;
        goto LABEL_17;
      }
      v36 = 0;
      if ( !byte_180381F88 )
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
            NlsCache = &qword_180382D40;
            v36 = 0;
          }
          v5 = v179;
          NtCurrentTeb()->NlsCache = NlsCache;
        }
        if ( NlsCache != &qword_180382D40 && (v36 || *((_WORD *)NlsCache + 843) == 1) )
        {
          *((_WORD *)NlsCache + 843) = 1;
          sub_18005CA90(NlsCache, 0LL);
          v5 = v179;
        }
        goto LABEL_16;
      }
    }
    else
    {
      v16 = dword_180381018;
      if ( dword_180381018 == -1 )
        v16 = sub_18007ABA4(IsImpersonating, 0LL, &qword_180382D40);
      if ( v16 )
      {
        v41 = sub_180039F64(IsImpersonating, v6, &qword_180382D40);
        v5 = v179;
        NlsCache = (HANDLE *)v41;
        goto LABEL_16;
      }
      KeyHandle[0] = qword_180382D40;
      if ( !byte_180381F88 )
      {
        if ( qword_180382D40 || (sub_18005CC0C(KeyHandle, &qword_180382D40), KeyHandle[0]) )
        {
          if ( !Event || !WaitForSingleObjectEx(Event, 0, 0) )
          {
            word_1803833D6 = 1;
            RtlAcquireSRWLockExclusive(&stru_180383BD0);
            if ( !Event )
              Event = CreateEventW(0LL, 0, 0, 0LL);
            if ( Event )
              NtNotifyChangeKey(KeyHandle[0], Event, 0LL, 0LL, &stru_180382D30, 0x10000005u, 1u, 0LL, 0, 1u);
            RtlReleaseSRWLockExclusive(&stru_180383BD0);
          }
        }
        if ( word_1803833D6 )
          sub_18005CA90(&qword_180382D40, 1LL);
      }
      v5 = v179;
    }
    NlsCache = &qword_180382D40;
    goto LABEL_16;
  }
  v178 = 0;
LABEL_17:
  v17 = *((_QWORD *)v5 + 6);
  v18 = (unsigned int *)*((_QWORD *)v5 + 5);
  v19 = *((_QWORD *)v5 + 8);
  v20 = *((_QWORD *)v5 + 7);
  v181 = v17;
  v180 = v18;
  v186 = v19;
  v182 = v20;
  v185 = v4 & 0x20000000;
  if ( (v4 & 0x10000000) != 0 )
    v183 = 1;
  v21 = v4 & 0xFFFFFFF;
  v189[0] = 0;
  if ( v21 == 4105 )
  {
    v9 = 10;
    if ( !(_DWORD)v6 || !v7 )
    {
      v12 = 2;
      v10 = *(_WORD *)(v17 + 2LL * (v18[31] + 1));
LABEL_87:
      LODWORD(v17) = v176;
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
        v11 = (unsigned __int16 *)sub_18003667C(1);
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
          v10 = v177[0];
LABEL_42:
          LODWORD(v17) = 0;
LABEL_43:
          v27 = 3;
          goto LABEL_44;
        }
        v10 = v177[0];
        LODWORD(v17) = 0;
        v27 = 3;
        if ( *(_WORD *)(*((_QWORD *)v179 + 6) + 2LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)v179 + 5) + 124LL) + 1)) )
          LODWORD(v11) = *(unsigned __int16 *)(*((_QWORD *)v179 + 6)
                                             + 2LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)v179 + 5) + 124LL) + 1));
        else
          LODWORD(v11) = 1;
        goto LABEL_44;
      }
      v38 = 0;
      if ( !byte_180381F88 )
      {
        v11 = (unsigned __int16 *)NtCurrentTeb()->NlsCache;
        if ( !v11 )
        {
          v175 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
          v11 = v175;
          if ( v175 )
          {
            *(_QWORD *)v175 = 0LL;
            v38 = 1;
            *((_QWORD *)v175 + 1) = 0LL;
            *((_QWORD *)v175 + 2) = 0LL;
            v175[842] = 3;
            v175[843] = 1;
          }
          else
          {
            v11 = (unsigned __int16 *)&qword_180382D40;
          }
          NtCurrentTeb()->NlsCache = v11;
        }
        if ( v11 != (unsigned __int16 *)&qword_180382D40 && (v38 || v11[843] == 1) )
        {
          v11[843] = 1;
          sub_18005CA90(v11, 0LL);
        }
        goto LABEL_36;
      }
    }
    else
    {
      v24 = dword_180381018;
      if ( dword_180381018 == -1 )
        v24 = sub_18007ABA4(v22, v23, v19);
      if ( v24 )
      {
        v11 = (unsigned __int16 *)sub_180039F64(v22, v23, v19);
        goto LABEL_36;
      }
      sub_180039B10(v22, v23, v19);
    }
    v11 = (unsigned __int16 *)&qword_180382D40;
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
    v142 = sub_1800841B4(v7, v6);
    v10 = 0;
LABEL_344:
    if ( v142 )
      v10 = -535;
    goto LABEL_87;
  }
  if ( v21 <= 0x666 )
  {
    if ( v21 != 1638 )
    {
      v6 = (__int64)&_ImageBase;
      switch ( v21 )
      {
        case 1u:
          v9 = 16;
          v10 = **((_WORD **)v179 + 13);
          if ( ((v10 - 3072) & 0xFBFF) == 0 )
          {
            v10 = 3072;
            if ( !v7 )
              v10 = 4096;
          }
          v12 = 2;
          goto LABEL_87;
        case 2u:
          if ( !word_1803835E0 )
            word_1803835E0 = GetSystemDefaultUILanguage();
          if ( (v179[19] & 0x10000) != 0 )
          {
            v135 = v179;
            goto LABEL_565;
          }
          v102 = *((_WORD *)v179 + 40);
          if ( v102 != 4096 )
          {
            LODWORD(v17) = GetStringTableEntry(v102, v189, 86, 0);
            v176 = v17;
            if ( (_DWORD)v17 )
            {
              FallbackDisplayName = v189;
              v27 = 3;
              goto LABEL_44;
            }
          }
          v12 = 1;
          FallbackDisplayName = (wchar_t *)GetFallbackDisplayName(v179);
          goto LABEL_87;
        case 3u:
          if ( (v179[19] & 0x20000) != 0 )
          {
            LODWORD(v17) = 0;
            FallbackDisplayName = L"ZZZ";
          }
          else
          {
            v12 = 1;
            FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[32]);
            LODWORD(v17) = 0;
          }
          goto LABEL_88;
        case 4u:
          if ( (v179[19] & 0x10000) == 0 )
          {
            v12 = 1;
            FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[35]);
            goto LABEL_87;
          }
          v130 = v179;
          goto LABEL_553;
        case 5u:
          v9 = 10;
          v12 = 2;
          if ( !v178 || !v7 )
            goto LABEL_589;
          if ( (unsigned int)GetUserOverrideWord(v179, 0LL, 1188LL, v177) )
          {
            v10 = v177[0];
            v128 = v177[0] > 0x3E7u ? -1 : v177[0];
            if ( v128 != -1 )
              goto LABEL_87;
          }
          v20 = v182;
LABEL_589:
          if ( (v179[19] & 0x40000) == 0 )
            goto LABEL_595;
          if ( (unsigned int)sub_180081D80(*((_QWORD *)v179 + 2), v189) )
          {
            v137 = sub_18001F2F4((__int64)v189);
            if ( !v137 || (v10 = *(_WORD *)(v137 + 78)) == 0 )
LABEL_593:
              v10 = 1;
          }
          else
          {
            v20 = v182;
LABEL_595:
            v10 = *(_WORD *)(v20 + 30);
          }
          goto LABEL_87;
        case 6u:
          if ( (v179[19] & 0x10000) != 0 )
            goto LABEL_597;
          if ( *((_WORD *)v179 + 40) != 4096 )
          {
            LODWORD(v17) = GetStringTableEntry(*(_WORD *)(*((_QWORD *)v179 + 13) + 80LL), v189, 86, 2);
            v176 = v17;
            if ( (_DWORD)v17 )
            {
              FallbackDisplayName = v189;
              goto LABEL_88;
            }
          }
          v146 = (GetUserDefaultUILanguage() & 0x3FF) == 9;
          v138 = *((_QWORD *)v179 + 7);
          if ( v146 )
            v139 = *(unsigned int *)(v138 + 144);
          else
            v139 = *(unsigned int *)(v138 + 148);
          v12 = 1;
          FallbackDisplayName = (wchar_t *)(*((_QWORD *)v179 + 6) + 2 * v139);
          goto LABEL_87;
        case 7u:
        case 0x68u:
          if ( (v179[19] & 0x40000) != 0 )
          {
            v140 = sub_18001F2F4((__int64)v189);
            FallbackDisplayName = (wchar_t *)(v140 + 68);
            if ( !v140 )
              FallbackDisplayName = L"ZZZ";
          }
          else
          {
            v12 = 1;
            FallbackDisplayName = (wchar_t *)(v19 + 2LL * *(unsigned int *)(v20 + 180));
          }
          goto LABEL_87;
        case 8u:
          if ( (v179[19] & 0x10000) != 0 )
          {
LABEL_597:
            sub_18013E204(v189, &_ImageBase, v179, 1LL);
            goto LABEL_27;
          }
          v12 = 1;
          FallbackDisplayName = (wchar_t *)(v19 + 2LL * *(unsigned int *)(v20 + 148));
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
          v142 = sub_1800841B4(v7, &_ImageBase);
          v10 = 1;
          goto LABEL_344;
        case 0xCu:
          v12 = 1;
          if ( !v178 || !v7 )
            goto LABEL_621;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 0, 172, (unsigned int)v189, 86LL, 0) )
            goto LABEL_27;
          v18 = v180;
          v17 = v181;
LABEL_621:
          FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[11]);
          goto LABEL_87;
        case 0xDu:
          v9 = 10;
          v12 = 2;
          if ( !v178 || !v7 )
            goto LABEL_624;
          if ( !(unsigned int)GetUserOverrideWord(v179, 0LL, 1190LL, v177)
            || ((v10 = v177[0], v177[0] > 1u) ? (v113 = -1) : (v113 = v177[0]), v113 == -1) )
          {
            v20 = v182;
LABEL_624:
            v10 = *(_WORD *)(v20 + 32);
          }
          goto LABEL_87;
        case 0xEu:
          v12 = 1;
          if ( !v178 || !v7 )
            goto LABEL_492;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 0, 182, (unsigned int)v189, 86LL, 0) )
            goto LABEL_27;
          v18 = v180;
          v17 = v181;
LABEL_492:
          FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[12]);
          goto LABEL_87;
        case 0xFu:
          v12 = 1;
          if ( !v178 || !v7 )
            goto LABEL_493;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 0, 192, (unsigned int)v189, 86LL, 0) )
            goto LABEL_27;
          v18 = v180;
          v17 = v181;
LABEL_493:
          FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[13]);
          goto LABEL_87;
        case 0x10u:
          if ( !v178 || !v7 )
            goto LABEL_494;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 0, 202, (unsigned int)v189, 86LL, 1) )
          {
            LODWORD(v17) = 0;
            goto LABEL_185;
          }
          v18 = v180;
          v17 = v181;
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
                v189[v119 + 1] = v118 + 48;
                v189[v119] = 59;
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
              *(_DWORD *)&v189[v120] = 3145787;
            }
            v189[0] = 2 * v17 - 1;
LABEL_185:
            FallbackDisplayName = v189;
            v12 = 1;
            v27 = 3;
            goto LABEL_44;
          }
          goto LABEL_924;
        case 0x11u:
          v9 = 10;
          v12 = 2;
          if ( !v178 || !v7 )
            goto LABEL_502;
          if ( !(unsigned int)GetUserOverrideWord(v179, 0LL, 1194LL, v177)
            || ((v10 = v177[0], v177[0] > 9u) ? (v54 = -1) : (v54 = v177[0]), v54 == -1) )
          {
            v18 = v180;
LABEL_502:
            v10 = *((_WORD *)v18 + 6);
          }
          goto LABEL_87;
        case 0x12u:
          v9 = 10;
          v12 = 2;
          if ( !v178 || !v7 )
            goto LABEL_520;
          if ( !(unsigned int)GetUserOverrideWord(v179, 0LL, 1196LL, v177)
            || ((v10 = v177[0], v177[0] > 1u) ? (v77 = -1) : (v77 = v177[0]), v77 == -1) )
          {
            v18 = v180;
LABEL_520:
            v10 = *((_WORD *)v18 + 11);
          }
          goto LABEL_87;
        case 0x13u:
          v12 = 1;
          if ( !v178 || !v7 )
            goto LABEL_532;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 0, 224, (unsigned int)v189, 86LL, 0) )
            goto LABEL_27;
          v18 = v180;
          v17 = v181;
LABEL_532:
          FallbackDisplayName = (wchar_t *)sub_1800B1BDC(v18, v17, v189);
          goto LABEL_87;
        case 0x14u:
          v12 = 1;
          if ( !v178 || !v7 )
            goto LABEL_503;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 0, 1212, (unsigned int)v189, 86LL, 0) )
            goto LABEL_27;
          v19 = v186;
          v20 = v182;
LABEL_503:
          if ( (v179[19] & 0x40000) == 0 )
            goto LABEL_504;
          if ( !(unsigned int)sub_180081D80(*((_QWORD *)v179 + 2), v189) )
          {
            v19 = v186;
            v20 = v182;
            goto LABEL_504;
          }
          v143 = sub_18001F2F4((__int64)v189);
          if ( !v143 || (FallbackDisplayName = (wchar_t *)(v143 + 88), v12 = 0, v143 == -88) )
          {
            v19 = v186;
            v20 = v182;
LABEL_504:
            v49 = *(unsigned int *)(v20 + 56);
            goto LABEL_194;
          }
          goto LABEL_42;
        case 0x15u:
          v12 = 1;
          if ( !v178 || !v7 )
            goto LABEL_192;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 1242, 0, (unsigned int)v189, 86LL, 1) )
            goto LABEL_27;
          v19 = v186;
          v20 = v182;
LABEL_192:
          if ( (v179[19] & 0x40000) == 0 )
            goto LABEL_193;
          if ( (unsigned int)sub_180081D80(*((_QWORD *)v179 + 2), v189) )
          {
            v144 = sub_18001F2F4((__int64)v189);
            if ( v144 )
            {
              FallbackDisplayName = (wchar_t *)(v144 + 80);
              v12 = 0;
              if ( v144 != -80 )
                goto LABEL_42;
            }
            v19 = v186;
            v20 = v182;
          }
          else
          {
            v19 = v186;
            v20 = v182;
          }
LABEL_193:
          v49 = *(unsigned int *)(v20 + 160);
LABEL_194:
          FallbackDisplayName = (wchar_t *)(v19 + 2 * v49);
          goto LABEL_42;
        case 0x16u:
          v12 = 1;
          if ( !v178 || !v7 )
            goto LABEL_505;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 0, 248, (unsigned int)v189, 86LL, 0) )
            goto LABEL_27;
          v18 = v180;
          v17 = v181;
LABEL_505:
          FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[15]);
          goto LABEL_87;
        case 0x17u:
          v12 = 1;
          if ( !v178 || !v7 )
            goto LABEL_506;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 0, 258, (unsigned int)v189, 86LL, 0) )
            goto LABEL_27;
          v18 = v180;
          v17 = v181;
LABEL_506:
          FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[16]);
          goto LABEL_87;
        case 0x18u:
          v12 = 1;
          if ( !v178 || !v7 )
            goto LABEL_507;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 0, 268, (unsigned int)v189, 86LL, 1) )
            goto LABEL_27;
          v18 = v180;
          v17 = v181;
LABEL_507:
          v121 = v18[10];
          v122 = *(unsigned __int16 *)(v17 + 2 * v121);
          v123 = v17 + 2 * v121;
          if ( (unsigned int)v122 >= 0x27 )
            goto LABEL_924;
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
            v189[v126 + 1] = v125 + 48;
            v189[v126] = 59;
            if ( (int)v17 >= v122 )
              goto LABEL_512;
          }
          v122 = -1;
LABEL_512:
          if ( (_DWORD)v17 == v122 )
          {
            v127 = 2 * v17;
            LODWORD(v17) = v17 + 1;
            *(_DWORD *)&v189[v127] = 3145787;
          }
          FallbackDisplayName = v189;
          v189[0] = 2 * v17 - 1;
          goto LABEL_43;
        case 0x19u:
        case 0x1Au:
          v9 = 10;
          v12 = 2;
          if ( !v178 || !v7 )
            goto LABEL_515;
          if ( !(unsigned int)GetUserOverrideWord(v179, 0LL, 1202LL, v177)
            || ((v10 = v177[0], v177[0] > 9u) ? (v50 = -1) : (v50 = v177[0]), v50 == -1) )
          {
            v20 = v182;
LABEL_515:
            v10 = *(_WORD *)(v20 + 16);
          }
          goto LABEL_87;
        case 0x1Bu:
          v9 = 10;
          v12 = 2;
          if ( !v178 || !v7 )
            goto LABEL_516;
          if ( !(unsigned int)GetUserOverrideWord(v179, 0LL, 1204LL, v177)
            || ((v10 = v177[0], v177[0] > 3u) ? (v55 = -1) : (v55 = v177[0]), v55 == -1) )
          {
            v18 = v180;
LABEL_516:
            v10 = *((_WORD *)v18 + 9);
          }
          goto LABEL_87;
        case 0x1Cu:
          v9 = 10;
          v12 = 2;
          if ( !v178 || !v7 )
            goto LABEL_517;
          if ( !(unsigned int)GetUserOverrideWord(v179, 0LL, 1206LL, v177)
            || ((v10 = v177[0], v177[0] > 0xFu) ? (v56 = -1) : (v56 = v177[0]), v56 == -1) )
          {
            v18 = v180;
LABEL_517:
            v10 = *((_WORD *)v18 + 10);
          }
          goto LABEL_87;
        case 0x1Du:
          v88 = 0;
          LocaleInfoHelper = GetLocaleInfoHelper(v179, ((v178 ^ 1u) << 31) + 31, v189, 86LL);
          FallbackDisplayName = (wchar_t *)&localAppDataRelativePath;
          if ( LocaleInfoHelper )
          {
            v90 = v189;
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
              goto LABEL_927;
            ++v90;
            LODWORD(v17) = v17 - 1;
            v152 = (_DWORD)v17 == 0;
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
              v152 = (_DWORD)v17 == 0;
            }
            if ( !v152 )
            {
LABEL_927:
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
                  v153 = (_DWORD)v17 == 0;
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
                    v153 = (_DWORD)v17 == 0;
                  }
                  if ( v153 )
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
                for ( i = v189; v94 < v93; v94 += 2 )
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
                FallbackDisplayName = v189;
                LODWORD(v17) = i - v189;
              }
            }
          }
LABEL_424:
          v98 = *FallbackDisplayName;
          if ( *FallbackDisplayName == 24180 || v98 == 0xB144 )
          {
            v98 = asc_18034B50C[0];
            FallbackDisplayName = L"/";
          }
          v12 = 0;
          v27 = 3;
          if ( !v98 )
            LODWORD(v17) = 0;
          goto LABEL_44;
        case 0x1Eu:
          v78 = 0;
          if ( !v178 || !v7 )
            goto LABEL_473;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 0, 314, (unsigned int)v189, 86LL, 1) )
          {
            v79 = v189;
          }
          else
          {
            v18 = v180;
            v17 = v181;
LABEL_473:
            v79 = (unsigned __int16 *)sub_180039FBC(v17, v18[22], 0LL);
          }
          LODWORD(v17) = *v79;
          FallbackDisplayName = (wchar_t *)&localAppDataRelativePath;
          v80 = v79 + 1;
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
              goto LABEL_928;
            ++v80;
            LODWORD(v17) = v17 - 1;
            v146 = (_DWORD)v17 == 0;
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
              v146 = (_DWORD)v17 == 0;
            }
            if ( !v146 )
            {
LABEL_928:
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
                v86 = (unsigned __int16)*v83;
                if ( (_WORD)v86 == 104 )
                  break;
                if ( (unsigned __int16)(v86 - 72) <= 0x2Bu && _bittest64(&v85, (unsigned int)(v86 - 72)) )
                  goto LABEL_383;
                if ( (_WORD)v86 == 39 )
                {
                  ++v83;
                  LODWORD(v17) = v17 - 1;
                  v147 = (_DWORD)v17 == 0;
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
                    v147 = (_DWORD)v17 == 0;
                  }
                  if ( v147 )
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
              for ( j = v189; v84 < v83; ++v84 )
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
              FallbackDisplayName = v189;
              v17 = j - v189;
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
          if ( v178 && v7 )
          {
            if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 702, 0, (unsigned int)v189, 86LL, 1) )
              goto LABEL_27;
            v150 = sub_18013E880(v179);
            if ( v150 == 1 )
            {
              FallbackDisplayName = (wchar_t *)sub_180039FBC(v181, v180[23], 0LL);
            }
            else
            {
              Calendar = GetCalendar(v179, v150);
              FallbackDisplayName = (wchar_t *)sub_180039FBC(qword_180383630, *(unsigned int *)(Calendar + 4), 0LL);
            }
          }
          else
          {
            FallbackDisplayName = (wchar_t *)sub_180039FBC(v17, v18[23], 0LL);
          }
          goto LABEL_87;
        case 0x20u:
          v12 = 1;
          if ( v178 && v7 )
          {
            if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 1026, 0, (unsigned int)v189, 86LL, 1) )
              goto LABEL_27;
            v164 = sub_18013E880(v179);
            if ( v164 == 1 )
            {
              FallbackDisplayName = (wchar_t *)sub_180039FBC(v181, v180[24], 0LL);
            }
            else
            {
              v165 = GetCalendar(v179, v164);
              FallbackDisplayName = (wchar_t *)sub_180039FBC(qword_180383630, *(unsigned int *)(v165 + 12), 0LL);
            }
          }
          else
          {
            FallbackDisplayName = (wchar_t *)sub_180039FBC(v17, v18[24], 0LL);
          }
          goto LABEL_87;
        case 0x21u:
          v9 = 10;
          v12 = 2;
          if ( (unsigned int)GetLocaleInfoHelper(v179, ((v178 ^ 1u) << 31) + 31, v189, 86LL) )
            FallbackDisplayName = v189;
          else
            FallbackDisplayName = L"y/M/d";
          goto LABEL_122;
        case 0x22u:
          v9 = 10;
          v47 = 2147483680LL;
          if ( v178 )
            v47 = 32LL;
          v12 = 2;
          if ( (unsigned int)GetLocaleInfoHelper(v179, v47, v189, 86LL) )
            FallbackDisplayName = v189;
          else
            FallbackDisplayName = L"d/M/y";
LABEL_122:
          v48 = sub_18003B198(FallbackDisplayName);
          LODWORD(v17) = 0;
          v10 = v48;
          v27 = 3;
          if ( v48 == 0xFFFF )
            v10 = 0;
          goto LABEL_44;
        case 0x23u:
          if ( !v178 || !v7 )
            goto LABEL_461;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 0, 314, (unsigned int)v189, 86LL, 1) )
          {
            FallbackDisplayName = v189;
            v10 = 1;
            v12 = 2;
            v9 = 10;
LABEL_409:
            LODWORD(v17) = 86;
            goto LABEL_410;
          }
          v18 = v180;
          v17 = v181;
LABEL_461:
          FallbackDisplayName = (wchar_t *)sub_180039FBC(v17, v18[22], 0LL);
          v9 = v103 + 10;
          v10 = v103 + 1;
          v12 = 2;
          if ( FallbackDisplayName == v189 )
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
              v148 = (_DWORD)v17 == 0;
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
                v148 = (_DWORD)v17 == 0;
              }
              if ( !v148 && *FallbackDisplayName )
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
          if ( !v178 || !v7 )
            goto LABEL_762;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 702, 0, (unsigned int)v189, 86LL, 1) )
          {
            v99 = v189;
          }
          else
          {
            v18 = v180;
            v17 = v181;
LABEL_762:
            v99 = (unsigned __int16 *)sub_180039FBC(v17, v18[23], 0LL);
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
              goto LABEL_929;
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
LABEL_929:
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
          if ( !v178 || !v7 )
            goto LABEL_475;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 0, 314, (unsigned int)v189, 86LL, 1) )
          {
            v9 = 10;
            FallbackDisplayName = v189;
            v12 = 2;
LABEL_713:
            LODWORD(v17) = 86;
            goto LABEL_477;
          }
          v18 = v180;
          v17 = v181;
LABEL_475:
          FallbackDisplayName = (wchar_t *)sub_180039FBC(v17, v18[22], 0LL);
          v9 = v109 + 10;
          v12 = 2;
          if ( FallbackDisplayName == v189 )
            goto LABEL_713;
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
              v149 = (_DWORD)v17 == 0;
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
                v149 = (_DWORD)v17 == 0;
              }
              if ( v149 || !*FallbackDisplayName )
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
          if ( !v178 || !v7 )
            goto LABEL_774;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 702, 0, (unsigned int)v189, 86LL, 1) )
          {
            v155 = v189;
          }
          else
          {
            v18 = v180;
            v17 = v181;
LABEL_774:
            v155 = (unsigned __int16 *)sub_180039FBC(v17, v18[23], 0LL);
          }
          v156 = *v155;
          FallbackDisplayName = v155 + 1;
          v12 = 2;
          LODWORD(v17) = v156;
          if ( !v156 )
            goto LABEL_43;
          while ( 2 )
          {
            if ( *FallbackDisplayName == 100 )
            {
              ++FallbackDisplayName;
              LODWORD(v17) = v17 - 1;
              v157 = 0;
              if ( (int)v17 > 0 )
              {
                do
                {
                  if ( *FallbackDisplayName != 100 )
                    break;
                  ++v157;
                  ++FallbackDisplayName;
                  LODWORD(v17) = v17 - 1;
                }
                while ( (int)v17 > 0 );
                if ( v157 )
                {
                  if ( v157 == 1 )
                    goto LABEL_43;
LABEL_790:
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
                goto LABEL_789;
              ++FallbackDisplayName;
              LODWORD(v17) = v17 - 1;
              v158 = (_DWORD)v17 == 0;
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
                v158 = (_DWORD)v17 == 0;
              }
              if ( !v158 )
              {
LABEL_789:
                ++FallbackDisplayName;
                LODWORD(v17) = v17 - 1;
                goto LABEL_790;
              }
            }
            break;
          }
          break;
        case 0x27u:
          v9 = 10;
          if ( !v178 || !v7 )
            goto LABEL_806;
          v10 = 1;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 702, 0, (unsigned int)v189, 86LL, 1) )
          {
            FallbackDisplayName = v189;
            v12 = 2;
          }
          else
          {
            v18 = v180;
            v17 = v181;
LABEL_806:
            FallbackDisplayName = (wchar_t *)sub_180039FBC(v17, v18[23], 0LL);
            v10 = v161 + 1;
            v12 = 2;
            if ( FallbackDisplayName != v189 )
            {
              v162 = *FallbackDisplayName++;
              LODWORD(v17) = v162;
              if ( !v162 )
                goto LABEL_88;
              while ( 1 )
              {
LABEL_797:
                v159 = *FallbackDisplayName;
                if ( !*FallbackDisplayName )
                  goto LABEL_43;
                if ( v159 == 77 )
                {
                  ++FallbackDisplayName;
                  LODWORD(v17) = v17 - 1;
                  v160 = 0;
                  if ( (int)v17 <= 0 )
                    goto LABEL_412;
                  do
                  {
                    if ( *FallbackDisplayName != 77 )
                      break;
                    ++v160;
                    ++FallbackDisplayName;
                    LODWORD(v17) = v17 - 1;
                  }
                  while ( (int)v17 > 0 );
                  if ( !v160 )
                    goto LABEL_412;
                  if ( v160 == 1 )
                    goto LABEL_43;
                }
                else
                {
                  if ( v159 == 39 )
                  {
                    ++FallbackDisplayName;
                    LODWORD(v17) = v17 - 1;
                    v163 = (_DWORD)v17 == 0;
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
                      v163 = (_DWORD)v17 == 0;
                    }
                    if ( v163 || !*FallbackDisplayName )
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
          goto LABEL_797;
        case 0x28u:
          v12 = 1;
          if ( !v178 || !v7 )
            goto LABEL_452;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 0, 638, (unsigned int)v189, 86LL, 0) )
          {
            FallbackDisplayName = v189;
          }
          else
          {
            v18 = v180;
            v17 = v181;
LABEL_452:
            FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[19]);
          }
          goto LABEL_42;
        case 0x29u:
          v12 = 1;
          if ( !v178 || !v7 )
            goto LABEL_481;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 0, 670, (unsigned int)v189, 86LL, 0) )
          {
            FallbackDisplayName = v189;
          }
          else
          {
            v18 = v180;
            v17 = v181;
LABEL_481:
            FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[20]);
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
          if ( !(_DWORD)v39 || !v183 )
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
          if ( !(_DWORD)v39 || !v183 )
            v39 = v18[50];
          v40 = v21 - 68;
          goto LABEL_85;
        case 0x50u:
          v12 = 1;
          if ( !v178 || !v7 )
            goto LABEL_533;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 0, 290, (unsigned int)v189, 86LL, 0) )
            goto LABEL_27;
          v18 = v180;
          v17 = v181;
LABEL_533:
          FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[17]);
          goto LABEL_87;
        case 0x51u:
          v12 = 1;
          if ( !v178 || !v7 )
            goto LABEL_518;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 0, 302, (unsigned int)v189, 86LL, 0) )
            goto LABEL_27;
          v18 = v180;
          v17 = v181;
LABEL_518:
          FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[18]);
          goto LABEL_87;
        case 0x52u:
          v9 = 10;
          v12 = 2;
          if ( !v178 || !v7 )
            goto LABEL_654;
          if ( !(unsigned int)GetUserOverrideWord(v179, 0LL, 1206LL, v177)
            || ((v66 = v177[0], v177[0] > 0xFu) ? (v67 = -1) : (v67 = v177[0]), v67 == -1) )
          {
            v18 = v180;
LABEL_654:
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
                goto LABEL_657;
              case 3:
              case 11:
                goto LABEL_656;
              default:
                goto LABEL_593;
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
          if ( !v178 || !v7 )
            goto LABEL_660;
          if ( !(unsigned int)GetUserOverrideWord(v179, 0LL, 1206LL, v177)
            || ((v68 = v177[0], v177[0] > 0xFu) ? (v69 = -1) : (v69 = v177[0]), v69 == -1) )
          {
            v18 = v180;
LABEL_660:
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
LABEL_657:
                v10 = 4;
                goto LABEL_87;
              case 3:
              case 11:
LABEL_656:
                v10 = 2;
                goto LABEL_87;
              case 4:
              case 14:
              case 15:
                break;
              default:
                goto LABEL_593;
            }
          }
          LODWORD(v17) = 0;
          v10 = 0;
          goto LABEL_43;
        case 0x54u:
          v9 = 10;
          v12 = 2;
          if ( !v178 || !v7 )
            goto LABEL_664;
          if ( !(unsigned int)GetUserOverrideWord(v179, 0LL, 1204LL, v177)
            || ((v64 = v177[0], v177[0] > 3u) ? (v65 = -1) : (v65 = v177[0]), v65 == -1) )
          {
            v18 = v180;
LABEL_664:
            v64 = *((_WORD *)v18 + 9);
          }
          LODWORD(v17) = 0;
          v10 = ((v64 - 1) & 0xFFFD) != 0;
          goto LABEL_43;
        case 0x55u:
          v9 = 10;
          v12 = 2;
          if ( !v178 || !v7 )
            goto LABEL_667;
          if ( !(unsigned int)GetUserOverrideWord(v179, 0LL, 1204LL, v177)
            || ((v70 = v177[0], v177[0] > 3u) ? (v71 = -1) : (v71 = v177[0]), v71 == -1) )
          {
            v18 = v180;
LABEL_667:
            v70 = *((_WORD *)v18 + 9);
          }
          LODWORD(v17) = 0;
          v10 = v70 >= 2u;
          goto LABEL_43;
        case 0x56u:
          v9 = 10;
          v12 = 2;
          if ( !v178 || !v7 )
            goto LABEL_670;
          if ( !(unsigned int)GetUserOverrideWord(v179, 0LL, 1206LL, v177)
            || ((v72 = v177[0], v177[0] > 0xFu) ? (v73 = -1) : (v73 = v177[0]), v73 == -1) )
          {
            v18 = v180;
LABEL_670:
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
          if ( !v178 || !v7 )
            goto LABEL_675;
          if ( !(unsigned int)GetUserOverrideWord(v179, 0LL, 1206LL, v177)
            || ((v75 = v177[0], v177[0] > 0xFu) ? (v76 = -1) : (v76 = v177[0]), v76 == -1) )
          {
            v18 = v180;
LABEL_675:
            v75 = *((_WORD *)v18 + 10);
          }
          LODWORD(v17) = 0;
          v10 = v75 >= 8u;
          goto LABEL_43;
        case 0x58u:
          if ( v185 )
            goto LABEL_847;
          if ( !v184 )
            return 16LL;
          if ( v184 < 16 )
            goto LABEL_924;
          v61 = v18[43];
          if ( (_DWORD)v61 )
            v62 = v17 + 2 * v61;
          else
            v62 = *(_QWORD *)(*((_QWORD *)v179 + 13) + 48LL)
                + 2LL * *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v179 + 13) + 40LL) + 172LL);
          memmove(a3, (const void *)(v62 + 2), 0x20uLL);
          return 16LL;
        case 0x59u:
          if ( (v179[19] & 0x20000) != 0 )
            goto LABEL_578;
          FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[33]);
          goto LABEL_86;
        case 0x5Au:
          if ( (v179[19] & 0x40000) == 0 )
          {
            v12 = 1;
            FallbackDisplayName = (wchar_t *)(v19 + 2LL * *(unsigned int *)(v20 + 156));
            goto LABEL_87;
          }
          sub_180081D80(*((_QWORD *)v179 + 2), v189);
          goto LABEL_27;
        case 0x5Bu:
          v9 = 10;
          v12 = 4;
          if ( (v179[19] & 0x40000) == 0 )
            goto LABEL_616;
          if ( (unsigned int)sub_180081D80(*((_QWORD *)v179 + 2), v189) )
          {
            v141 = (_DWORD *)sub_18001F2F4((__int64)v189);
            LODWORD(v17) = 0;
            v27 = 3;
            if ( v141 )
              LODWORD(v11) = *v141;
            else
              LODWORD(v11) = 39070;
          }
          else
          {
            v20 = v182;
LABEL_616:
            LODWORD(v17) = 0;
            v27 = 3;
            if ( (unsigned int)v179[18] >= 5 )
              LODWORD(v11) = *(_DWORD *)(v20 + 308);
            else
              LODWORD(v11) = *(unsigned __int16 *)(v20 + 118);
          }
          goto LABEL_44;
        case 0x5Cu:
          FallbackDisplayName = (wchar_t *)*((_QWORD *)v179 + 4);
          goto LABEL_87;
        case 0x5Du:
          v12 = 1;
          FallbackDisplayName = (wchar_t *)sub_180039FBC(v17, v18[26], 0LL);
          goto LABEL_87;
        case 0x5Eu:
          v12 = 1;
          FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[74]);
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
          if ( (v179[19] & 0x20000) != 0 )
          {
LABEL_578:
            sub_18013E5F8(*((_QWORD *)v179 + 2), v189);
            goto LABEL_27;
          }
          FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[44]);
          goto LABEL_86;
        case 0x69u:
          v12 = 1;
          FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[62]);
          goto LABEL_87;
        case 0x6Au:
          v12 = 1;
          FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[63]);
          goto LABEL_87;
        case 0x6Bu:
          v12 = 1;
          FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[64]);
          goto LABEL_87;
        case 0x6Cu:
          if ( (v179[19] & 0x10000) == 0 )
            goto LABEL_367;
          if ( (unsigned int)sub_18013E7B0(*((_QWORD *)v179 + 2), v189) )
          {
            v190 = 59;
            goto LABEL_27;
          }
          v18 = v180;
          v17 = v181;
LABEL_367:
          FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[75]);
          goto LABEL_86;
        case 0x6Du:
          FallbackDisplayName = (wchar_t *)*((_QWORD *)v179 + 3);
          goto LABEL_87;
        case 0x6Eu:
          FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[69]);
          goto LABEL_86;
        case 0x6Fu:
          if ( !word_1803835E0 )
            word_1803835E0 = GetSystemDefaultUILanguage();
          if ( (v179[19] & 0x10000) != 0 )
          {
            v130 = v179;
LABEL_553:
            v131 = 1LL;
            goto LABEL_555;
          }
          v132 = *((_WORD *)v179 + 40);
          if ( v132 != 4096 )
          {
            LODWORD(v17) = GetStringTableEntry(v132, v189, 86, 1);
            v176 = v17;
            if ( (_DWORD)v17 )
              goto LABEL_558;
          }
          v146 = (GetUserDefaultUILanguage() & 0x3FF) == 9;
          v133 = *((_QWORD *)v179 + 5);
          if ( v146 )
            v134 = *(unsigned int *)(v133 + 136);
          else
            v134 = *(unsigned int *)(v133 + 140);
          v12 = 1;
          FallbackDisplayName = (wchar_t *)(*((_QWORD *)v179 + 6) + 2 * v134);
          goto LABEL_87;
        case 0x70u:
          v12 = 2;
          v9 = 10;
          if ( (v179[19] & 0x10000) != 0 )
          {
            v10 = sub_18013DBE8(*((_QWORD *)v179 + 2));
          }
          else if ( (unsigned int)v179[18] < 3 || (v10 = *((_WORD *)v18 + 113), v10 > 3u) )
          {
            v10 = *((__int16 *)v18 + 113) < 0;
          }
          LODWORD(v17) = 0;
          goto LABEL_43;
        case 0x71u:
          v12 = 2;
          v9 = 10;
          v10 = ((unsigned int)v179[19] >> 4) & 1;
          goto LABEL_87;
        case 0x72u:
          if ( (v179[19] & 0x10000) != 0 )
          {
            v136 = 0LL;
            v135 = v179;
            goto LABEL_567;
          }
          FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[59]);
          goto LABEL_86;
        case 0x73u:
          if ( (v179[19] & 0x10000) == 0 )
          {
            FallbackDisplayName = (wchar_t *)(v19 + 2LL * *(unsigned int *)(v20 + 240));
            goto LABEL_86;
          }
          v135 = v179;
LABEL_565:
          v136 = 1LL;
LABEL_567:
          sub_18013E008(v189, 86LL, v135, v136);
          FallbackDisplayName = v189;
          goto LABEL_87;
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
          FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[61]);
          goto LABEL_87;
        case 0x77u:
          FallbackDisplayName = (wchar_t *)"0 ";
          goto LABEL_87;
        case 0x78u:
          v12 = 1;
          if ( v178 && v7 )
          {
            sub_18013E880(v179);
            v18 = v180;
            v17 = v181;
          }
          if ( (unsigned int)v179[18] >= 6 )
            FallbackDisplayName = (wchar_t *)sub_180039FBC(v17, v18[80], 0LL);
          else
            FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[65]);
          goto LABEL_87;
        case 0x79u:
          v12 = 1;
          if ( !v178 || !v7 )
            goto LABEL_677;
          if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 0, 476, (unsigned int)v189, 86LL, 1) )
            goto LABEL_27;
          v18 = v180;
          v17 = v181;
LABEL_677:
          FallbackDisplayName = (wchar_t *)sub_180039FBC(v17, v18[70], 0LL);
          goto LABEL_87;
        case 0x7Au:
          if ( (unsigned int)v179[18] < 3 )
          {
            LODWORD(v17) = 0;
            FallbackDisplayName = L"dflt";
          }
          else
          {
            v12 = 1;
            FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[1]);
            LODWORD(v17) = 0;
          }
          goto LABEL_43;
        case 0x7Bu:
          FallbackDisplayName = *(wchar_t **)(*((_QWORD *)v179 + 13) + 32LL);
          goto LABEL_87;
        case 0x7Cu:
          if ( v178 && v7 )
          {
            sub_18013E880(v179);
            sub_18013E880(v179);
            v18 = v180;
            v17 = v181;
          }
          if ( (unsigned int)v179[18] >= 4 )
          {
            v12 = 1;
            FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[76]);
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
          v10 = (v179[19] & 0x10000) != 0;
          goto LABEL_87;
        case 0x7Eu:
          if ( (unsigned int)v179[18] >= 6 )
          {
            v12 = 1;
            FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[78]);
            LODWORD(v17) = 0;
          }
          else
          {
            LODWORD(v17) = 0;
            FallbackDisplayName = L"a";
          }
          goto LABEL_43;
        case 0x7Fu:
          if ( (unsigned int)v179[18] >= 6 )
          {
            v12 = 1;
            FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[79]);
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
          if ( (unsigned int)v179[18] >= 7 )
            v145 = *((_WORD *)v18 + 112);
          else
            v145 = *((_WORD *)v18 + 10);
          v10 = v145;
          goto LABEL_87;
        case 0x81u:
          if ( (unsigned int)v179[18] >= 7 )
          {
            v12 = 1;
            FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[81]);
            LODWORD(v17) = 0;
          }
          else
          {
            LODWORD(v17) = 0;
            FallbackDisplayName = L"k0-Windows-US";
          }
          goto LABEL_88;
        default:
          goto LABEL_847;
      }
      goto LABEL_43;
    }
    v166 = *((unsigned __int16 *)v18 + 55);
    goto LABEL_844;
  }
  if ( v21 <= 0x1001 )
  {
    if ( v21 != 4097 )
    {
      if ( v21 != 2457 )
        goto LABEL_847;
      v166 = *((unsigned __int16 *)v18 + 56);
LABEL_844:
      v9 = 10;
      v10 = v166;
      v12 = 2;
      v167 = IsValidCodePage(v166);
      LODWORD(v17) = 0;
      v27 = 3;
      if ( !v167 )
        v10 = -535;
      goto LABEL_44;
    }
    if ( (v179[19] & 0x10000) != 0 )
    {
      v131 = 0LL;
      v130 = v179;
LABEL_555:
      sub_18013DE28(v189, v6, v130, v131);
LABEL_27:
      FallbackDisplayName = v189;
    }
    else
    {
      FallbackDisplayName = (wchar_t *)(v17 + 2LL * v18[34]);
LABEL_86:
      v12 = 1;
    }
    goto LABEL_87;
  }
  switch ( v21 )
  {
    case 0x1002u:
      if ( (v179[19] & 0x10000) == 0 )
      {
        FallbackDisplayName = (wchar_t *)(v19 + 2LL * *(unsigned int *)(v20 + 144));
        goto LABEL_86;
      }
      sub_18013E204(v189, &_ImageBase, v179, 0LL);
      goto LABEL_27;
    case 0x1003u:
      v12 = 1;
      if ( !v178 || !v7 )
        goto LABEL_355;
      if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 0, 314, (unsigned int)v189, 86LL, 1) )
        goto LABEL_27;
      v18 = v180;
      v17 = v181;
LABEL_355:
      FallbackDisplayName = (wchar_t *)sub_180039FBC(v17, v18[22], 0LL);
      goto LABEL_87;
    case 0x1005u:
      if ( !v178 || !v7 )
        goto LABEL_465;
      if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 0, 314, (unsigned int)v189, 86LL, 1) )
      {
        v9 = 10;
        FallbackDisplayName = v189;
        v12 = 2;
LABEL_879:
        LODWORD(v17) = 86;
        goto LABEL_467;
      }
      v18 = v180;
      v17 = v181;
LABEL_465:
      FallbackDisplayName = (wchar_t *)sub_180039FBC(v17, v18[22], 0LL);
      v9 = v105 + 10;
      v12 = 2;
      if ( FallbackDisplayName == v189 )
        goto LABEL_879;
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
          v171 = (_DWORD)v17 == 0;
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
            v171 = (_DWORD)v17 == 0;
          }
          if ( v171 || !*FallbackDisplayName )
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
      if ( v178 && v7 )
      {
        if ( (unsigned int)GetUserOverrideString((_DWORD)v179, 0, 864, (unsigned int)v189, 86LL, 1) )
          goto LABEL_27;
        v172 = sub_18013E880(v179);
        if ( v172 == 1 )
        {
          FallbackDisplayName = (wchar_t *)sub_180039FBC(v181, v180[25], 0LL);
        }
        else
        {
          v173 = GetCalendar(v179, v172);
          FallbackDisplayName = (wchar_t *)sub_180039FBC(qword_180383630, *(unsigned int *)(v173 + 8), 0LL);
        }
      }
      else
      {
        FallbackDisplayName = (wchar_t *)sub_180039FBC(v17, v18[25], 0LL);
      }
      goto LABEL_87;
    case 0x1007u:
      FallbackDisplayName = (wchar_t *)(v19 + 2LL * *(unsigned int *)(v20 + 164));
      goto LABEL_86;
    case 0x1008u:
      FallbackDisplayName = (wchar_t *)(v19 + 2LL * *(unsigned int *)(v20 + 168));
      goto LABEL_86;
    case 0x100Au:
      v9 = 10;
      v12 = 2;
      if ( !v178 || !v7 )
        goto LABEL_869;
      if ( !(unsigned int)GetUserOverrideWord(v179, 0LL, 1192LL, v177) )
        goto LABEL_868;
      v10 = v177[0];
      v170 = v177[0];
      if ( (unsigned __int16)(v177[0] - 1) > 0x75u )
        v170 = -1;
      if ( v170 == -1 )
      {
LABEL_868:
        v20 = v182;
LABEL_869:
        v10 = *(_WORD *)(v20 + 120);
      }
      goto LABEL_87;
    case 0x100Bu:
      v174 = v18[31];
      v9 = 10;
      v12 = 2;
      if ( *(_WORD *)(v17 + 2 * v174) > 1u )
        v74 = *(_WORD *)(v17 + 2LL * (unsigned int)(v174 + 2));
      else
        v74 = 0;
LABEL_325:
      LODWORD(v17) = 0;
      v10 = v74;
      goto LABEL_43;
    case 0x100Cu:
      v9 = 10;
      v12 = 2;
      if ( !v178 || !v7 )
        goto LABEL_482;
      if ( (unsigned int)GetUserOverrideWord(v179, 0LL, 1208LL, v177) )
      {
        v10 = v177[0];
        if ( v177[0] > 6u )
          v58 = -1;
        else
          v58 = v177[0];
        if ( v58 != -1 )
          goto LABEL_87;
        v18 = v180;
      }
      else
      {
        v18 = v180;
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
      if ( !v178 || !v7 )
        goto LABEL_484;
      if ( !(unsigned int)GetUserOverrideWord(v179, 0LL, 1210LL, v177)
        || ((v10 = v177[0], v177[0] > 2u) ? (v59 = -1) : (v59 = v177[0]), v59 == -1) )
      {
        v18 = v180;
LABEL_484:
        v10 = *((_WORD *)v18 + 14);
      }
      goto LABEL_87;
    case 0x100Eu:
      v39 = v18[51];
      if ( !(_DWORD)v39 || !v183 )
        v39 = v18[49];
      v40 = 12LL;
      goto LABEL_85;
    case 0x100Fu:
      v39 = v18[52];
      if ( !(_DWORD)v39 || !v183 )
        v39 = v18[50];
      v40 = 12LL;
LABEL_85:
      FallbackDisplayName = (wchar_t *)sub_180039FBC(v17, v39, v40);
      goto LABEL_86;
    case 0x1010u:
      v9 = 10;
      v12 = 2;
      if ( !v178 || !v7 )
        goto LABEL_519;
      if ( !(unsigned int)GetUserOverrideWord(v179, 0LL, 1198LL, v177)
        || ((v10 = v177[0], v177[0] > 4u) ? (v57 = -1) : (v57 = v177[0]), v57 == -1) )
      {
        v18 = v180;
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
      v142 = sub_1800841B4(v7, &_ImageBase);
      v10 = 2;
      goto LABEL_344;
    case 0x1012u:
      v169 = *((unsigned __int16 *)v18 + 58);
      v9 = 10;
      v10 = *((_WORD *)v18 + 58);
      v12 = 2;
      if ( !IsValidCodePage(v169) )
      {
        v10 = -535;
        goto LABEL_87;
      }
      if ( v169 != 37 )
        goto LABEL_87;
      if ( v185 )
        goto LABEL_46;
      LODWORD(v17) = 0;
      FallbackDisplayName = L"037";
      v12 = 0;
      v27 = 3;
      goto LABEL_51;
    case 0x1013u:
      v168 = *((_WORD *)v179 + 40);
      if ( v168 != 4096 && (LODWORD(v17) = GetStringTableEntry(v168, v189, 86, (HIWORD(v187) & 0xF) + 7), (_DWORD)v17)
        || (LODWORD(v17) = GetStringTableEntry(0, v189, 86, 7), (_DWORD)v17) )
      {
LABEL_558:
        FallbackDisplayName = v189;
        goto LABEL_472;
      }
      RtlSetLastWin32Error(0x57u);
      return 0LL;
    case 0x1014u:
      v9 = 10;
      v12 = 2;
      if ( !v178 || !v7 )
        goto LABEL_535;
      if ( !(unsigned int)GetUserOverrideWord(v179, 0LL, 1200LL, v177)
        || ((v10 = v177[0], v177[0] > 2u) ? (v46 = -1) : (v46 = v177[0]), v46 == -1) )
      {
        v18 = v180;
LABEL_535:
        v10 = *((_WORD *)v18 + 17);
      }
      goto LABEL_87;
    default:
      goto LABEL_847;
  }
LABEL_44:
  if ( !v185 )
  {
LABEL_51:
    if ( ((v12 - 2) & 0xFFFFFFFD) == 0 )
    {
      if ( v9 == 16 )
      {
        if ( v184 )
        {
          if ( v184 < 5 )
            goto LABEL_924;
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
      if ( v184 )
      {
        if ( v184 < k )
          goto LABEL_924;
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
      LODWORD(v17) = sub_1800367DC(FallbackDisplayName);
    }
    v29 = v17 + 1;
    if ( v184 )
    {
      if ( v184 < (int)v29 )
        goto LABEL_924;
      v30 = v184;
      if ( (unsigned __int64)v184 > 0x7FFFFFFF || (unsigned __int64)(int)v17 > 0x7FFFFFFE )
      {
        *a3 = 0;
      }
      else
      {
        v31 = (int)v17 - (__int64)v184;
        v32 = 0;
        v33 = (char *)FallbackDisplayName - (char *)a3;
        while ( v31 + v30 )
        {
          v34 = *(_WORD *)((char *)a3 + v33);
          if ( !v34 )
          {
            if ( v30 )
              break;
LABEL_923:
            --a3;
            v32 = -2147024774;
            break;
          }
          *a3++ = v34;
          if ( !--v30 )
            goto LABEL_923;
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
LABEL_847:
    RtlSetLastWin32Error(0x3ECu);
    return 0LL;
  }
LABEL_46:
  if ( v184 >= 2 )
  {
    if ( v12 != 1 )
    {
      if ( v12 == 2 )
        LODWORD(v11) = v10;
      goto LABEL_50;
    }
    if ( (unsigned int)sub_180064750(FallbackDisplayName + 1, v9, 0xFFFFFFFFLL, &v187) )
    {
      LODWORD(v11) = v187;
LABEL_50:
      *a3 = (_WORD)v11;
      result = 2LL;
      a3[1] = WORD1(v11);
      return result;
    }
    goto LABEL_847;
  }
  if ( !v184 )
    return 2LL;
LABEL_924:
  RtlSetLastWin32Error(0x7Au);
  return 0LL;
}
