/*
 * XREFs of ResolveLocaleName @ 0x18006AC20
 * Callers:
 *     <none>
 * Callees:
 *     StringCchLengthW @ 0x1800207BC (StringCchLengthW.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetSystemLocaleHashNode @ 0x1800363AC (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     ResolveLocaleHashNode @ 0x18006AD8C (ResolveLocaleHashNode.c)
 *     StringCchCopyExW @ 0x18006AEF4 (StringCchCopyExW.c)
 *     RemoveScriptFromLocaleName @ 0x18006AFE8 (RemoveScriptFromLocaleName.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x18006B114 (GetHashNodeIfNamedLocaleExists.c)
 *     StripLocaleNameFromLastHyphenOrUnderscore @ 0x18006B19C (StripLocaleNameFromLastHyphenOrUnderscore.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall ResolveLocaleName(LPCWSTR lpNameToResolve, LPWSTR lpLocaleName, int cchLocaleName)
{
  size_t v3; // r14
  int v6; // r11d
  const wchar_t *v7; // r8
  LPCWSTR v8; // r9
  __int16 v9; // cx
  __int16 v10; // dx
  __int64 v11; // rax
  STRSAFE_LPCWSTR *SystemLocaleHashNode; // rax
  const wchar_t *v14; // rdx
  __int64 v15; // r8
  wchar_t v16; // cx
  unsigned __int64 v17; // rax
  __int64 v18; // r9
  DWORD v19; // ecx
  __int64 v20; // rax
  STRSAFE_LPWSTR HyphenOrUnderscore; // rdi
  wchar_t *v22; // rbx
  __int64 v23; // rdx
  __int64 HashNodeIfNamedLocaleExists; // rax
  size_t *v25; // [rsp+20h] [rbp-E0h]
  size_t *v26; // [rsp+20h] [rbp-E0h]
  DWORD v27; // [rsp+28h] [rbp-D8h]
  DWORD v28; // [rsp+28h] [rbp-D8h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-D0h] BYREF
  STRSAFE_LPWSTR v30; // [rsp+38h] [rbp-C8h] BYREF
  STRSAFE_LPWSTR v31; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t v32[88]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t pszDest[88]; // [rsp+100h] [rbp+0h] BYREF

  v3 = cchLocaleName;
  ppszDestEnd = 0LL;
  if ( lpNameToResolve )
  {
    v6 = 85;
    v7 = L"!x-sys-default-locale";
    v8 = lpNameToResolve;
    while ( 1 )
    {
      v9 = *v8;
      if ( !*v8 )
        break;
      v10 = *v7;
      if ( !*v7 )
        goto LABEL_17;
      if ( (unsigned __int16)(v9 - 65) <= 0x19u )
        v9 |= 0x20u;
      if ( (unsigned __int16)(v10 - 65) <= 0x19u )
        v10 |= 0x20u;
      if ( v9 == 95 )
        v9 = 45;
      if ( v10 == 95 )
        v10 = 45;
      if ( v9 != v10 )
        goto LABEL_17;
      --v6;
      ++v8;
      ++v7;
      if ( v6 <= 0 )
      {
        if ( *v8 )
          goto LABEL_17;
        break;
      }
    }
    if ( !*v7 )
    {
      SystemLocaleHashNode = (STRSAFE_LPCWSTR *)GetSystemLocaleHashNode();
      goto LABEL_19;
    }
LABEL_17:
    v11 = ResolveLocaleHashNode(lpNameToResolve);
    if ( !v11 )
      goto LABEL_32;
    SystemLocaleHashNode = *(STRSAFE_LPCWSTR **)(v11 + 104);
  }
  else
  {
    SystemLocaleHashNode = (STRSAFE_LPCWSTR *)GetCurrentNlsCache(0LL, (__int64)lpLocaleName, *(__int64 *)&cchLocaleName)[2];
  }
LABEL_19:
  if ( *(_DWORD *)SystemLocaleHashNode == 1034 )
  {
    v31 = 0LL;
    v14 = L"es-ES";
    v30 = 0LL;
    v15 = 0LL;
    while ( 1 )
    {
      v16 = *v14;
      if ( !*v14 )
        break;
      v17 = v16;
      if ( (unsigned __int16)(v16 - 45) <= 0x32u
        && (v18 = 0x43FFFFFF01FF9LL, LOWORD(v17) = v16 - 45, _bittest64(&v18, v17))
        || (unsigned __int16)(v16 - 97) <= 0x19u )
      {
        ++v14;
        if ( (unsigned __int64)++v15 < 0x55 )
          continue;
      }
      goto LABEL_32;
    }
    if ( StringCchCopyExW(pszDest, 0x55uLL, L"es-ES", &v31, v25, v27) < 0
      || StringCchCopyExW(v32, 0x55uLL, L"es-ES", &v30, v26, v28) < 0 )
    {
      goto LABEL_32;
    }
    v20 = RemoveScriptFromLocaleName(v32, v30);
    HyphenOrUnderscore = v31;
    v22 = v32;
    if ( v20 != v23 )
      v22 = (wchar_t *)v20;
    while ( HyphenOrUnderscore > pszDest )
    {
      HashNodeIfNamedLocaleExists = GetHashNodeIfNamedLocaleExists(pszDest, 0LL);
      if ( HashNodeIfNamedLocaleExists && (*(_DWORD *)(HashNodeIfNamedLocaleExists + 76) & 0x10000) == 0 )
        goto LABEL_48;
      if ( v22 > v32 )
        HashNodeIfNamedLocaleExists = GetHashNodeIfNamedLocaleExists(v32, 0LL);
      if ( HashNodeIfNamedLocaleExists && (*(_DWORD *)(HashNodeIfNamedLocaleExists + 76) & 0x10000) == 0 )
        goto LABEL_48;
      HyphenOrUnderscore = (STRSAFE_LPWSTR)StripLocaleNameFromLastHyphenOrUnderscore(pszDest, HyphenOrUnderscore);
      v22 = (wchar_t *)StripLocaleNameFromLastHyphenOrUnderscore(v32, v22);
    }
    HashNodeIfNamedLocaleExists = gpInvLocHashN;
    if ( !gpInvLocHashN )
      goto LABEL_32;
LABEL_48:
    SystemLocaleHashNode = *(STRSAFE_LPCWSTR **)(HashNodeIfNamedLocaleExists + 104);
  }
  if ( lpLocaleName && (_DWORD)v3 )
  {
    if ( StringCchCopyExW(lpLocaleName, v3, SystemLocaleHashNode[2], &ppszDestEnd, v25, v27) >= 0 )
      return ppszDestEnd - lpLocaleName + 1;
    v19 = 122;
    goto LABEL_33;
  }
  if ( StringCchLengthW(SystemLocaleHashNode[2], 0x55uLL, (size_t *)&ppszDestEnd) < 0 )
  {
LABEL_32:
    v19 = 87;
LABEL_33:
    SetLastError_0(v19);
    return 0;
  }
  return (_DWORD)ppszDestEnd + 1;
}
