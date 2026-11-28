/*
 * XREFs of ?_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z @ 0x18031ABF8
 * Callers:
 *     SHResolveUserNames @ 0x18031B7F0 (SHResolveUserNames.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802336E8 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall _ConvertResolvedListToResolvedNames(
        struct _RESOLVED_USERNAME_LIST *a1,
        unsigned __int16 *a2,
        unsigned int a3)
{
  int v5; // ebx
  int v6; // r12d
  int v7; // edi
  unsigned __int16 *v8; // r14
  unsigned int v9; // r15d
  WCHAR *v10; // r8
  unsigned __int64 v11; // rax
  int v12; // eax
  unsigned __int16 *v13; // rax
  unsigned __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v16; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v17; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v18; // [rsp+48h] [rbp-B8h]
  WCHAR Buffer[152]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0;
  if ( !a1 || !*(_DWORD *)a1 )
    return 2147942487LL;
  v5 = 0;
  v18 = a3;
  v6 = 0;
  v15 = a3;
  v7 = 0;
  v17 = a2;
  v8 = a2;
  v16 = a2;
  v9 = 0;
  while ( v9 < *(_DWORD *)a1 )
  {
    if ( *((_DWORD *)a1 + 4 * v9 + 2) )
    {
      v10 = (WCHAR *)*((_QWORD *)a1 + 2 * v9 + 2);
      if ( v10 )
      {
        v6 = 1;
LABEL_10:
        v5 = StringCchCatExW(v17, v18, v10, &v16, &v15, 0x1000u);
        v11 = v15;
        if ( v5 < 0 )
        {
          v8 = v16;
        }
        else
        {
          v17 = v16;
          v18 = v15;
          v12 = StringCchCatExW(v16, v15, L";", &v16, &v15, 0x1000u);
          v8 = v16;
          v5 = v12;
          v11 = v15;
          if ( v5 >= 0 )
          {
            v17 = v16;
            v18 = v15;
          }
          ++v7;
        }
        if ( v11 > 2 && v5 == -2147024774 && v9 < *(_DWORD *)a1 - 1 )
          v5 = 0;
      }
    }
    else if ( LoadStringW(g_hinst, 0x7913u, Buffer, 150) )
    {
      v10 = Buffer;
      goto LABEL_10;
    }
    ++v9;
    if ( v5 < 0 )
    {
      if ( v5 != -2147024774 )
        goto LABEL_28;
      break;
    }
  }
  if ( v8 )
  {
    if ( v7 )
    {
      v13 = v8 - 1;
      if ( v8 != (unsigned __int16 *)2 && v13 >= a2 && *v13 == 59 )
        *v13 = 0;
    }
  }
  if ( v5 >= 0 )
    goto LABEL_29;
LABEL_28:
  if ( v5 != -2147024774 )
    return (unsigned int)v5;
LABEL_29:
  if ( v7 == *(_DWORD *)a1 )
  {
    return 0;
  }
  else
  {
    if ( v7 )
      return 1;
    v5 = -2147024774;
    if ( !v6 )
      return 1;
  }
  return (unsigned int)v5;
}
