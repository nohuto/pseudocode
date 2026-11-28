/*
 * XREFs of ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x18006EE30
 * Callers:
 *     InternetTimeToSystemTimeA @ 0x18006EDF0 (InternetTimeToSystemTimeA.c)
 * Callees:
 *     GetSystemTime @ 0x180068950 (GetSystemTime.c)
 *     ?MapDayMonthToDword@@YAKPEBD@Z @ 0x18006F020 (-MapDayMonthToDword@@YAKPEBD@Z.c)
 *     LocalFileTimeToFileTime @ 0x1800886D0 (LocalFileTimeToFileTime.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x18008A5D8 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x18008AD34 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall FInternalParseHttpDate(struct _FILETIME *a1, struct _SYSTEMTIME *a2, const char *a3)
{
  int v3; // r12d
  const char *v4; // r10
  int v6; // esi
  int v7; // r14d
  unsigned int v8; // edi
  _SYSTEMTIME *p_SystemTime; // r11
  char v10; // dl
  struct _SYSTEMTIME *v11; // rbx
  int v12; // r15d
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  unsigned int v17; // eax
  WORD v18; // ax
  signed int v19; // r8d
  __int64 v20; // rax
  __int64 v21; // r8
  FILETIME LocalFileTime; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v23[16]; // [rsp+28h] [rbp-38h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-28h] BYREF
  __int128 v25; // [rsp+48h] [rbp-18h]

  v3 = -1;
  v4 = a3;
  v6 = 0;
  v7 = 0;
  v8 = 1;
  SystemTime = 0LL;
  v25 = 0LL;
  if ( *a3 )
  {
    p_SystemTime = &SystemTime;
    while ( 1 )
    {
      if ( v6 >= 8 )
        goto LABEL_9;
      v10 = *v4;
      if ( (unsigned __int8)(*v4 - 48) <= 9u )
        break;
      if ( (unsigned __int8)(v10 - 65) <= 0x19u || (unsigned __int8)(v10 - 97) <= 0x19u )
      {
        v17 = MapDayMonthToDword(v4);
        *(_DWORD *)&p_SystemTime->wYear = v17;
        v3 = v6;
        if ( v17 == -2 && (!v7 || v6 != 6) )
          return 0;
        if ( v6 == 1 )
          v7 = 1;
        do
          v10 = *++v4;
        while ( *v4 && (v10 <= 90 && v10 >= 65 || v10 >= 97 && v10 <= 122) );
        goto LABEL_27;
      }
      v10 = *++v4;
LABEL_8:
      if ( !v10 )
        goto LABEL_9;
    }
    v14 = 0;
    do
    {
      v15 = 5 * v14;
      ++v4;
      v16 = v10;
      v10 = *v4;
      v14 = v16 + 2 * v15 - 48;
      *(_DWORD *)&p_SystemTime->wYear = v14;
    }
    while ( v10 >= 48 && v10 <= 57 );
LABEL_27:
    ++v6;
    p_SystemTime = (_SYSTEMTIME *)((char *)p_SystemTime + 4);
    goto LABEL_8;
  }
LABEL_9:
  v11 = (struct _SYSTEMTIME *)v23;
  if ( a2 )
    v11 = a2;
  v12 = HIDWORD(v25);
  v11->wDayOfWeek = SystemTime.wYear;
  v11->wMilliseconds = 0;
  if ( v7 )
  {
    v11->wDay = SystemTime.wHour;
    v11->wMonth = SystemTime.wDayOfWeek;
    v11->wHour = SystemTime.wSecond;
    v11->wMinute = v25;
    v11->wSecond = WORD2(v25);
    v18 = v12;
    if ( v3 != 6 )
      v18 = WORD4(v25);
    v11->wYear = v18;
  }
  else
  {
    v11->wDay = SystemTime.wDayOfWeek;
    v11->wMonth = SystemTime.wHour;
    v11->wYear = SystemTime.wSecond;
    v11->wHour = v25;
    v11->wMinute = WORD2(v25);
    v11->wSecond = WORD4(v25);
  }
  if ( v11->wYear < 0x64u )
    v11->wYear += v11->wYear < 0x50u ? 2000 : 1900;
  if ( v6 < 4 )
  {
    GetSystemTime(&SystemTime);
    if ( v6 >= 2 )
    {
      v11->wHour = SystemTime.wHour;
      v11->wMinute = SystemTime.wMinute;
      v11->wSecond = SystemTime.wSecond;
    }
    else
    {
      *v11 = SystemTime;
    }
  }
  if ( v11->wDayOfWeek > 6u || v11->wDay > 0x1Fu || v11->wHour > 0x17u || v11->wMinute > 0x3Bu || v11->wSecond > 0x3Bu )
  {
    return 0;
  }
  else if ( v3 != 6
         || (--v6, (v8 = LocalSystemTimeToLocalFileTimeInternal(v11, &LocalFileTime, 0LL)) != 0)
         && (v8 = LocalFileTimeToFileTime(&LocalFileTime, (LPFILETIME)&SystemTime)) != 0
         && (v8 = LocalFileTimeToLocalSystemTimeInternal(&SystemTime, v11, 0LL)) != 0 )
  {
    if ( v12 != -3 && v6 > 7 )
    {
      v8 = LocalSystemTimeToLocalFileTimeInternal(v11, &LocalFileTime, 0LL);
      if ( v8 )
      {
        v19 = abs32(v12);
        v20 = 1769803776 * (v19 / 100) + 600000000 * v19;
        v21 = -v20;
        if ( v12 >= 0 )
          v21 = v20;
        LocalFileTime = (FILETIME)((LocalFileTime.dwLowDateTime | ((unsigned __int64)LocalFileTime.dwHighDateTime << 32))
                                 + v21);
        if ( v11 == (struct _SYSTEMTIME *)v23 )
          return (unsigned int)LocalFileTimeToLocalSystemTimeInternal(&LocalFileTime, v11, 0LL);
      }
    }
  }
  return v8;
}
