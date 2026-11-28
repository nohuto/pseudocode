/*
 * XREFs of ?_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z @ 0x180390EE4
 * Callers:
 *     SHResolveUserNames @ 0x1803924F0 (SHResolveUserNames.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802E8ACC (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall _ConvertResolvedListToResolvedNames(
        struct _RESOLVED_USERNAME_LIST *a1,
        unsigned __int16 *a2,
        unsigned int a3)
{
  int v5; // r12d
  int v6; // edi
  STRSAFE_LPWSTR v7; // r15
  unsigned int v8; // r14d
  int v9; // ebx
  WCHAR *v10; // r8
  unsigned __int64 v11; // rax
  int v12; // eax
  STRSAFE_LPWSTR v13; // rax
  unsigned __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  STRSAFE_LPWSTR v16; // [rsp+38h] [rbp-C8h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v18; // [rsp+48h] [rbp-B8h]
  WCHAR Buffer[152]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0;
  if ( !a1 || !*(_DWORD *)a1 )
    return 2147942487LL;
  v5 = 0;
  v18 = a3;
  v6 = 0;
  v15 = a3;
  v7 = a2;
  pszDest = a2;
  v8 = 0;
  v16 = a2;
LABEL_4:
  v9 = 0;
  while ( v8 < *(_DWORD *)a1 )
  {
    if ( *((_DWORD *)a1 + 4 * v8 + 2) )
    {
      v10 = (WCHAR *)*((_QWORD *)a1 + 2 * v8 + 2);
      if ( v10 )
      {
        v5 = 1;
        goto LABEL_11;
      }
    }
    else if ( LoadStringW(g_hinst, 0x7913u, Buffer, 150) )
    {
      v10 = Buffer;
LABEL_11:
      v9 = StringCchCatExW(pszDest, v18, v10, &v16, &v15, 0x1000u);
      v11 = v15;
      if ( v9 < 0 )
      {
        v7 = v16;
      }
      else
      {
        pszDest = v16;
        v18 = v15;
        v12 = StringCchCatExW(v16, v15, L";", &v16, &v15, 0x1000u);
        v7 = v16;
        v9 = v12;
        v11 = v15;
        if ( v9 >= 0 )
        {
          pszDest = v16;
          v18 = v15;
        }
        ++v6;
      }
      if ( v11 > 2 && v9 == -2147024774 && v8 < *(_DWORD *)a1 - 1 )
      {
        ++v8;
        goto LABEL_4;
      }
    }
    ++v8;
    if ( v9 < 0 )
    {
      if ( v9 != -2147024774 )
        goto LABEL_29;
      break;
    }
  }
  if ( v7 )
  {
    if ( v6 )
    {
      v13 = v7 - 1;
      if ( v7 != (STRSAFE_LPWSTR)2 && v13 >= a2 && *v13 == 59 )
        *v13 = 0;
    }
  }
  if ( v9 >= 0 )
    goto LABEL_30;
LABEL_29:
  if ( v9 != -2147024774 )
    return (unsigned int)v9;
LABEL_30:
  if ( v6 == *(_DWORD *)a1 )
  {
    return 0;
  }
  else
  {
    if ( v6 )
      return 1;
    v9 = -2147024774;
    if ( !v5 )
      return 1;
  }
  return (unsigned int)v9;
}
