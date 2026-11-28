/*
 * XREFs of CreateTransientSpecificChain @ 0x18010B08C
 * Callers:
 *     CreateTransientLocales @ 0x18007D76C (CreateTransientLocales.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800350DC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetWindowsLocaleDataByName @ 0x180036A58 (GetWindowsLocaleDataByName.c)
 *     StringCchCopyW @ 0x1800397D4 (StringCchCopyW.c)
 *     StringCchCopyExW @ 0x1800535F8 (StringCchCopyExW.c)
 *     RemoveScriptFromLocaleName @ 0x180053690 (RemoveScriptFromLocaleName.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     TestNameForScriptAndRegion @ 0x1800CCC0C (TestNameForScriptAndRegion.c)
 *     CreateTransientParentChain @ 0x18010B040 (CreateTransientParentChain.c)
 */

int __fastcall CreateTransientSpecificChain(int a1, wchar_t *a2)
{
  wchar_t *v3; // rcx
  __int64 WindowsLocaleDataByName; // rax
  wchar_t *v5; // rax
  __int64 v6; // r11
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
  size_t *v24; // [rsp+28h] [rbp-89h]
  DWORD v25; // [rsp+30h] [rbp-81h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+38h] [rbp-79h] BYREF
  int v27; // [rsp+40h] [rbp-71h] BYREF
  wchar_t pszDest[88]; // [rsp+48h] [rbp-69h] BYREF

  g_lcidTransientRoot = a1;
  g_pszTransientRoot = (__int64)a2;
  g_pszTransientSpecific = a2;
  TestNameForScriptAndRegion(a2, &ppszDestEnd, &v27);
  v3 = a2;
  if ( v27 )
    goto LABEL_37;
  WindowsLocaleDataByName = GetWindowsLocaleDataByName(a2, 0LL, 0LL);
  if ( WindowsLocaleDataByName )
  {
    v3 = (wchar_t *)(qword_18033A5D0 + 2 + 2LL * *(unsigned int *)(WindowsLocaleDataByName + 292));
    g_pszTransientSpecific = v3;
    g_pszTransientRoot = (__int64)v3;
LABEL_37:
    LODWORD(v5) = CreateTransientParentChain((__int16 *)v3);
    goto LABEL_38;
  }
  if ( (_DWORD)ppszDestEnd
    && (ppszDestEnd = 0LL, StringCchCopyExW(pszDest, 0x55uLL, a2, &ppszDestEnd, v24, v25) >= 0)
    && (RemoveScriptFromLocaleName((char *)pszDest, (unsigned __int64)ppszDestEnd),
        GetWindowsLocaleDataByName(pszDest, 0LL, 0LL)) )
  {
    LODWORD(v5) = StringCchCopyW(pszDest, 0x55uLL, a2);
    if ( (int)v5 >= 0 )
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
      v5 = (wchar_t *)-v7;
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
        v5 = v10 - 1;
        if ( v11 )
          v5 = v10;
        *v5 = 0;
        if ( v11 )
        {
          LODWORD(v5) = StringCchCatW(pszDest, 85LL, (char *)(qword_18033A5D0 + 2 + 2LL * *(unsigned int *)(v6 + 156)));
          if ( (int)v5 >= 0 )
          {
            g_pszTransientSpecific = pszDest;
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
    LODWORD(v5) = StringCchCopyW(pszDest, 0x55uLL, a2);
    if ( (int)v5 >= 0 )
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
      v5 = (wchar_t *)-v15;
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
        v5 = v18 - 1;
        if ( v19 )
          v5 = v18;
        *v5 = 0;
        if ( v19 )
        {
          g_pszTransientSpecific = pszDest;
          goto LABEL_36;
        }
      }
    }
  }
LABEL_38:
  g_lcidTransientRoot = 4096;
  g_pszTransientRoot = 0LL;
  g_pszTransientSpecific = 0LL;
  return (int)v5;
}
