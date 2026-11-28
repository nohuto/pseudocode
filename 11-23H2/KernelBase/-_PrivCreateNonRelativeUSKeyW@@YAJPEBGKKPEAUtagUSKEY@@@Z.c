/*
 * XREFs of ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x1800822DC
 * Callers:
 *     SHRegCreateUSKeyW @ 0x180082230 (SHRegCreateUSKeyW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall _PrivCreateNonRelativeUSKeyW(WCHAR *a1, char a2, unsigned int a3, HKEY *a4)
{
  int v7; // esi
  unsigned int Key; // edi
  int v10; // r14d
  HKEY v12; // rcx

  v7 = a2 & 3;
  Key = 0;
  memset_0(a4, 0, 0x228uLL);
  *((_DWORD *)a4 + 136) = a3;
  v10 = a2 & 0xC;
  if ( v10 )
  {
    Key = RegCreateKeyExInternalW(-2147483646LL, a1, 0, &pszBase, 0, a3, 0LL, a4 + 2, 0LL, 0LL);
    if ( Key )
      goto LABEL_10;
  }
  else
  {
    a4[3] = HKEY_LOCAL_MACHINE;
  }
  if ( v7 )
  {
    Key = RegCreateKeyExInternalW(-2147483647LL, a1, 0, &pszBase, 0, a3, 0LL, a4, 0LL, 0LL);
    goto LABEL_5;
  }
LABEL_10:
  a4[1] = HKEY_CURRENT_USER;
LABEL_5:
  if ( !Key )
  {
    if ( v10 && v7 || (int)StringCchCopyW((char *)a4 + 32, 256LL, (char *)a1) >= 0 )
      return Key;
    Key = 111;
  }
  if ( *a4 )
    RegCloseKey(*a4);
  v12 = a4[2];
  if ( v12 )
    RegCloseKey(v12);
  return Key;
}
