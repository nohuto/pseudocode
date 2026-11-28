/*
 * XREFs of ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18006CCD0
 * Callers:
 *     SHRegOpenUSKeyW @ 0x180021190 (SHRegOpenUSKeyW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180043DAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x18006CEBC (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall _PrivOpenRelativeUSKeyW(
        struct tagUSKEY *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        int a4,
        struct tagUSKEY *a5)
{
  unsigned __int64 v9; // rdx
  unsigned int v10; // ebx
  HKEY v11; // rcx
  unsigned __int16 *v12; // rdx
  HKEY v13; // rcx
  HKEY v14; // rcx
  HKEY v16; // rcx
  HKEY v17; // rcx
  HKEY v18; // rcx
  unsigned __int16 v19[256]; // [rsp+40h] [rbp-248h] BYREF

  memset_0(a5, 0, 0x228uLL);
  *((_DWORD *)a5 + 136) = a3;
  if ( *((_WORD *)a1 + 16) )
  {
    if ( (int)StringCchCopyW((char *)v19, 256LL, (char *)a1 + 32) < 0
      || (unsigned int)_PrivPathAddBackslashW(v19, v9)
      || (v10 = 0, (int)StringCchCatW(v19, 256LL, (char *)a2) < 0) )
    {
      v10 = 111;
    }
    if ( v10 )
      goto LABEL_20;
  }
  else if ( (int)StringCchCopyW((char *)v19, 256LL, (char *)a2) < 0 )
  {
LABEL_34:
    v10 = 111;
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
        v10 = 2;
LABEL_10:
        if ( !v10 )
        {
          v13 = (HKEY)*((_QWORD *)a1 + 2);
          if ( v13 )
          {
            v10 = RegOpenKeyExInternalW(v13, &pszBase, 0, a3, (_QWORD *)a5 + 3, 0LL);
          }
          else
          {
            v14 = (HKEY)*((_QWORD *)a1 + 3);
            if ( !v14 )
              return v10;
            if ( v14 == HKEY_LOCAL_MACHINE )
              *((_QWORD *)a5 + 3) = -2147483646LL;
            else
              v10 = RegOpenKeyExInternalW(v14, &pszBase, 0, a3, (_QWORD *)a5 + 3, 0LL);
            a2 = v19;
          }
          if ( v10 )
            goto LABEL_25;
          if ( !a2 || (int)StringCchCopyW((char *)a5 + 32, 256LL, (char *)a2) >= 0 )
            return v10;
          goto LABEL_34;
        }
LABEL_20:
        if ( v10 != 2 )
          goto LABEL_25;
        goto LABEL_21;
      }
      v12 = v19;
    }
    v10 = RegOpenKeyExInternalW(v11, v12, 0, a3, a5, 0LL);
    goto LABEL_10;
  }
  v10 = 2;
LABEL_21:
  v16 = (HKEY)*((_QWORD *)a1 + 2);
  if ( v16 )
    goto LABEL_24;
  v16 = (HKEY)*((_QWORD *)a1 + 3);
  if ( v16 )
  {
    a2 = v19;
LABEL_24:
    v10 = RegOpenKeyExInternalW(v16, a2, 0, a3, (_QWORD *)a5 + 2, 0LL);
    if ( !v10 )
      return v10;
  }
LABEL_25:
  if ( *(_QWORD *)a5 )
    RegCloseKey(*(HKEY *)a5);
  v17 = (HKEY)*((_QWORD *)a5 + 2);
  if ( v17 )
    RegCloseKey(v17);
  v18 = (HKEY)*((_QWORD *)a5 + 3);
  if ( v18 && v18 != HKEY_LOCAL_MACHINE )
    RegCloseKey(v18);
  return v10;
}
