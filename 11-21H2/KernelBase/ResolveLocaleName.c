/*
 * XREFs of ResolveLocaleName @ 0x180053760
 * Callers:
 *     <none>
 * Callees:
 *     StringCchLengthW @ 0x1800389B8 (StringCchLengthW.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetSystemLocaleHashNode @ 0x18004DADC (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x180053408 (GetHashNodeIfNamedLocaleExists.c)
 *     ResolveLocaleHashNode @ 0x180053490 (ResolveLocaleHashNode.c)
 *     StringCchCopyExW @ 0x1800535F8 (StringCchCopyExW.c)
 *     RemoveScriptFromLocaleName @ 0x180053690 (RemoveScriptFromLocaleName.c)
 *     StripLocaleNameFromLastHyphenOrUnderscore @ 0x1800861BC (StripLocaleNameFromLastHyphenOrUnderscore.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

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
  __int64 v14; // r8
  const wchar_t *v15; // rdx
  wchar_t v16; // cx
  unsigned __int64 v17; // rax
  __int64 v18; // r10
  DWORD v19; // ecx
  wchar_t *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r10
  wchar_t v23; // ax
  wchar_t *v24; // rax
  __int64 v25; // rax
  wchar_t *HyphenOrUnderscore; // rdi
  __int64 v27; // rcx
  wchar_t *v28; // rdx
  __int64 v29; // r8
  wchar_t v30; // ax
  wchar_t *v31; // rax
  char *v32; // rax
  wchar_t *v33; // rbx
  char *v34; // rdx
  __int64 HashNodeIfNamedLocaleExists; // rax
  size_t *v36; // [rsp+20h] [rbp-E0h]
  DWORD v37; // [rsp+28h] [rbp-D8h]
  STRSAFE_LPWSTR ppszDestEnd[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v39[88]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 pszSrc[88]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = cchLocaleName;
  ppszDestEnd[0] = 0LL;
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
    v11 = ResolveLocaleHashNode(lpNameToResolve, 0, 0);
    if ( !v11 )
      goto LABEL_32;
    SystemLocaleHashNode = *(STRSAFE_LPCWSTR **)(v11 + 104);
  }
  else
  {
    SystemLocaleHashNode = (STRSAFE_LPCWSTR *)GetCurrentNlsCache()[2];
  }
LABEL_19:
  if ( *(_DWORD *)SystemLocaleHashNode == 1034 )
  {
    v14 = 0LL;
    v15 = L"es-ES";
    while ( 1 )
    {
      v16 = *v15;
      if ( !*v15 )
        break;
      v17 = v16;
      if ( (unsigned __int16)(v16 - 45) <= 0x32u
        && (v18 = 0x43FFFFFF01FF9LL, LOWORD(v17) = v16 - 45, _bittest64(&v18, v17))
        || (unsigned __int16)(v16 - 97) <= 0x19u )
      {
        ++v15;
        if ( (unsigned __int64)++v14 < 0x55 )
          continue;
      }
      goto LABEL_32;
    }
    v20 = (wchar_t *)pszSrc;
    v21 = 85LL;
    v22 = 0LL;
    do
    {
      if ( v21 == -2147483561 )
        break;
      v23 = *(wchar_t *)((char *)v20 + (char *)L"es-ES" - (char *)pszSrc);
      if ( !v23 )
        break;
      *v20 = v23;
      ++v22;
      ++v20;
      --v21;
    }
    while ( v21 );
    v24 = v20 - 1;
    if ( v21 )
      v24 = v20;
    *v24 = 0;
    v25 = v22 - 1;
    if ( v21 )
      v25 = v22;
    HyphenOrUnderscore = (wchar_t *)&pszSrc[v25];
    if ( !v21 )
      goto LABEL_32;
    v27 = 85LL;
    v28 = (wchar_t *)v39;
    v29 = 0LL;
    do
    {
      if ( v27 == -2147483561 )
        break;
      v30 = *(wchar_t *)((char *)v28 + (char *)L"es-ES" - (char *)v39);
      if ( !v30 )
        break;
      *v28 = v30;
      ++v29;
      ++v28;
      --v27;
    }
    while ( v27 );
    v31 = v28 - 1;
    if ( v27 )
      v31 = v28;
    *v31 = 0;
    if ( !v27 )
      goto LABEL_32;
    v32 = RemoveScriptFromLocaleName((char *)v39, (unsigned __int64)&v39[v29]);
    v33 = (wchar_t *)v39;
    if ( v32 != v34 )
      v33 = (wchar_t *)v32;
    while ( HyphenOrUnderscore > (wchar_t *)pszSrc )
    {
      HashNodeIfNamedLocaleExists = GetHashNodeIfNamedLocaleExists(pszSrc, 0);
      if ( HashNodeIfNamedLocaleExists && (*(_DWORD *)(HashNodeIfNamedLocaleExists + 76) & 0x10000) == 0 )
        goto LABEL_62;
      if ( v33 > (wchar_t *)v39 )
        HashNodeIfNamedLocaleExists = GetHashNodeIfNamedLocaleExists(v39, 0);
      if ( HashNodeIfNamedLocaleExists && (*(_DWORD *)(HashNodeIfNamedLocaleExists + 76) & 0x10000) == 0 )
        goto LABEL_62;
      HyphenOrUnderscore = (wchar_t *)StripLocaleNameFromLastHyphenOrUnderscore(pszSrc, HyphenOrUnderscore);
      v33 = (wchar_t *)StripLocaleNameFromLastHyphenOrUnderscore(v39, v33);
    }
    HashNodeIfNamedLocaleExists = gpInvLocHashN;
    if ( !gpInvLocHashN )
      goto LABEL_32;
LABEL_62:
    SystemLocaleHashNode = *(STRSAFE_LPCWSTR **)(HashNodeIfNamedLocaleExists + 104);
  }
  if ( lpLocaleName && (_DWORD)v3 )
  {
    if ( StringCchCopyExW(lpLocaleName, v3, SystemLocaleHashNode[2], ppszDestEnd, v36, v37) >= 0 )
      return ppszDestEnd[0] - lpLocaleName + 1;
    v19 = 122;
    goto LABEL_33;
  }
  if ( StringCchLengthW(SystemLocaleHashNode[2], 0x55uLL, (size_t *)ppszDestEnd) < 0 )
  {
LABEL_32:
    v19 = 87;
LABEL_33:
    SetLastError_0(v19);
    return 0;
  }
  return LODWORD(ppszDestEnd[0]) + 1;
}
