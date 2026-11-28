/*
 * XREFs of CreateTransientSpecificChain @ 0x18013DE2C
 * Callers:
 *     CreateTransientLocales @ 0x180040D78 (CreateTransientLocales.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetWindowsLocaleDataByName @ 0x1800407B8 (GetWindowsLocaleDataByName.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180043DAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     StringCchCopyExW @ 0x18006AEF4 (StringCchCopyExW.c)
 *     RemoveScriptFromLocaleName @ 0x18006AFE8 (RemoveScriptFromLocaleName.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     TestNameForScriptAndRegion @ 0x1800F4B30 (TestNameForScriptAndRegion.c)
 *     CreateTransientParentChain @ 0x18013DDE0 (CreateTransientParentChain.c)
 */

__int64 __fastcall CreateTransientSpecificChain(int a1, wchar_t *a2)
{
  unsigned __int16 *v3; // rcx
  __int64 WindowsLocaleDataByName; // rax
  __int64 v5; // rsi
  __int64 result; // rax
  __int64 v7; // rdx
  wchar_t *v8; // rcx
  __int64 v9; // r8
  wchar_t *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  char *v13; // r9
  wchar_t v14; // r8
  __int64 v15; // rdx
  wchar_t *v16; // rax
  __int64 v17; // r8
  wchar_t *v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rax
  char *v21; // r8
  wchar_t v22; // dx
  size_t *v23; // [rsp+20h] [rbp-99h]
  DWORD v24; // [rsp+28h] [rbp-91h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-89h] BYREF
  int v26; // [rsp+38h] [rbp-81h] BYREF
  wchar_t pszDest[88]; // [rsp+40h] [rbp-79h] BYREF

  g_lcidTransientRoot = a1;
  g_pszTransientRoot = (__int64)a2;
  g_pszTransientSpecific = (__int64)a2;
  TestNameForScriptAndRegion(a2, &ppszDestEnd, &v26);
  v3 = a2;
  if ( v26 )
    goto LABEL_37;
  WindowsLocaleDataByName = GetWindowsLocaleDataByName(a2, 0LL, 0LL);
  if ( WindowsLocaleDataByName )
  {
    v3 = (unsigned __int16 *)(qword_180378670 + 2 + 2LL * *(unsigned int *)(WindowsLocaleDataByName + 292));
    g_pszTransientSpecific = (__int64)v3;
    g_pszTransientRoot = (__int64)v3;
LABEL_37:
    result = CreateTransientParentChain(v3);
    goto LABEL_38;
  }
  if ( (_DWORD)ppszDestEnd
    && (ppszDestEnd = 0LL, StringCchCopyExW(pszDest, 0x55uLL, a2, &ppszDestEnd, v23, v24) >= 0)
    && (RemoveScriptFromLocaleName((char *)pszDest, (unsigned __int64)ppszDestEnd),
        (v5 = GetWindowsLocaleDataByName(pszDest, 0LL, 0LL)) != 0) )
  {
    result = StringCchCopyW((char *)pszDest, 85LL, (char *)a2);
    if ( (int)result >= 0 )
    {
      v7 = 85LL;
      v8 = pszDest;
      do
      {
        if ( !*v8 )
          break;
        ++v8;
        --v7;
      }
      while ( v7 );
      result = -v7;
      v9 = (85 - v7) & -(__int64)(v7 != 0);
      if ( v7 )
      {
        v10 = &pszDest[v9];
        v11 = 85 - v9;
        if ( v9 != 85 )
        {
          v12 = 2147483646LL;
          v13 = (char *)((char *)L"-" - (char *)v10);
          do
          {
            if ( !v12 )
              break;
            v14 = *(wchar_t *)((char *)v10 + (_QWORD)v13);
            if ( !v14 )
              break;
            *v10 = v14;
            --v12;
            ++v10;
            --v11;
          }
          while ( v11 );
        }
        result = (__int64)(v10 - 1);
        if ( v11 )
          result = (__int64)v10;
        *(_WORD *)result = 0;
        if ( v11 )
        {
          result = StringCchCatW(pszDest, 85LL, (char *)(qword_180378670 + 2 + 2LL * *(unsigned int *)(v5 + 156)));
          if ( (int)result >= 0 )
          {
            g_pszTransientSpecific = (__int64)pszDest;
            g_pszTransientRoot = (__int64)pszDest;
LABEL_36:
            v3 = pszDest;
            goto LABEL_37;
          }
        }
      }
    }
  }
  else
  {
    result = StringCchCopyW((char *)pszDest, 85LL, (char *)a2);
    if ( (int)result >= 0 )
    {
      v15 = 85LL;
      v16 = pszDest;
      do
      {
        if ( !*v16 )
          break;
        ++v16;
        --v15;
      }
      while ( v15 );
      result = -v15;
      v17 = (85 - v15) & -(__int64)(v15 != 0);
      if ( v15 )
      {
        v18 = &pszDest[v17];
        v19 = 85 - v17;
        if ( 85 != v17 )
        {
          v20 = 2147483646LL;
          v21 = (char *)((char *)L"-001" - (char *)v18);
          do
          {
            if ( !v20 )
              break;
            v22 = *(wchar_t *)((char *)v18 + (_QWORD)v21);
            if ( !v22 )
              break;
            *v18 = v22;
            --v20;
            ++v18;
            --v19;
          }
          while ( v19 );
        }
        result = (__int64)(v18 - 1);
        if ( v19 )
          result = (__int64)v18;
        *(_WORD *)result = 0;
        if ( v19 )
        {
          g_pszTransientSpecific = (__int64)pszDest;
          goto LABEL_36;
        }
      }
    }
  }
LABEL_38:
  g_lcidTransientRoot = 4096;
  g_pszTransientRoot = 0LL;
  g_pszTransientSpecific = 0LL;
  return result;
}
