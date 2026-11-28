/*
 * XREFs of EnumDateTime @ 0x18007047C
 * Callers:
 *     Internal_EnumDateFormats @ 0x180070220 (Internal_EnumDateFormats.c)
 *     Internal_EnumTimeFormats @ 0x1800703C0 (Internal_EnumTimeFormats.c)
 * Callees:
 *     GetUserOverrideString @ 0x180051520 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x180051F60 (GetUserOverrideWord.c)
 *     GetCalendar @ 0x1800549A0 (GetCalendar.c)
 *     NlsIsUserDefaultLocale @ 0x180054A70 (NlsIsUserDefaultLocale.c)
 *     NlsStrEqualW @ 0x180070794 (NlsStrEqualW.c)
 *     CallNamedDateTimeEnumProc @ 0x180070860 (CallNamedDateTimeEnumProc.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     NlsDispatchAnsiEnumProc @ 0x180107610 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall EnumDateTime(
        __int64 (__fastcall *a1)(_QWORD, _QWORD),
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        _QWORD *a6,
        unsigned int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        __int64 a12)
{
  _BYTE *v13; // r13
  unsigned int v16; // ebx
  BOOL IsUserDefaultLocale; // eax
  __int64 v18; // r9
  int UserOverrideString; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // eax
  int v23; // r15d
  int v24; // r10d
  __int64 v25; // rax
  _WORD *v26; // rcx
  unsigned __int16 v27; // ax
  unsigned int *v28; // rdi
  unsigned int *v29; // r14
  __int64 v30; // rax
  __int64 v31; // r11
  int v32; // eax
  unsigned __int16 *v34; // rdi
  unsigned __int16 *v35; // r13
  unsigned int v36; // r14d
  __int64 Calendar; // rax
  __int64 v38; // r9
  unsigned __int16 *v39; // rcx
  unsigned int *v40; // r15
  _WORD *v41; // r11
  int v42; // eax
  int v43; // eax
  int v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // eax
  unsigned __int16 v48[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v49; // [rsp+54h] [rbp-ACh]
  unsigned __int64 v50; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v51; // [rsp+60h] [rbp-A0h]
  _BYTE *v52; // [rsp+68h] [rbp-98h]
  __int16 v53; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v54[158]; // [rsp+72h] [rbp-8Eh] BYREF

  v13 = 0LL;
  v52 = 0LL;
  v48[0] = 0;
  v49 = a2;
  v16 = 1;
  v51 = a7;
  IsUserDefaultLocale = NlsIsUserDefaultLocale(a6);
  v18 = 0LL;
  if ( !IsUserDefaultLocale )
  {
    v23 = a10;
    v24 = 1;
    goto LABEL_9;
  }
  if ( !(unsigned int)GetUserOverrideWord(a6, 1240LL, 0LL, (__int16 *)v48)
    || ((v16 = v48[0]) == 0 || v48[0] > 0xCu) && (unsigned int)v48[0] - 22 > 1 )
  {
    v16 = *(unsigned __int16 *)(a6[6] + 2LL * (unsigned int)(*(_DWORD *)(a6[5] + 124LL) + 1));
    if ( v16 - 1 > 0xB && v16 - 22 > 1 )
      v16 = 1;
  }
  UserOverrideString = GetUserOverrideString(a6, 0LL, a5, &v53, 0x50uLL, 1);
  v18 = 0LL;
  if ( !UserOverrideString )
    goto LABEL_8;
  v13 = v54;
  v52 = v54;
  if ( a11 )
  {
    v22 = CallNamedDateTimeEnumProc((_DWORD)a1, (unsigned int)v54, v16, a12, a8);
    v18 = 0LL;
    if ( !v22 )
      return 1LL;
LABEL_8:
    v23 = a10;
    v24 = 1;
    goto LABEL_9;
  }
  v23 = a10;
  if ( a9 )
  {
    if ( a10 == 1 )
      v44 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, __int64, _QWORD))a1)(v54, v16, v21, 0LL);
    else
      v44 = ((__int64 (__fastcall *)(_BYTE *, __int64, __int64, _QWORD))a1)(v54, v20, v21, 0LL);
    v24 = 1;
    if ( v44 != 1 )
      return 1LL;
  }
  else
  {
    v45 = NlsDispatchAnsiEnumProc(*(unsigned int *)a6, a1, v49, v54, 0LL, v16, 0, 0LL, a10);
    v24 = 1;
    if ( v45 != 1 )
      return 1LL;
  }
  v18 = 0LL;
LABEL_9:
  v25 = a6[5];
  if ( a4 )
  {
    v26 = (_WORD *)&v50 + 1;
    HIDWORD(v50) = *(_DWORD *)(v25 + a3);
    v27 = 1;
    WORD1(v50) = 1;
  }
  else
  {
    v26 = (_WORD *)(a6[6] + 2LL * *(unsigned int *)(v25 + a3));
    v27 = *v26;
  }
  v28 = (unsigned int *)(v26 + 1);
  v29 = (unsigned int *)&v26[2 * v27 + 1];
  while ( v28 < v29 )
  {
    v30 = a6[6] + 2LL;
    v31 = v30 + 2LL * *v28;
    if ( v31 && (!v13 || !(unsigned int)NlsStrEqualW(v13, v30 + 2LL * *v28)) || v16 != v24 && v23 == v24 )
    {
      if ( a11 == (_DWORD)v18 )
      {
        if ( a9 == (_DWORD)v18 )
        {
          v46 = NlsDispatchAnsiEnumProc(*(unsigned int *)a6, a1, v49, v31, v18, v24, v18, v18, v23);
        }
        else if ( v23 == v24 )
        {
          v46 = a1(v31, 1LL);
        }
        else
        {
          v46 = ((__int64 (__fastcall *)(__int64))a1)(v31);
        }
        v24 = 1;
        if ( v46 != 1 )
          return 1LL;
        v18 = 0LL;
      }
      else
      {
        v32 = CallNamedDateTimeEnumProc((_DWORD)a1, v31, v24, a12, a8);
        v18 = 0LL;
        if ( !v32 )
          return 1LL;
        v24 = 1;
      }
    }
    ++v28;
  }
  if ( a8 != (_DWORD)v18 )
  {
    v34 = (unsigned __int16 *)(a6[6] + 2LL * *(unsigned int *)(a6[5] + 124LL));
    v35 = &v34[*v34 + 1];
    while ( 1 )
    {
      do
      {
LABEL_25:
        if ( ++v34 >= v35 )
          return 1LL;
        v36 = *v34;
      }
      while ( v36 == v24 );
      Calendar = GetCalendar((__int64)a6, *v34);
      v38 = 0LL;
      if ( Calendar )
      {
        v39 = (unsigned __int16 *)(qword_18033A5D0 + 2LL * *(unsigned int *)(v51 + Calendar));
        v40 = (unsigned int *)(v39 + 1);
        v50 = (unsigned __int64)&v39[2 * *v39 + 1];
        if ( (unsigned __int64)(v39 + 1) < v50 )
          break;
      }
      v24 = 1;
    }
    while ( 1 )
    {
      v41 = (_WORD *)(qword_18033A5D0 + 2 + 2LL * *v40);
      if ( *v41 == (_WORD)v38 || v52 && (unsigned int)NlsStrEqualW(v52, qword_18033A5D0 + 2 + 2LL * *v40) )
      {
        v24 = 1;
        if ( v16 == v36 )
          goto LABEL_36;
        v42 = a10;
        if ( a10 != 1 )
          goto LABEL_36;
      }
      else
      {
        v42 = a10;
      }
      if ( a11 == (_DWORD)v38 )
      {
        if ( a9 == (_DWORD)v38 )
        {
          v47 = NlsDispatchAnsiEnumProc(*(unsigned int *)a6, a1, v49, v41, v38, v36, v38, v38, v42);
        }
        else if ( v42 == 1 )
        {
          v47 = a1(v41, v36);
        }
        else
        {
          v47 = ((__int64 (__fastcall *)(_WORD *))a1)(v41);
        }
        v24 = 1;
        if ( v47 != 1 )
          return 1LL;
        v38 = 0LL;
      }
      else
      {
        v43 = CallNamedDateTimeEnumProc((_DWORD)a1, (_DWORD)v41, v36, a12, a8);
        v38 = 0LL;
        if ( !v43 )
          return 1LL;
        v24 = 1;
      }
LABEL_36:
      if ( (unsigned __int64)++v40 >= v50 )
        goto LABEL_25;
    }
  }
  return 1LL;
}
