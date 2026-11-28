/*
 * XREFs of ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800723C0
 * Callers:
 *     InternetTimeToSystemTimeA @ 0x180072380 (InternetTimeToSystemTimeA.c)
 * Callees:
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x18000C654 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     LocalFileTimeToFileTime @ 0x18000CC30 (LocalFileTimeToFileTime.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x18000CCD0 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     GetSystemTime @ 0x180067A60 (GetSystemTime.c)
 *     ?MapDayMonthToDword@@YAKPEBD@Z @ 0x1800725B8 (-MapDayMonthToDword@@YAKPEBD@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall FInternalParseHttpDate(struct _FILETIME *a1, struct _SYSTEMTIME *a2, const char *a3)
{
  int v3; // r12d
  const char *v4; // r10
  int v6; // esi
  int v7; // r15d
  unsigned int v8; // edi
  _SYSTEMTIME *p_SystemTime; // r11
  char v10; // dl
  struct _SYSTEMTIME *v11; // rbx
  int v12; // r14d
  WORD wSecond; // cx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  unsigned int v18; // eax
  int v19; // r8d
  __int64 v20; // r8
  __int64 v21; // rax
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
        v18 = MapDayMonthToDword(v4);
        *(_DWORD *)&p_SystemTime->wYear = v18;
        v3 = v6;
        if ( v18 == -2 && (!v7 || v6 != 6) )
          return 0;
        if ( v6 == 1 )
          v7 = 1;
        do
          v10 = *++v4;
        while ( *v4 && (v10 <= 90 && v10 >= 65 || v10 >= 97 && v10 <= 122) );
        goto LABEL_29;
      }
      v10 = *++v4;
LABEL_8:
      if ( !v10 )
        goto LABEL_9;
    }
    v15 = 0;
    do
    {
      v16 = 5 * v15;
      ++v4;
      v17 = v10;
      v10 = *v4;
      v15 = v17 + 2 * v16 - 48;
      *(_DWORD *)&p_SystemTime->wYear = v15;
    }
    while ( v10 >= 48 && v10 <= 57 );
LABEL_29:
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
  if ( !v7 )
  {
    wSecond = SystemTime.wSecond;
    v11->wDay = SystemTime.wDayOfWeek;
    v11->wMonth = SystemTime.wHour;
    v11->wHour = v25;
    v11->wMinute = WORD2(v25);
    v11->wSecond = WORD4(v25);
LABEL_13:
    v11->wYear = wSecond;
    goto LABEL_14;
  }
  v11->wDay = SystemTime.wHour;
  v11->wMonth = SystemTime.wDayOfWeek;
  v11->wHour = SystemTime.wSecond;
  v11->wMinute = v25;
  v11->wSecond = WORD2(v25);
  if ( v3 != 6 )
  {
    wSecond = WORD4(v25);
    goto LABEL_13;
  }
  v11->wYear = v12;
  wSecond = v12;
LABEL_14:
  if ( wSecond < 0x64u )
    v11->wYear = wSecond + (wSecond < 0x50u ? 2000 : 1900);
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
         || (--v6, (v8 = LocalSystemTimeToLocalFileTimeInternal(v11, &LocalFileTime)) != 0)
         && (v8 = LocalFileTimeToFileTime(&LocalFileTime, (LPFILETIME)&SystemTime)) != 0
         && (v8 = LocalFileTimeToLocalSystemTimeInternal((__int64 *)&SystemTime, v11)) != 0 )
  {
    if ( v6 > 7 && v12 != -3 )
    {
      v8 = LocalSystemTimeToLocalFileTimeInternal(v11, &LocalFileTime);
      if ( v8 )
      {
        v19 = -v12;
        if ( v12 >= 0 )
          v19 = v12;
        v20 = 600000000 * v19 + 1769803776 * (v19 / 100);
        v21 = -v20;
        if ( v12 >= 0 )
          v21 = v20;
        *(_QWORD *)&LocalFileTime += v21;
        if ( v11 == (struct _SYSTEMTIME *)v23 )
          return (unsigned int)LocalFileTimeToLocalSystemTimeInternal((__int64 *)&LocalFileTime, v11);
      }
    }
  }
  return v8;
}
