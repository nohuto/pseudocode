/*
 * XREFs of SHRegQueryInfoUSKeyW @ 0x1800ED8A0
 * Callers:
 *     <none>
 * Callees:
 *     RegQueryInfoKeyW @ 0x180048A20 (RegQueryInfoKeyW.c)
 *     RegOpenKeyExInternalW @ 0x18004A6F0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

LSTATUS __stdcall SHRegQueryInfoUSKeyW(
        HUSKEY hUSKey,
        LPDWORD pcSubKeys,
        LPDWORD pcchMaxSubKeyLen,
        LPDWORD pcValues,
        LPDWORD pcchMaxValueNameLen,
        SHREGENUM_FLAGS enumRegFlags)
{
  LSTATUS result; // eax
  HKEY v11; // rcx
  unsigned int v12; // r9d
  HKEY v13; // rcx
  HKEY v14; // rcx
  unsigned int v15; // r9d
  HKEY v16; // rcx
  HANDLE v17; // [rsp+60h] [rbp-58h] BYREF

  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( !hUSKey || !*(_QWORD *)hUSKey && !*((_QWORD *)hUSKey + 2) )
    return 87;
  if ( (unsigned int)enumRegFlags > SHREGENUM_HKCU )
  {
    if ( enumRegFlags != SHREGENUM_HKLM )
      return 87;
    goto LABEL_12;
  }
  if ( *(_QWORD *)hUSKey )
    goto LABEL_6;
  v14 = (HKEY)*((_QWORD *)hUSKey + 1);
  if ( !v14 )
  {
    result = 87;
    goto LABEL_7;
  }
  v15 = *((_DWORD *)hUSKey + 136);
  v17 = 0LL;
  result = RegOpenKeyExInternalW(v14, (PCWSTR)hUSKey + 16, 0, v15, &v17, 0LL);
  if ( !result )
  {
    *(_QWORD *)hUSKey = v17;
    v16 = (HKEY)*((_QWORD *)hUSKey + 1);
    if ( (unsigned __int64)v16 + 0x7FFFFFFF > 1 )
      RegCloseKey(v16);
    *((_QWORD *)hUSKey + 1) = 0LL;
    *((_WORD *)hUSKey + 16) = 0;
LABEL_6:
    result = RegQueryInfoKeyW(
               *(HKEY *)hUSKey,
               0LL,
               0LL,
               0LL,
               pcSubKeys,
               pcchMaxSubKeyLen,
               0LL,
               pcValues,
               pcchMaxValueNameLen,
               0LL,
               0LL,
               0LL);
  }
LABEL_7:
  if ( enumRegFlags == SHREGENUM_DEFAULT && result && result != 234 )
  {
LABEL_12:
    if ( *((_QWORD *)hUSKey + 2) )
      return RegQueryInfoKeyW(
               *((HKEY *)hUSKey + 2),
               0LL,
               0LL,
               0LL,
               pcSubKeys,
               pcchMaxSubKeyLen,
               0LL,
               pcValues,
               pcchMaxValueNameLen,
               0LL,
               0LL,
               0LL);
    v11 = (HKEY)*((_QWORD *)hUSKey + 3);
    if ( v11 )
    {
      v12 = *((_DWORD *)hUSKey + 136);
      v17 = 0LL;
      result = RegOpenKeyExInternalW(v11, (PCWSTR)hUSKey + 16, 0, v12, &v17, 0LL);
      if ( result )
        return result;
      *((_QWORD *)hUSKey + 2) = v17;
      v13 = (HKEY)*((_QWORD *)hUSKey + 3);
      if ( (unsigned __int64)v13 + 0x7FFFFFFF > 1 )
        RegCloseKey(v13);
      *((_QWORD *)hUSKey + 3) = 0LL;
      *((_WORD *)hUSKey + 16) = 0;
      return RegQueryInfoKeyW(
               *((HKEY *)hUSKey + 2),
               0LL,
               0LL,
               0LL,
               pcSubKeys,
               pcchMaxSubKeyLen,
               0LL,
               pcValues,
               pcchMaxValueNameLen,
               0LL,
               0LL,
               0LL);
    }
    return 87;
  }
  return result;
}
