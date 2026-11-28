/*
 * XREFs of EnumDateTime @ 0x18006D4E8
 * Callers:
 *     Internal_EnumDateFormats @ 0x18006D290 (Internal_EnumDateFormats.c)
 *     Internal_EnumTimeFormats @ 0x18006D440 (Internal_EnumTimeFormats.c)
 * Callees:
 *     GetUserOverrideString @ 0x180039FF0 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18003B220 (GetUserOverrideWord.c)
 *     NlsIsUserDefaultLocale @ 0x18003B380 (NlsIsUserDefaultLocale.c)
 *     GetCalendar @ 0x18003BB30 (GetCalendar.c)
 *     CallNamedDateTimeEnumProc @ 0x18006D7F8 (CallNamedDateTimeEnumProc.c)
 *     NlsStrEqualW @ 0x18006D848 (NlsStrEqualW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     NlsDispatchAnsiEnumProc @ 0x18013A430 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall EnumDateTime(
        __int64 (__fastcall *a1)(_QWORD),
        __int64 a2,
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
  _BYTE *v15; // r13
  unsigned int v16; // ebx
  BOOL IsUserDefaultLocale; // eax
  __int64 v18; // r9
  int UserOverrideString; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // eax
  int v23; // r12d
  int v24; // r10d
  __int64 v25; // rax
  unsigned __int16 *v26; // rcx
  unsigned __int16 v27; // ax
  unsigned int *v28; // rdi
  unsigned __int16 *v29; // rsi
  __int64 v30; // rax
  __int64 v31; // r11
  int v32; // eax
  unsigned __int16 *v34; // rdi
  unsigned __int16 *v35; // r13
  unsigned int v36; // esi
  __int64 Calendar; // rax
  __int64 v38; // r9
  unsigned __int16 *v39; // rcx
  unsigned int *v40; // r14
  unsigned __int64 v41; // r12
  _WORD *v42; // r11
  int v43; // eax
  int v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // eax
  unsigned __int16 v48[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v49; // [rsp+54h] [rbp-ACh]
  __int64 (__fastcall *v50)(_QWORD); // [rsp+58h] [rbp-A8h]
  unsigned int v51; // [rsp+60h] [rbp-A0h]
  __int16 v52; // [rsp+6Ah] [rbp-96h] BYREF
  int v53; // [rsp+6Ch] [rbp-94h]
  _BYTE *v54; // [rsp+70h] [rbp-90h]
  __int16 v55; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v56[158]; // [rsp+82h] [rbp-7Eh] BYREF

  v50 = a1;
  v49 = a2;
  v15 = 0LL;
  v54 = 0LL;
  v48[0] = 0;
  v51 = a7;
  v16 = 1;
  IsUserDefaultLocale = NlsIsUserDefaultLocale(a6, a2, a3);
  v18 = 0LL;
  if ( !IsUserDefaultLocale )
  {
    v23 = a10;
    v24 = 1;
    goto LABEL_9;
  }
  if ( !(unsigned int)GetUserOverrideWord((__int64)a6, 1240LL, 0LL, (__int16 *)v48)
    || ((v16 = v48[0]) == 0 || v48[0] > 0xCu) && (unsigned int)v48[0] - 22 > 1 )
  {
    v16 = *(unsigned __int16 *)(a6[6] + 2LL * (unsigned int)(*(_DWORD *)(a6[5] + 124LL) + 1));
    if ( v16 - 1 > 0xB && v16 - 22 > 1 )
      v16 = 1;
  }
  UserOverrideString = GetUserOverrideString((__int64)a6, 0LL, a5, &v55, 0x50uLL, 1);
  v18 = 0LL;
  if ( !UserOverrideString )
    goto LABEL_8;
  v15 = v56;
  v54 = v56;
  if ( a11 )
  {
    v22 = CallNamedDateTimeEnumProc((_DWORD)a1, (unsigned int)v56, v16, a12, a8);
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
      v45 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, __int64, _QWORD))a1)(v56, v16, v21, 0LL);
    else
      v45 = ((__int64 (__fastcall *)(_BYTE *, __int64, __int64, _QWORD))a1)(v56, v20, v21, 0LL);
  }
  else
  {
    v45 = NlsDispatchAnsiEnumProc(*(unsigned int *)a6, a1, v49, v56, 0LL, v16, 0, 0LL, a10);
  }
  v24 = 1;
  if ( v45 != 1 )
    return 1LL;
  v18 = 0LL;
LABEL_9:
  v25 = a6[5];
  if ( a4 )
  {
    v26 = (unsigned __int16 *)&v52;
    v53 = *(_DWORD *)(v25 + a3);
    v27 = 1;
    v52 = 1;
  }
  else
  {
    v26 = (unsigned __int16 *)(a6[6] + 2LL * *(unsigned int *)(v25 + a3));
    v27 = *v26;
  }
  v28 = (unsigned int *)(v26 + 1);
  v29 = &v26[2 * v27 + 1];
  while ( v28 < (unsigned int *)v29 )
  {
    v30 = a6[6] + 2LL;
    v31 = v30 + 2LL * *v28;
    if ( v31 && (!v15 || !(unsigned int)NlsStrEqualW(v15, v30 + 2LL * *v28)) || v16 != v24 && v23 == v24 )
    {
      if ( a11 == (_DWORD)v18 )
      {
        if ( a9 == (_DWORD)v18 )
        {
          v46 = NlsDispatchAnsiEnumProc(*(unsigned int *)a6, a1, v49, v31, v18, v24, v18, v18, v23);
        }
        else if ( v23 == v24 )
        {
          v46 = ((__int64 (__fastcall *)(__int64, __int64))a1)(v31, 1LL);
        }
        else
        {
          v46 = a1(v31);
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
        v39 = (unsigned __int16 *)(qword_180378670 + 2LL * *(unsigned int *)(v51 + Calendar));
        v40 = (unsigned int *)(v39 + 1);
        v41 = (unsigned __int64)&v39[2 * *v39 + 1];
        if ( (unsigned __int64)(v39 + 1) < v41 )
          break;
      }
      v24 = 1;
    }
    while ( 1 )
    {
      v42 = (_WORD *)(qword_180378670 + 2 + 2LL * *v40);
      if ( *v42 == (_WORD)v38 || v54 && (unsigned int)NlsStrEqualW(v54, qword_180378670 + 2 + 2LL * *v40) )
      {
        v24 = 1;
        if ( v16 == v36 )
          goto LABEL_36;
        v43 = a10;
        if ( a10 != 1 )
          goto LABEL_36;
      }
      else
      {
        v43 = a10;
      }
      if ( a11 == (_DWORD)v38 )
      {
        if ( a9 == (_DWORD)v38 )
        {
          v47 = NlsDispatchAnsiEnumProc(*(unsigned int *)a6, v50, v49, v42, v38, v36, v38, v38, v43);
        }
        else if ( v43 == 1 )
        {
          v47 = ((__int64 (__fastcall *)(_WORD *, _QWORD))v50)(v42, v36);
        }
        else
        {
          v47 = v50(v42);
        }
        v24 = 1;
        if ( v47 != 1 )
          return 1LL;
        v38 = 0LL;
      }
      else
      {
        v44 = CallNamedDateTimeEnumProc((_DWORD)v50, (_DWORD)v42, v36, a12, a8);
        v38 = 0LL;
        if ( !v44 )
          return 1LL;
        v24 = 1;
      }
LABEL_36:
      if ( (unsigned __int64)++v40 >= v41 )
        goto LABEL_25;
    }
  }
  return 1LL;
}
