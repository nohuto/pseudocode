/*
 * XREFs of Internal_EnumCalendarInfo @ 0x180054310
 * Callers:
 *     EnumCalendarInfoExEx @ 0x180054290 (EnumCalendarInfoExEx.c)
 *     EnumCalendarInfoExW @ 0x180106C20 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x180106C90 (EnumCalendarInfoW.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x180006DD4 (GetLocaleNullStringFromArrayInPool.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 *     GetCalendar @ 0x1800549A0 (GetCalendar.c)
 *     IsValidCalendarType @ 0x180054A00 (IsValidCalendarType.c)
 *     GetTwoDigitYearInfo @ 0x1800799CC (GetTwoDigitYearInfo.c)
 *     ParseUIntDownTempBuffer @ 0x18008112C (ParseUIntDownTempBuffer.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     GetEraNameCountedString @ 0x1801042D0 (GetEraNameCountedString.c)
 *     GetPtrCalData @ 0x1801044B0 (GetPtrCalData.c)
 *     GetPtrCalDataArray @ 0x1801044F0 (GetPtrCalDataArray.c)
 *     NlsDispatchAnsiEnumProc @ 0x180107610 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall Internal_EnumCalendarInfo(
        __int64 (__fastcall *a1)(_QWORD, _QWORD),
        unsigned int *a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8)
{
  unsigned __int16 *p_Destination; // r14
  __int16 v12; // bx
  __int64 LocaleNullStringFromArrayInPool; // r12
  __int64 v14; // r8
  unsigned __int16 *v15; // r15
  int v16; // r10d
  unsigned int v17; // esi
  unsigned int v18; // ebx
  __int64 v19; // rdx
  unsigned int v20; // r15d
  __int64 v21; // rax
  __int64 v22; // r11
  __int64 v23; // r14
  const WCHAR *v24; // rbx
  __int16 v25; // dx
  __int16 v26; // ax
  unsigned int v27; // ecx
  __int16 v28; // cx
  __int64 v29; // r15
  __int64 v30; // rdx
  unsigned int *v31; // r14
  unsigned __int64 v32; // rbx
  _WORD *v33; // rcx
  int v34; // eax
  int v35; // eax
  __int64 v37; // rax
  unsigned int v38; // ebx
  __int64 v39; // rax
  int v40; // eax
  bool v41; // zf
  unsigned __int16 *v42; // r8
  unsigned __int16 v43; // bx
  const void *v44; // r8
  unsigned __int16 *v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // r8
  int v48; // r10d
  unsigned int v49; // edx
  __int64 v50; // r8
  const wchar_t *v51; // rdx
  __int64 v52; // rax
  unsigned __int16 *v53; // rax
  unsigned __int16 *v54; // r12
  unsigned int v55; // ebx
  __int64 v56; // r8
  __int64 v57; // rax
  __int64 v58; // rax
  _BYTE *v59; // rcx
  int v60; // eax
  _BYTE *v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rcx
  unsigned __int16 v64; // r15
  __int64 PtrCalData; // rax
  __int16 v66; // dx
  unsigned __int16 v67; // ax
  __int64 v68; // rax
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // r8
  int v75; // r10d
  __int64 v76; // rcx
  DWORD v77; // ecx
  __int64 v78; // r8
  unsigned int v79; // eax
  __int64 PtrCalDataArray; // rax
  int v81; // eax
  __int64 v82; // rcx
  __int64 v83; // rcx
  __int64 v84; // rax
  unsigned __int16 *v85; // r12
  unsigned int v86; // esi
  _WORD *v87; // rbx
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 Calendar; // rax
  int v91; // eax
  int v92; // eax
  __int16 v93; // [rsp+50h] [rbp-B0h]
  __int16 v94; // [rsp+54h] [rbp-ACh]
  __int64 v95; // [rsp+58h] [rbp-A8h]
  unsigned int v96; // [rsp+60h] [rbp-A0h]
  unsigned int v97; // [rsp+64h] [rbp-9Ch]
  int v98; // [rsp+68h] [rbp-98h]
  unsigned int v99; // [rsp+6Ch] [rbp-94h] BYREF
  int v100; // [rsp+70h] [rbp-90h]
  int v101; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 *v102; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v103; // [rsp+80h] [rbp-80h]
  __int64 v104; // [rsp+88h] [rbp-78h]
  __int16 Destination; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v106[30]; // [rsp+92h] [rbp-6Eh] BYREF
  _BYTE v107[160]; // [rsp+B0h] [rbp-50h] BYREF

  p_Destination = (unsigned __int16 *)&Destination;
  v95 = 0LL;
  v98 = 0;
  v93 = 0;
  v94 = 0;
  v101 = 1;
  v102 = (unsigned __int16 *)&Destination;
  v12 = a3;
  LocaleNullStringFromArrayInPool = 0LL;
  if ( !a2 || !a1 )
    goto LABEL_209;
  v100 = (a4 >> 28) & 1;
  if ( a3 != -1 )
  {
    if ( (unsigned __int16)IsValidCalendarType(a2, a3) )
    {
      v15 = (unsigned __int16 *)v106;
      Destination = v12;
      v103 = (unsigned __int16 *)v106;
      v104 = 0LL;
      goto LABEL_6;
    }
LABEL_209:
    v77 = 87;
LABEL_210:
    SetLastError_0(v77);
    return 0LL;
  }
  v42 = (unsigned __int16 *)(*((_QWORD *)a2 + 6) + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 5) + 124LL));
  v43 = *v42;
  v44 = v42 + 1;
  if ( v43 > 0xEu )
    v43 = 14;
  if ( memcpy_s(&Destination, 0x1EuLL, v44, 2LL * v43) )
  {
    v43 = 0;
    Destination = 0;
  }
  v15 = (unsigned __int16 *)&v106[2 * v43 - 2];
  v103 = v15;
  if ( (unsigned int)GetLocaleInfoHelper((unsigned __int16 *)a2, 536875017, &v99, 2) )
  {
    v45 = (unsigned __int16 *)&Destination;
    if ( &Destination >= (__int16 *)v15 )
      goto LABEL_97;
    do
    {
      if ( v99 == *v45 )
        break;
      ++v45;
    }
    while ( v45 < v15 );
    if ( v45 >= v15 )
    {
LABEL_97:
      *v15++ = v99;
      v103 = v15;
    }
  }
  v104 = 1LL;
LABEL_6:
  v16 = a4;
  v97 = a4;
  v17 = a4 & 0xFFFFFFF;
  if ( v17 == 1 )
  {
    if ( &Destination >= (__int16 *)v15 )
      return 1LL;
    while ( 1 )
    {
      v38 = *p_Destination;
      v39 = ParseUIntDownTempBuffer(*p_Destination, v107);
      if ( a7 )
      {
        v40 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v39, v38, 0LL, a8);
      }
      else
      {
        if ( a5 )
        {
          if ( a6 == 1 )
            v92 = a1(v39, v38);
          else
            v92 = ((__int64 (__fastcall *)(__int64))a1)(v39);
          v41 = v92 == 1;
          goto LABEL_58;
        }
        v40 = NlsDispatchAnsiEnumProc(*a2, a1, v97, v39, 0LL, v38, 0, 0LL, a6);
      }
      v41 = v40 == 1;
LABEL_58:
      if ( v41 && ++p_Destination < v15 )
        continue;
      return 1LL;
    }
  }
  if ( v17 == 2 )
  {
    if ( &Destination < (__int16 *)v15 )
    {
      v85 = (unsigned __int16 *)&Destination;
      do
      {
        v86 = *v85;
        v87 = (_WORD *)*((_QWORD *)a2 + 6);
        v88 = *(unsigned int *)(*((_QWORD *)a2 + 5) + 212LL);
        v89 = v86 - 1;
        if ( (_DWORD)v88 && (unsigned int)v89 < (unsigned __int16)v87[v88] )
        {
          _mm_lfence();
          v87 += *(unsigned int *)&v87[2 * v89 + 1 + v88] + 1;
        }
        if ( !*v87 )
        {
          Calendar = GetCalendar(a2, *v85);
          v16 = v97;
          if ( Calendar )
            v87 = (_WORD *)(qword_18033A5D0 + 2 + 2LL * *(unsigned int *)(Calendar + 40));
        }
        if ( a7 )
        {
          v91 = ((__int64 (__fastcall *)(_WORD *, _QWORD, _QWORD, __int64))a1)(v87, v86, 0LL, a8);
        }
        else if ( a5 )
        {
          if ( a6 == 1 )
            v91 = a1(v87, v86);
          else
            v91 = a1(v87, v89);
        }
        else
        {
          v91 = NlsDispatchAnsiEnumProc(*a2, a1, (unsigned int)v16, v87, 0LL, v86, 0, 0LL, a6);
        }
        if ( v91 != 1 )
          break;
        v16 = v97;
        ++v85;
      }
      while ( v85 < v15 );
    }
    return 1LL;
  }
  if ( v17 == 48 && v16 >= 0 )
  {
    if ( &Destination >= (__int16 *)v15 )
      return 1LL;
    v53 = (unsigned __int16 *)&Destination;
    v54 = v103;
    while ( 1 )
    {
      v55 = *v53;
      if ( (unsigned int)GetTwoDigitYearInfo(
                           *v53,
                           v107,
                           v14,
                           L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax")
        || (unsigned int)GetTwoDigitYearInfo(
                           v55,
                           v107,
                           v56,
                           L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
      {
        break;
      }
      v57 = GetCalendar(a2, v55);
      if ( v57 && *(_WORD *)(v57 + 2) )
      {
        v58 = ParseUIntDownTempBuffer(*(unsigned __int16 *)(v57 + 2), v107);
        if ( a7 )
        {
          v60 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v58, v55, 0LL, a8);
        }
        else if ( a5 )
        {
          if ( a6 == 1 )
          {
            v59 = (_BYTE *)v58;
            goto LABEL_109;
          }
          v61 = (_BYTE *)v58;
LABEL_112:
          v60 = ((__int64 (__fastcall *)(_BYTE *))a1)(v61);
        }
        else
        {
          v60 = NlsDispatchAnsiEnumProc(*a2, a1, v97, v58, 0LL, v55, 0, 0LL, a6);
        }
        goto LABEL_121;
      }
LABEL_122:
      v53 = v102 + 1;
      v102 = v53;
      if ( v53 >= v54 )
        return 1LL;
    }
    if ( a7 )
    {
      v60 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, _QWORD, __int64))a1)(v107, v55, 0LL, a8);
    }
    else if ( a5 )
    {
      if ( a6 != 1 )
      {
        v61 = v107;
        goto LABEL_112;
      }
      v59 = v107;
LABEL_109:
      v60 = a1(v59, v55);
    }
    else
    {
      v60 = NlsDispatchAnsiEnumProc(*a2, a1, v97, v107, 0LL, v55, 0, 0LL, a6);
    }
LABEL_121:
    if ( v60 != 1 )
      return 1LL;
    goto LABEL_122;
  }
  if ( &Destination >= (__int16 *)v15 )
    return 1LL;
  while ( 1 )
  {
    v18 = *p_Destination;
    v19 = *p_Destination;
    v99 = 0;
    v20 = 0;
    v96 = v18;
    v21 = GetCalendar(a2, v19);
    v22 = 0LL;
    v23 = v21;
    if ( !v21 )
      goto LABEL_43;
    if ( v17 > 0x2E )
      break;
    if ( v17 >= 0x22 )
    {
      v73 = *((_QWORD *)a2 + 5);
      v74 = v17 - 34;
      v24 = (const WCHAR *)qword_18033A5D0;
      v98 = 1;
      v75 = *(_DWORD *)(v73 + 208) != 0 ? v100 : 0;
      v100 = v75;
      if ( *(_DWORD *)(v21 + 36) )
      {
        v76 = *(unsigned int *)(v21 + 36);
        if ( (unsigned int)v74 < *(unsigned __int16 *)(qword_18033A5D0 + 2 * v76) )
        {
          _mm_lfence();
          v73 = *((_QWORD *)a2 + 5);
          v24 = (const WCHAR *)(qword_18033A5D0 + 2LL * *(unsigned int *)(qword_18033A5D0 + 2 * (v76 + 2 * v74) + 2) + 2);
        }
      }
      if ( v75 )
        v49 = *(_DWORD *)(v73 + 208);
      else
        v49 = *(_DWORD *)(v73 + 200);
      LODWORD(v50) = v17 - 34;
      goto LABEL_76;
    }
    if ( v17 == 6 )
    {
      v93 = 2;
      v24 = (const WCHAR *)(qword_18033A5D0 + 2LL * *(unsigned int *)(v21 + 12));
      v95 = *((_QWORD *)a2 + 6) + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 5) + 96LL);
      v25 = 2;
LABEL_19:
      LocaleNullStringFromArrayInPool = v95;
      v26 = 2;
      goto LABEL_24;
    }
    if ( v17 <= 6 )
    {
      if ( v17 == 3 )
      {
        v62 = *(unsigned int *)(v21 + 20);
        v63 = v18;
        v99 = 3;
        goto LABEL_126;
      }
      if ( v17 != 4 )
      {
        if ( v17 != 5 )
          goto LABEL_150;
        v93 = 2;
        v24 = (const WCHAR *)(qword_18033A5D0 + 2LL * *(unsigned int *)(v21 + 4));
        v95 = *((_QWORD *)a2 + 6) + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 5) + 92LL);
        v25 = 2;
        goto LABEL_19;
      }
LABEL_49:
      if ( v18 != 1 )
      {
        v78 = *(unsigned int *)(v21 + 20);
        if ( (_DWORD)v78 || v18 == 3 )
        {
          v20 = v17;
          v99 = v17;
          PtrCalDataArray = GetPtrCalDataArray(v18, qword_18033A5D0, v78);
          v25 = v94;
          v24 = (const WCHAR *)PtrCalDataArray;
          v26 = v93;
          v22 = 0LL;
        }
        else
        {
          v95 = 0LL;
          LocaleNullStringFromArrayInPool = 0LL;
          if ( v17 == 57 )
            v79 = *(_DWORD *)(v21 + 48);
          else
            v79 = *(_DWORD *)(v21 + 16);
          v24 = (const WCHAR *)(qword_18033A5D0 + 2LL * v79);
          v26 = 2;
          v25 = 2;
          v93 = 2;
          v94 = 2;
        }
        if ( v20 )
          goto LABEL_127;
        goto LABEL_25;
      }
      v37 = *((_QWORD *)a2 + 5);
      v24 = &word_1802606E0;
      if ( v17 == 57 )
        v27 = *(_DWORD *)(v37 + 268);
      else
        v27 = *(_DWORD *)(v37 + 264);
      v25 = 0;
      LocaleNullStringFromArrayInPool = *((_QWORD *)a2 + 6) + 2 * (v27 + 1LL);
      v26 = 0;
LABEL_22:
      v95 = LocaleNullStringFromArrayInPool;
      goto LABEL_23;
    }
    v24 = (const WCHAR *)qword_18033A5D0;
    v98 = 1;
    if ( v17 <= 0xD )
    {
      v50 = (v17 - 6) % 7;
      if ( *(_DWORD *)(v21 + 24) )
      {
        v72 = *(unsigned int *)(v21 + 24);
        if ( (unsigned int)v50 < *(unsigned __int16 *)(qword_18033A5D0 + 2 * v72) )
        {
          _mm_lfence();
          v24 = (const WCHAR *)(qword_18033A5D0 + 2LL * *(unsigned int *)(qword_18033A5D0 + 2 * (v72 + 2 * v50) + 2) + 2);
        }
      }
      v49 = *(_DWORD *)(*((_QWORD *)a2 + 5) + 188LL);
      goto LABEL_76;
    }
    if ( v17 > 0x14 )
    {
      v46 = *((_QWORD *)a2 + 5);
      v47 = v17 - 21;
      v48 = *(_DWORD *)(v46 + 204) != 0 ? v100 : 0;
      v100 = v48;
      if ( *(_DWORD *)(v21 + 32) )
      {
        v69 = *(unsigned int *)(v21 + 32);
        if ( (unsigned int)v47 < *(unsigned __int16 *)(qword_18033A5D0 + 2 * v69) )
        {
          _mm_lfence();
          v46 = *((_QWORD *)a2 + 5);
          v24 = (const WCHAR *)(qword_18033A5D0 + 2LL * *(unsigned int *)(qword_18033A5D0 + 2 * (v69 + 2 * v47) + 2) + 2);
        }
      }
      if ( v48 )
        v49 = *(_DWORD *)(v46 + 204);
      else
        v49 = *(_DWORD *)(v46 + 196);
      LODWORD(v50) = v17 - 21;
LABEL_76:
      LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(*((_QWORD *)a2 + 6), v49, v50);
      v95 = LocaleNullStringFromArrayInPool;
      v26 = v22;
      v28 = v22;
      v93 = v22;
      v94 = v22;
      goto LABEL_77;
    }
    v70 = (v17 - 13) % 7;
    if ( *(_DWORD *)(v21 + 28) )
    {
      v71 = *(unsigned int *)(v21 + 28);
      if ( (unsigned int)v70 < *(unsigned __int16 *)(qword_18033A5D0 + 2 * v71) )
      {
        _mm_lfence();
        v24 = (const WCHAR *)(qword_18033A5D0 + 2LL * *(unsigned int *)(qword_18033A5D0 + 2 * (v71 + 2 * v70) + 2) + 2);
      }
    }
    v95 = GetLocaleNullStringFromArrayInPool(*((_QWORD *)a2 + 6), *(_DWORD *)(*((_QWORD *)a2 + 5) + 192LL), v70);
    LocaleNullStringFromArrayInPool = v95;
    v94 = v22;
    v26 = v22;
    v28 = v22;
    v93 = v22;
LABEL_77:
    if ( *v24 == (_WORD)v22 )
    {
      v24 = &word_1802606E0;
      v29 = v22;
      goto LABEL_27;
    }
LABEL_26:
    v29 = qword_18033A5D0;
    if ( *v24 != (_WORD)v22 )
    {
      v30 = v96;
      goto LABEL_30;
    }
LABEL_27:
    v30 = v96;
    if ( v101 != (_DWORD)v22 && (v96 == 1 || v104 == v22) )
    {
      v29 = *((_QWORD *)a2 + 6);
      v24 = (const WCHAR *)LocaleNullStringFromArrayInPool;
      v28 = v26;
    }
LABEL_30:
    if ( v28 )
    {
      v31 = (unsigned int *)(v24 + 1);
      LocaleNullStringFromArrayInPool = (__int64)v24;
      v95 = (__int64)v24;
      v32 = (unsigned __int64)&v24[2 * *v24 + 1];
      while ( (unsigned __int64)v31 < v32 )
      {
        v33 = (_WORD *)(v29 + 2 * (*v31 + 1LL));
        if ( *v33 != (_WORD)v22 )
        {
          if ( a7 == (_DWORD)v22 )
          {
            if ( a5 == (_DWORD)v22 )
              v34 = NlsDispatchAnsiEnumProc(*a2, a1, v97, v29 + 2 * (*v31 + 1LL), v22, v30, v22, v22, a6);
            else
              v34 = a1(v33, v30);
          }
          else
          {
            v34 = ((__int64 (__fastcall *)(_WORD *, __int64, _QWORD, __int64))a1)(v33, v30, 0LL, a8);
          }
          if ( v34 != 1 )
            return 1LL;
          v22 = 0LL;
        }
        v30 = v96;
        ++v31;
      }
    }
    else if ( *v24 != (_WORD)v22 )
    {
      if ( a7 == (_DWORD)v22 )
        v35 = a5 == (_DWORD)v22 ? NlsDispatchAnsiEnumProc(*a2, a1, v97, v24, v22, v30, v22, v22, a6) : a1(v24, v30);
      else
        v35 = ((__int64 (__fastcall *)(const WCHAR *, __int64, _QWORD, __int64))a1)(v24, v30, 0LL, a8);
      if ( v35 != 1 )
        return 1LL;
    }
LABEL_43:
    p_Destination = v102 + 1;
    v102 = p_Destination;
    if ( p_Destination >= v103 )
      return 1LL;
  }
  if ( v17 == 47 )
  {
    v24 = (const WCHAR *)(qword_18033A5D0 + 2LL * *(unsigned int *)(v21 + 8));
    LocaleNullStringFromArrayInPool = *((_QWORD *)a2 + 6) + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 5) + 100LL);
    v26 = 2;
    v25 = 2;
    goto LABEL_22;
  }
  if ( v17 == 48 )
  {
    v83 = *(unsigned __int16 *)(v21 + 2);
    v101 = 0;
    v84 = ParseUIntDownTempBuffer(v83, v107);
    v22 = 0LL;
    v24 = (const WCHAR *)v84;
    v26 = 0;
    v25 = 0;
    goto LABEL_23;
  }
  if ( v17 <= 0x37 )
  {
    v24 = (const WCHAR *)qword_18033A5D0;
    v98 = 1;
    v50 = (v17 - 48) % 7;
    if ( *(_DWORD *)(v21 + 52) )
    {
      v82 = *(unsigned int *)(v21 + 52);
      if ( (unsigned int)v50 < *(unsigned __int16 *)(qword_18033A5D0 + 2 * v82) )
      {
        _mm_lfence();
        v24 = (const WCHAR *)(qword_18033A5D0 + 2LL * *(unsigned int *)(qword_18033A5D0 + 2 * (v82 + 2 * v50) + 2) + 2);
      }
    }
    v49 = *(_DWORD *)(*((_QWORD *)a2 + 5) + 284LL);
    goto LABEL_76;
  }
  switch ( v17 )
  {
    case '9':
      goto LABEL_49;
    case '8':
      v25 = 2;
      v94 = 2;
      v24 = (const WCHAR *)(qword_18033A5D0 + 2LL * *(unsigned int *)(v21 + 44));
      v52 = *((_QWORD *)a2 + 5);
      if ( a2[18] < 6 )
      {
        LocaleNullStringFromArrayInPool = *((_QWORD *)a2 + 6) + 2 * (*(unsigned int *)(v52 + 260) + 1LL);
        v26 = 0;
      }
      else
      {
        LocaleNullStringFromArrayInPool = *((_QWORD *)a2 + 6) + 2LL * *(unsigned int *)(v52 + 320);
        v26 = 2;
      }
      v95 = LocaleNullStringFromArrayInPool;
      v93 = v26;
      goto LABEL_25;
    case ':':
      if ( dword_18033A5B4 < 4 )
        v24 = (const WCHAR *)&unk_18028D8D0;
      else
        v24 = (const WCHAR *)(qword_18033A5D0 + 2 * (*(unsigned int *)(v21 + 56) + 1LL));
      if ( a2[18] < 4 )
        v51 = L"dddd, MMMM dd";
      else
        v51 = (const wchar_t *)(*((_QWORD *)a2 + 6) + 2 * (*(unsigned int *)(*((_QWORD *)a2 + 5) + 304LL) + 1LL));
      v95 = (__int64)v51;
      v26 = 0;
      LocaleNullStringFromArrayInPool = (__int64)v51;
      v25 = 0;
LABEL_23:
      v93 = v26;
LABEL_24:
      v94 = v25;
LABEL_25:
      v28 = v25;
      if ( !v98 )
        goto LABEL_26;
      goto LABEL_77;
  }
  if ( v17 > 0x3C || v18 != 3 )
  {
LABEL_150:
    v77 = 1004;
    goto LABEL_210;
  }
  v62 = *(unsigned int *)(v21 + 20);
  v63 = 3LL;
  v99 = v17;
LABEL_126:
  v24 = (const WCHAR *)GetPtrCalDataArray(v63, qword_18033A5D0, v62);
LABEL_127:
  v64 = 1;
  if ( (unsigned int)*v24 + 1 <= 1 )
  {
LABEL_170:
    LocaleNullStringFromArrayInPool = v95;
    goto LABEL_43;
  }
  while ( 1 )
  {
    PtrCalData = GetPtrCalData(v96, qword_18033A5D0, v24 + 1, v64);
    if ( v99 == 3 )
    {
      v66 = *(_WORD *)(PtrCalData + 10);
      v67 = -v66;
      if ( v66 >= 0 )
        v67 = v66 + 1;
      v68 = ParseUIntDownTempBuffer(v67, v107);
    }
    else
    {
      v68 = GetEraNameCountedString(v96, v23, *(unsigned __int16 *)(PtrCalData + 2), v99) + 2;
    }
    if ( a7 )
    {
      v81 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v68, v96, 0LL, a8);
    }
    else if ( a5 )
    {
      v81 = a6 == 1 ? a1(v68, v96) : ((__int64 (__fastcall *)(__int64))a1)(v68);
    }
    else
    {
      v81 = NlsDispatchAnsiEnumProc(*a2, a1, v97, v68, 0LL, v96, 0, 0LL, a6);
    }
    if ( v81 != 1 )
      return 1LL;
    if ( ++v64 >= (unsigned int)*v24 + 1 )
      goto LABEL_170;
  }
}
