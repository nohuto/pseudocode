/*
 * XREFs of ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18006A2C4
 * Callers:
 *     SHRegOpenUSKeyW @ 0x18003E440 (SHRegOpenUSKeyW.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800350DC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x18006A4A4 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall _PrivOpenRelativeUSKeyW(
        struct tagUSKEY *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        int a4,
        struct tagUSKEY *a5)
{
  unsigned __int64 v9; // rdx
  int v10; // eax
  HKEY v11; // rcx
  unsigned __int16 *v12; // rdx
  unsigned int v13; // ebx
  HKEY v14; // rcx
  HKEY v15; // rcx
  HKEY v17; // rcx
  HKEY v18; // rcx
  HKEY v19; // rcx
  unsigned __int16 v20[256]; // [rsp+30h] [rbp-248h] BYREF

  memset_0(a5, 0, 0x228uLL);
  *((_DWORD *)a5 + 136) = a3;
  if ( *((_WORD *)a1 + 16) )
  {
    if ( (int)StringCchCopyW((char *)v20, 256LL, (char *)a1 + 32) < 0 || (unsigned int)_PrivPathAddBackslashW(v20, v9) )
      goto LABEL_38;
    v10 = StringCchCatW(v20, 256LL, (char *)a2);
  }
  else
  {
    v10 = StringCchCopyW((char *)v20, 256LL, (char *)a2);
  }
  if ( v10 < 0 )
  {
LABEL_38:
    v13 = 111;
    goto LABEL_25;
  }
  if ( !a4 )
  {
    v11 = *(HKEY *)a1;
    if ( *(_QWORD *)a1 )
    {
      v12 = a2;
    }
    else
    {
      v11 = (HKEY)*((_QWORD *)a1 + 1);
      if ( !v11 )
      {
        v13 = 2;
LABEL_10:
        if ( !v13 )
        {
          v14 = (HKEY)*((_QWORD *)a1 + 2);
          if ( v14 )
          {
            v13 = RegOpenKeyExInternalW(v14, &word_1802606E0, 0, a3, (_QWORD *)a5 + 3, 0LL);
          }
          else
          {
            v15 = (HKEY)*((_QWORD *)a1 + 3);
            if ( !v15 )
              return v13;
            if ( v15 == HKEY_LOCAL_MACHINE )
              *((_QWORD *)a5 + 3) = -2147483646LL;
            else
              v13 = RegOpenKeyExInternalW(v15, &word_1802606E0, 0, a3, (_QWORD *)a5 + 3, 0LL);
            a2 = v20;
          }
          if ( v13 )
            goto LABEL_25;
          if ( !a2 || (int)StringCchCopyW((char *)a5 + 32, 256LL, (char *)a2) >= 0 )
            return v13;
          goto LABEL_38;
        }
        if ( v13 != 2 )
          goto LABEL_25;
        goto LABEL_21;
      }
      v12 = v20;
    }
    v13 = RegOpenKeyExInternalW(v11, v12, 0, a3, a5, 0LL);
    goto LABEL_10;
  }
  v13 = 2;
LABEL_21:
  v17 = (HKEY)*((_QWORD *)a1 + 2);
  if ( v17 )
    goto LABEL_24;
  v17 = (HKEY)*((_QWORD *)a1 + 3);
  if ( v17 )
  {
    a2 = v20;
LABEL_24:
    v13 = RegOpenKeyExInternalW(v17, a2, 0, a3, (_QWORD *)a5 + 2, 0LL);
    if ( !v13 )
      return v13;
  }
LABEL_25:
  if ( *(_QWORD *)a5 )
    RegCloseKey(*(HKEY *)a5);
  v18 = (HKEY)*((_QWORD *)a5 + 2);
  if ( v18 )
    RegCloseKey(v18);
  v19 = (HKEY)*((_QWORD *)a5 + 3);
  if ( v19 && v19 != HKEY_LOCAL_MACHINE )
    RegCloseKey(v19);
  return v13;
}
