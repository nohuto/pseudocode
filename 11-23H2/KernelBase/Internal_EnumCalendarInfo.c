/*
 * XREFs of Internal_EnumCalendarInfo @ 0x18003B430
 * Callers:
 *     EnumCalendarInfoExEx @ 0x18003B3B0 (EnumCalendarInfoExEx.c)
 *     EnumCalendarInfoExW @ 0x180139A40 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x180139AB0 (EnumCalendarInfoW.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x18000474C (GetLocaleNullStringFromArrayInPool.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     IsValidCalendarType @ 0x18003B30C (IsValidCalendarType.c)
 *     GetCalendar @ 0x18003BB30 (GetCalendar.c)
 *     GetTwoDigitYearInfo @ 0x18007943C (GetTwoDigitYearInfo.c)
 *     ParseUIntDownTempBuffer @ 0x1800AF0EC (ParseUIntDownTempBuffer.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     GetEraNameCountedString @ 0x180136D70 (GetEraNameCountedString.c)
 *     GetPtrCalData @ 0x180136FA0 (GetPtrCalData.c)
 *     GetPtrCalDataArray @ 0x180136FE0 (GetPtrCalDataArray.c)
 *     NlsDispatchAnsiEnumProc @ 0x18013A430 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall Internal_EnumCalendarInfo(
        __int64 (__fastcall *a1)(_QWORD, _QWORD),
        unsigned int *a2,
        int a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8)
{
  __int16 v11; // bx
  __int64 v12; // rdi
  int v13; // esi
  __int64 v14; // r8
  unsigned __int16 *v15; // r13
  int v16; // r10d
  unsigned int v17; // r14d
  unsigned __int16 *v18; // rax
  unsigned int v19; // ebx
  unsigned int v20; // r12d
  __int64 LocaleNullStringFromArrayInPool; // rax
  __int64 v22; // r11
  unsigned int *v23; // r13
  const WCHAR *PtrCalDataArray; // rbx
  __int64 v25; // rcx
  int v26; // edx
  __int64 v27; // rsi
  __int16 v28; // cx
  __int64 v29; // rdx
  unsigned int *v30; // rdi
  unsigned __int64 v31; // rbx
  _WORD *v32; // rcx
  int v33; // eax
  __int64 v34; // rax
  __int64 v35; // rcx
  const wchar_t *v36; // rax
  int v38; // eax
  unsigned __int16 *v39; // r14
  unsigned int v40; // ebx
  __int64 v41; // rax
  int v42; // eax
  bool v43; // zf
  unsigned __int16 *v44; // r8
  unsigned __int16 v45; // bx
  const void *v46; // r8
  unsigned __int16 *v47; // rcx
  __int64 v48; // r8
  unsigned int v49; // edx
  unsigned int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // eax
  unsigned int v53; // eax
  int v54; // r10d
  __int64 v55; // rax
  unsigned __int16 *v56; // rax
  unsigned int v57; // ebx
  __int64 v58; // r8
  __int64 v59; // rax
  __int64 v60; // rax
  _BYTE *v61; // rcx
  int v62; // eax
  _BYTE *v63; // rcx
  DWORD v64; // ecx
  unsigned __int16 v65; // di
  __int64 PtrCalData; // rax
  __int16 v67; // dx
  unsigned __int16 v68; // ax
  __int64 v69; // rax
  __int64 v70; // r8
  __int64 v71; // rcx
  __int64 v72; // rcx
  bool v73; // zf
  unsigned int v74; // eax
  __int64 v75; // rcx
  unsigned int v76; // eax
  unsigned int v77; // eax
  unsigned int v78; // eax
  int v79; // r10d
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // r8
  unsigned int v83; // eax
  int v84; // eax
  __int64 v85; // rcx
  unsigned __int16 *v86; // r14
  unsigned int v87; // edi
  _WORD *v88; // rbx
  __int64 v89; // rcx
  __int64 v90; // rdx
  __int64 Calendar; // rax
  int v92; // eax
  int v93; // eax
  int v94; // [rsp+50h] [rbp-B0h]
  int v95; // [rsp+54h] [rbp-ACh]
  int v96; // [rsp+58h] [rbp-A8h]
  __int64 v97; // [rsp+60h] [rbp-A0h]
  unsigned int v98; // [rsp+68h] [rbp-98h]
  unsigned int v99; // [rsp+6Ch] [rbp-94h]
  int v101; // [rsp+78h] [rbp-88h]
  int v102; // [rsp+7Ch] [rbp-84h]
  int v103; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *p_Destination; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v105; // [rsp+90h] [rbp-70h]
  __int64 v106; // [rsp+98h] [rbp-68h]
  __int16 Destination; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v108[30]; // [rsp+A2h] [rbp-5Eh] BYREF
  _BYTE v109[160]; // [rsp+C0h] [rbp-40h] BYREF

  v97 = 0LL;
  v95 = 0;
  v96 = 0;
  v102 = 1;
  p_Destination = (unsigned __int16 *)&Destination;
  v94 = 0;
  v11 = a3;
  v12 = 0LL;
  v13 = 0;
  if ( !a2 || !a1 )
    goto LABEL_251;
  v101 = (a4 >> 28) & 1;
  if ( a3 != -1 )
  {
    if ( (unsigned __int16)IsValidCalendarType((__int64)a2, a3) )
    {
      v15 = (unsigned __int16 *)v108;
      Destination = v11;
      v105 = (unsigned __int16 *)v108;
      v106 = 0LL;
      goto LABEL_6;
    }
LABEL_251:
    v64 = 87;
LABEL_252:
    SetLastError_0(v64);
    return 0LL;
  }
  v44 = (unsigned __int16 *)(*((_QWORD *)a2 + 6) + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 5) + 124LL));
  v45 = *v44;
  v46 = v44 + 1;
  if ( v45 > 0xEu )
    v45 = 14;
  if ( memcpy_s(&Destination, 0x1EuLL, v46, 2LL * v45) )
  {
    v45 = 0;
    Destination = 0;
  }
  v15 = (unsigned __int16 *)&v108[2 * v45 - 2];
  v105 = v15;
  if ( (unsigned int)GetLocaleInfoHelper((int *)a2, 536875017, &v103, 2) )
  {
    v47 = (unsigned __int16 *)&Destination;
    if ( &Destination >= (__int16 *)v15 )
      goto LABEL_114;
    do
    {
      if ( v103 == *v47 )
        break;
      ++v47;
    }
    while ( v47 < v15 );
    if ( v47 >= v15 )
    {
LABEL_114:
      *v15++ = v103;
      v105 = v15;
    }
  }
  v106 = 1LL;
LABEL_6:
  v16 = a4;
  v99 = a4;
  v17 = a4 & 0xFFFFFFF;
  if ( v17 == 1 )
  {
    if ( &Destination >= (__int16 *)v15 )
      return 1LL;
    v39 = (unsigned __int16 *)&Destination;
    while ( 1 )
    {
      v40 = *v39;
      v41 = ParseUIntDownTempBuffer(*v39, v109);
      if ( a7 )
      {
        v42 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v41, v40, 0LL, a8);
      }
      else
      {
        if ( a5 )
        {
          if ( a6 == 1 )
            v93 = a1(v41, v40);
          else
            v93 = ((__int64 (__fastcall *)(__int64))a1)(v41);
          v43 = v93 == 1;
          goto LABEL_68;
        }
        v42 = NlsDispatchAnsiEnumProc(*a2, a1, v99, v41, 0LL, v40, 0, 0LL, a6);
      }
      v43 = v42 == 1;
LABEL_68:
      if ( v43 && ++v39 < v15 )
        continue;
      return 1LL;
    }
  }
  if ( v17 == 2 )
  {
    if ( &Destination < (__int16 *)v15 )
    {
      v86 = (unsigned __int16 *)&Destination;
      do
      {
        v87 = *v86;
        v88 = (_WORD *)*((_QWORD *)a2 + 6);
        v89 = *(unsigned int *)(*((_QWORD *)a2 + 5) + 212LL);
        v90 = v87 - 1;
        if ( (_DWORD)v89 && (unsigned int)v90 < (unsigned __int16)v88[v89] )
        {
          _mm_lfence();
          v88 += *(unsigned int *)&v88[2 * v90 + 1 + v89] + 1;
        }
        if ( !*v88 )
        {
          Calendar = GetCalendar(a2, *v86);
          v16 = v99;
          if ( Calendar )
            v88 = (_WORD *)(qword_180378670 + 2 + 2LL * *(unsigned int *)(Calendar + 40));
        }
        if ( a7 )
        {
          v92 = ((__int64 (__fastcall *)(_WORD *, _QWORD, _QWORD, __int64))a1)(v88, v87, 0LL, a8);
        }
        else if ( a5 )
        {
          if ( a6 == 1 )
            v92 = a1(v88, v87);
          else
            v92 = a1(v88, v90);
        }
        else
        {
          v92 = NlsDispatchAnsiEnumProc(*a2, a1, (unsigned int)v16, v88, 0LL, v87, 0, 0LL, a6);
        }
        if ( v92 != 1 )
          break;
        v16 = v99;
        ++v86;
      }
      while ( v86 < v15 );
    }
    return 1LL;
  }
  if ( v17 == 48 && v16 >= 0 )
  {
    if ( &Destination >= (__int16 *)v15 )
      return 1LL;
    v56 = (unsigned __int16 *)&Destination;
    while ( 1 )
    {
      v57 = *v56;
      if ( (unsigned int)GetTwoDigitYearInfo(
                           *v56,
                           v109,
                           v14,
                           L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax")
        || (unsigned int)GetTwoDigitYearInfo(
                           v57,
                           v109,
                           v58,
                           L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
      {
        break;
      }
      v59 = GetCalendar(a2, v57);
      if ( v59 && *(_WORD *)(v59 + 2) )
      {
        v60 = ParseUIntDownTempBuffer(*(unsigned __int16 *)(v59 + 2), v109);
        if ( a7 )
        {
          v62 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v60, v57, 0LL, a8);
        }
        else if ( a5 )
        {
          if ( a6 == 1 )
          {
            v61 = (_BYTE *)v60;
            goto LABEL_126;
          }
          v63 = (_BYTE *)v60;
LABEL_129:
          v62 = ((__int64 (__fastcall *)(_BYTE *))a1)(v63);
        }
        else
        {
          v62 = NlsDispatchAnsiEnumProc(*a2, a1, v99, v60, 0LL, v57, 0, 0LL, a6);
        }
        goto LABEL_138;
      }
LABEL_139:
      v56 = p_Destination + 1;
      p_Destination = v56;
      if ( v56 >= v15 )
        return 1LL;
    }
    if ( a7 )
    {
      v62 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, _QWORD, __int64))a1)(v109, v57, 0LL, a8);
    }
    else if ( a5 )
    {
      if ( a6 != 1 )
      {
        v63 = v109;
        goto LABEL_129;
      }
      v61 = v109;
LABEL_126:
      v62 = a1(v61, v57);
    }
    else
    {
      v62 = NlsDispatchAnsiEnumProc(*a2, a1, v99, v109, 0LL, v57, 0, 0LL, a6);
    }
LABEL_138:
    if ( v62 != 1 )
      return 1LL;
    goto LABEL_139;
  }
  if ( &Destination >= (__int16 *)v15 )
    return 1LL;
  v18 = (unsigned __int16 *)&Destination;
  while ( 1 )
  {
    v19 = *v18;
    v98 = v19;
    v20 = 0;
    LocaleNullStringFromArrayInPool = GetCalendar(a2, *v18);
    v22 = 0LL;
    v23 = (unsigned int *)LocaleNullStringFromArrayInPool;
    if ( LocaleNullStringFromArrayInPool )
      break;
LABEL_51:
    v18 = p_Destination + 1;
    p_Destination = v18;
    if ( v18 >= v105 )
      return 1LL;
  }
  if ( v17 > 0x20 )
  {
    if ( v17 > 0x2F )
    {
      if ( v17 <= 0x36 )
      {
        if ( v17 != 54 )
        {
          if ( v17 == 48 )
          {
            v102 = 0;
            PtrCalDataArray = (const WCHAR *)ParseUIntDownTempBuffer(
                                               *(unsigned __int16 *)(LocaleNullStringFromArrayInPool + 2),
                                               v109);
            v22 = 0LL;
            goto LABEL_48;
          }
          if ( v17 != 49 && v17 != 50 && v17 != 51 && v17 - 52 > 1 )
            goto LABEL_142;
        }
      }
      else if ( v17 != 55 )
      {
        switch ( v17 )
        {
          case '8':
            LOWORD(v26) = 2;
            v96 = 2;
            PtrCalDataArray = (const WCHAR *)(qword_180378670
                                            + 2LL * *(unsigned int *)(LocaleNullStringFromArrayInPool + 44));
            LocaleNullStringFromArrayInPool = *((_QWORD *)a2 + 5);
            if ( a2[18] < 6 )
            {
              v97 = *((_QWORD *)a2 + 6) + 2LL * *(unsigned int *)(LocaleNullStringFromArrayInPool + 260) + 2;
              LODWORD(LocaleNullStringFromArrayInPool) = 0;
            }
            else
            {
              v97 = *((_QWORD *)a2 + 6) + 2LL * *(unsigned int *)(LocaleNullStringFromArrayInPool + 320);
              LODWORD(LocaleNullStringFromArrayInPool) = 2;
            }
            v94 = LocaleNullStringFromArrayInPool;
            goto LABEL_24;
          case '9':
            goto LABEL_43;
          case ':':
            if ( dword_180378654 < 4 )
              PtrCalDataArray = (const WCHAR *)&unk_1802C2238;
            else
              PtrCalDataArray = (const WCHAR *)(qword_180378670
                                              + 2
                                              + 2LL * *(unsigned int *)(LocaleNullStringFromArrayInPool + 56));
            if ( a2[18] < 4 )
            {
              v36 = L"dddd, MMMM dd";
              goto LABEL_47;
            }
            v35 = *(unsigned int *)(*((_QWORD *)a2 + 5) + 304LL);
LABEL_46:
            v36 = (const wchar_t *)(*((_QWORD *)a2 + 6) + 2 * v35 + 2);
LABEL_47:
            v97 = (__int64)v36;
LABEL_48:
            LODWORD(LocaleNullStringFromArrayInPool) = 0;
            v26 = 0;
            goto LABEL_23;
        }
        if ( v17 - 59 > 1 || v19 != 3 )
          goto LABEL_142;
LABEL_143:
        v20 = v17;
        PtrCalDataArray = (const WCHAR *)GetPtrCalDataArray(
                                           v19,
                                           qword_180378670,
                                           *(unsigned int *)(LocaleNullStringFromArrayInPool + 20));
        goto LABEL_144;
      }
      PtrCalDataArray = (const WCHAR *)qword_180378670;
      v95 = 1;
      v48 = (v17 - 48) % 7;
      if ( *(_DWORD *)(LocaleNullStringFromArrayInPool + 52) )
      {
        v85 = *(unsigned int *)(LocaleNullStringFromArrayInPool + 52);
        if ( (unsigned int)v48 < *(unsigned __int16 *)(qword_180378670 + 2 * v85) )
        {
          _mm_lfence();
          PtrCalDataArray = (const WCHAR *)(qword_180378670
                                          + 2LL * *(unsigned int *)(qword_180378670 + 2 * (v85 + 2 * v48) + 2)
                                          + 2);
        }
      }
      v49 = *(_DWORD *)(*((_QWORD *)a2 + 5) + 284LL);
      goto LABEL_85;
    }
    if ( v17 == 47 )
    {
      PtrCalDataArray = (const WCHAR *)(qword_180378670 + 2LL * *(unsigned int *)(LocaleNullStringFromArrayInPool + 8));
      v25 = *(unsigned int *)(*((_QWORD *)a2 + 5) + 100LL);
      goto LABEL_22;
    }
    if ( v17 > 0x28 )
    {
      v73 = v17 == 41;
      v74 = v17 - 41;
    }
    else
    {
      if ( v17 == 40 )
      {
LABEL_179:
        v48 = v17 - 34;
        PtrCalDataArray = (const WCHAR *)qword_180378670;
        v95 = 1;
        v79 = *(_DWORD *)(*((_QWORD *)a2 + 5) + 208LL) != 0 ? v101 : 0;
        v101 = v79;
        if ( v23[9] )
        {
          v80 = v23[9];
          if ( (unsigned int)v48 < *(unsigned __int16 *)(qword_180378670 + 2 * v80) )
          {
            _mm_lfence();
            PtrCalDataArray = (const WCHAR *)(qword_180378670
                                            + 2LL * *(unsigned int *)(qword_180378670 + 2 * (v80 + 2 * v48) + 2)
                                            + 2);
          }
        }
        v81 = *((_QWORD *)a2 + 5);
        if ( v79 )
          v49 = *(_DWORD *)(v81 + 208);
        else
          v49 = *(_DWORD *)(v81 + 200);
        goto LABEL_85;
      }
      if ( v17 == 33 )
        goto LABEL_99;
      v74 = v17 - 34;
      v73 = v17 == 34;
    }
    if ( !v73 )
    {
      v76 = v74 - 1;
      if ( v76 )
      {
        v77 = v76 - 1;
        if ( v77 )
        {
          v78 = v77 - 1;
          if ( v78 )
          {
            if ( v78 - 1 > 1 )
            {
LABEL_142:
              v64 = 1004;
              goto LABEL_252;
            }
          }
        }
      }
    }
    goto LABEL_179;
  }
  if ( v17 == 32 )
    goto LABEL_99;
  if ( v17 > 0x11 )
  {
    if ( v17 > 0x19 )
    {
      if ( v17 != 26 )
      {
        v50 = v17 - 27;
        if ( v17 != 27 )
        {
LABEL_96:
          v51 = v50 - 1;
          if ( v51 )
          {
            v52 = v51 - 1;
            if ( v52 )
            {
              v53 = v52 - 1;
              if ( v53 )
              {
                if ( v53 != 1 )
                  goto LABEL_142;
              }
            }
          }
        }
      }
    }
    else if ( v17 != 25 )
    {
      if ( v17 == 18 )
        goto LABEL_154;
      if ( v17 == 19 )
        goto LABEL_154;
      v50 = v17 - 20;
      if ( v17 == 20 )
        goto LABEL_154;
      goto LABEL_96;
    }
LABEL_99:
    v48 = v17 - 21;
    PtrCalDataArray = (const WCHAR *)qword_180378670;
    v95 = 1;
    v54 = *(_DWORD *)(*((_QWORD *)a2 + 5) + 204LL) != 0 ? v101 : 0;
    v101 = v54;
    if ( v23[8] )
    {
      v75 = v23[8];
      if ( (unsigned int)v48 < *(unsigned __int16 *)(qword_180378670 + 2 * v75) )
      {
        _mm_lfence();
        PtrCalDataArray = (const WCHAR *)(qword_180378670
                                        + 2LL * *(unsigned int *)(qword_180378670 + 2 * (v75 + 2 * v48) + 2)
                                        + 2);
      }
    }
    v55 = *((_QWORD *)a2 + 5);
    if ( v54 )
      v49 = *(_DWORD *)(v55 + 204);
    else
      v49 = *(_DWORD *)(v55 + 196);
    goto LABEL_85;
  }
  if ( v17 == 17 )
    goto LABEL_154;
  if ( v17 > 0xA )
  {
    if ( v17 == 11 || v17 == 12 || v17 == 13 )
      goto LABEL_83;
    if ( v17 != 14 && v17 - 15 > 1 )
      goto LABEL_142;
LABEL_154:
    PtrCalDataArray = (const WCHAR *)qword_180378670;
    v95 = 1;
    v70 = (v17 - 13) % 7;
    if ( v23[7] )
    {
      v71 = v23[7];
      if ( (unsigned int)v70 < *(unsigned __int16 *)(qword_180378670 + 2 * v71) )
      {
        _mm_lfence();
        PtrCalDataArray = (const WCHAR *)(qword_180378670
                                        + 2LL * *(unsigned int *)(qword_180378670 + 2 * (v71 + 2 * v70) + 2)
                                        + 2);
      }
    }
    LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                        *((_QWORD *)a2 + 6),
                                        *(_DWORD *)(*((_QWORD *)a2 + 5) + 192LL),
                                        v70);
    v96 = (unsigned __int16)v22;
    v28 = v22;
    goto LABEL_158;
  }
  if ( v17 == 10 )
  {
LABEL_83:
    PtrCalDataArray = (const WCHAR *)qword_180378670;
    v95 = 1;
    v48 = (v17 - 6) % 7;
    if ( *(_DWORD *)(LocaleNullStringFromArrayInPool + 24) )
    {
      v72 = *(unsigned int *)(LocaleNullStringFromArrayInPool + 24);
      if ( (unsigned int)v48 < *(unsigned __int16 *)(qword_180378670 + 2 * v72) )
      {
        _mm_lfence();
        PtrCalDataArray = (const WCHAR *)(qword_180378670
                                        + 2LL * *(unsigned int *)(qword_180378670 + 2 * (v72 + 2 * v48) + 2)
                                        + 2);
      }
    }
    v49 = *(_DWORD *)(*((_QWORD *)a2 + 5) + 188LL);
LABEL_85:
    LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(*((_QWORD *)a2 + 6), v49, v48);
    v28 = v22;
    v96 = (unsigned __int16)v22;
LABEL_158:
    v97 = LocaleNullStringFromArrayInPool;
    v27 = v22;
    LOWORD(LocaleNullStringFromArrayInPool) = v22;
    v94 = (unsigned __int16)v22;
LABEL_80:
    if ( *PtrCalDataArray == (_WORD)v22 )
    {
      PtrCalDataArray = &pszBase;
      goto LABEL_26;
    }
LABEL_25:
    v27 = qword_180378670;
    if ( *PtrCalDataArray != (_WORD)v22 )
    {
      v29 = v98;
      goto LABEL_219;
    }
LABEL_26:
    v29 = v98;
    if ( v102 != (_DWORD)v22 && (v98 == 1 || v106 == v22) )
    {
      v12 = v97;
      v28 = LocaleNullStringFromArrayInPool;
      v27 = *((_QWORD *)a2 + 6);
      PtrCalDataArray = (const WCHAR *)v97;
LABEL_29:
      if ( !v28 )
      {
        if ( *PtrCalDataArray != (_WORD)v22 )
        {
          if ( a7 == (_DWORD)v22 )
            v38 = a5 == (_DWORD)v22
                ? NlsDispatchAnsiEnumProc(*a2, a1, v99, PtrCalDataArray, v22, v29, v22, v22, a6)
                : ((__int64 (__fastcall *)(const WCHAR *))a1)(PtrCalDataArray);
          else
            v38 = ((__int64 (__fastcall *)(const WCHAR *, __int64, _QWORD, __int64))a1)(PtrCalDataArray, v29, 0LL, a8);
          if ( v38 != 1 )
            return 1LL;
        }
        goto LABEL_50;
      }
      v30 = (unsigned int *)(PtrCalDataArray + 1);
      v97 = (__int64)PtrCalDataArray;
      v31 = (unsigned __int64)&PtrCalDataArray[2 * *PtrCalDataArray + 1];
      while ( (unsigned __int64)v30 < v31 )
      {
        v32 = (_WORD *)(v27 + 2 * (*v30 + 1LL));
        if ( *v32 != (_WORD)v22 )
        {
          if ( a7 == (_DWORD)v22 )
          {
            if ( a5 == (_DWORD)v22 )
              v33 = NlsDispatchAnsiEnumProc(*a2, a1, v99, v27 + 2 * (*v30 + 1LL), v22, v29, v22, v22, a6);
            else
              v33 = a1(v32, v29);
          }
          else
          {
            v33 = ((__int64 (__fastcall *)(_WORD *, __int64, _QWORD, __int64))a1)(v32, v29, 0LL, a8);
          }
          if ( v33 != 1 )
            return 1LL;
          v22 = 0LL;
        }
        v29 = v98;
        ++v30;
      }
LABEL_49:
      v12 = v97;
LABEL_50:
      v13 = v95;
      goto LABEL_51;
    }
LABEL_219:
    v12 = v97;
    goto LABEL_29;
  }
  if ( v17 == 3 )
    goto LABEL_143;
  if ( v17 != 4 )
  {
    if ( v17 == 5 )
    {
      PtrCalDataArray = (const WCHAR *)(qword_180378670 + 2LL * *(unsigned int *)(LocaleNullStringFromArrayInPool + 4));
      v25 = *(unsigned int *)(*((_QWORD *)a2 + 5) + 92LL);
LABEL_22:
      v26 = 2;
      v97 = *((_QWORD *)a2 + 6) + 2 * v25;
      LODWORD(LocaleNullStringFromArrayInPool) = 2;
LABEL_23:
      v94 = LocaleNullStringFromArrayInPool;
      v96 = v26;
      goto LABEL_24;
    }
    if ( v17 == 6 )
    {
      v26 = 2;
      PtrCalDataArray = (const WCHAR *)(qword_180378670 + 2LL * *(unsigned int *)(LocaleNullStringFromArrayInPool + 12));
      v97 = *((_QWORD *)a2 + 6) + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 5) + 96LL);
      LODWORD(LocaleNullStringFromArrayInPool) = 2;
      goto LABEL_23;
    }
    if ( v17 != 7 && v17 - 8 >= 2 )
      goto LABEL_142;
    goto LABEL_83;
  }
LABEL_43:
  if ( v19 == 1 )
  {
    v34 = *((_QWORD *)a2 + 5);
    PtrCalDataArray = &pszBase;
    if ( v17 == 57 )
      v35 = *(unsigned int *)(v34 + 268);
    else
      v35 = *(unsigned int *)(v34 + 264);
    goto LABEL_46;
  }
  v82 = *(unsigned int *)(LocaleNullStringFromArrayInPool + 20);
  if ( (_DWORD)v82 || v19 == 3 )
  {
    v20 = v17;
    LocaleNullStringFromArrayInPool = GetPtrCalDataArray(v19, qword_180378670, v82);
    v26 = v96;
    PtrCalDataArray = (const WCHAR *)LocaleNullStringFromArrayInPool;
    LODWORD(LocaleNullStringFromArrayInPool) = v94;
    v22 = 0LL;
  }
  else
  {
    v12 = 0LL;
    if ( v17 == 57 )
      v83 = *(_DWORD *)(LocaleNullStringFromArrayInPool + 48);
    else
      v83 = *(_DWORD *)(LocaleNullStringFromArrayInPool + 16);
    PtrCalDataArray = (const WCHAR *)(qword_180378670 + 2LL * v83);
    LODWORD(LocaleNullStringFromArrayInPool) = 2;
    v26 = 2;
  }
  v97 = v12;
  v95 = v13;
  v96 = v26;
  v94 = LocaleNullStringFromArrayInPool;
  if ( !v20 )
  {
LABEL_24:
    v27 = 0LL;
    v28 = v26;
    if ( !v95 )
      goto LABEL_25;
    goto LABEL_80;
  }
LABEL_144:
  v65 = 1;
  if ( (unsigned int)*PtrCalDataArray + 1 <= 1 )
    goto LABEL_49;
  while ( 1 )
  {
    PtrCalData = GetPtrCalData(v98, qword_180378670, PtrCalDataArray + 1, v65);
    if ( v20 == 3 )
    {
      v67 = *(_WORD *)(PtrCalData + 10);
      v68 = -v67;
      if ( v67 >= 0 )
        v68 = v67 + 1;
      v69 = ParseUIntDownTempBuffer(v68, v109);
    }
    else
    {
      v69 = GetEraNameCountedString(v98, v23, *(unsigned __int16 *)(PtrCalData + 2), v20) + 2;
    }
    if ( a7 )
    {
      v84 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v69, v98, 0LL, a8);
    }
    else if ( a5 )
    {
      v84 = a6 == 1 ? a1(v69, v98) : ((__int64 (__fastcall *)(__int64))a1)(v69);
    }
    else
    {
      v84 = NlsDispatchAnsiEnumProc(*a2, a1, v99, v69, 0LL, v98, 0, 0LL, a6);
    }
    if ( v84 != 1 )
      return 1LL;
    if ( ++v65 >= (unsigned int)*PtrCalDataArray + 1 )
      goto LABEL_49;
  }
}
