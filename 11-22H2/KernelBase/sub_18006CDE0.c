/*
 * XREFs of sub_18006CDE0 @ 0x18006CDE0
 * Callers:
 *     SHRegOpenUSKeyW @ 0x180021190 (SHRegOpenUSKeyW.c)
 * Callees:
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180043EBC @ 0x180043EBC (sub_180043EBC.c)
 *     sub_18006CFCC @ 0x18006CFCC (sub_18006CFCC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18006CDE0(__int64 a1, const WCHAR *a2, unsigned int a3, int a4, HKEY *a5)
{
  unsigned int v9; // ebx
  HKEY v10; // rcx
  const WCHAR *v11; // rdx
  HKEY v12; // rcx
  HKEY v13; // rcx
  HKEY v15; // rcx
  HKEY v16; // rcx
  HKEY v17; // rcx
  _WORD v18[256]; // [rsp+40h] [rbp-248h] BYREF

  memset(a5, 0, 0x228uLL);
  *((_DWORD *)a5 + 136) = a3;
  if ( *(_WORD *)(a1 + 32) )
  {
    if ( (int)sub_180022D30(v18, 256LL, a1 + 32) < 0
      || (unsigned int)sub_18006CFCC(v18)
      || (v9 = 0, (int)sub_180043EBC(v18, 256LL, (__int64)a2) < 0) )
    {
      v9 = 111;
    }
    if ( v9 )
      goto LABEL_20;
  }
  else if ( (int)sub_180022D30(v18, 256LL, (__int64)a2) < 0 )
  {
LABEL_34:
    v9 = 111;
    goto LABEL_25;
  }
  if ( !a4 )
  {
    v10 = *(HKEY *)a1;
    if ( *(_QWORD *)a1 )
    {
      v11 = a2;
    }
    else
    {
      v10 = *(HKEY *)(a1 + 8);
      if ( !v10 )
      {
        v9 = 2;
LABEL_10:
        if ( !v9 )
        {
          v12 = *(HKEY *)(a1 + 16);
          if ( v12 )
          {
            v9 = RegOpenKeyExInternalW(v12, &localAppDataRelativePath, 0, a3, a5 + 3, 0LL);
          }
          else
          {
            v13 = *(HKEY *)(a1 + 24);
            if ( !v13 )
              return v9;
            if ( v13 == HKEY_LOCAL_MACHINE )
              a5[3] = HKEY_LOCAL_MACHINE;
            else
              v9 = RegOpenKeyExInternalW(v13, &localAppDataRelativePath, 0, a3, a5 + 3, 0LL);
            a2 = v18;
          }
          if ( v9 )
            goto LABEL_25;
          if ( !a2 || (int)sub_180022D30((_WORD *)a5 + 16, 256LL, (__int64)a2) >= 0 )
            return v9;
          goto LABEL_34;
        }
LABEL_20:
        if ( v9 != 2 )
          goto LABEL_25;
        goto LABEL_21;
      }
      v11 = v18;
    }
    v9 = RegOpenKeyExInternalW(v10, v11, 0, a3, a5, 0LL);
    goto LABEL_10;
  }
  v9 = 2;
LABEL_21:
  v15 = *(HKEY *)(a1 + 16);
  if ( v15 )
    goto LABEL_24;
  v15 = *(HKEY *)(a1 + 24);
  if ( v15 )
  {
    a2 = v18;
LABEL_24:
    v9 = RegOpenKeyExInternalW(v15, a2, 0, a3, a5 + 2, 0LL);
    if ( !v9 )
      return v9;
  }
LABEL_25:
  if ( *a5 )
    RegCloseKey(*a5);
  v16 = a5[2];
  if ( v16 )
    RegCloseKey(v16);
  v17 = a5[3];
  if ( v17 && v17 != HKEY_LOCAL_MACHINE )
    RegCloseKey(v17);
  return v9;
}
