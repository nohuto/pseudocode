/*
 * XREFs of CreateTransientSpecificChain @ 0x18008F2E8
 * Callers:
 *     CreateTransientLocales @ 0x18003CABC (CreateTransientLocales.c)
 * Callees:
 *     StringCchCopyW @ 0x18005D160 (StringCchCopyW.c)
 *     TestNameForScriptAndRegion @ 0x18008F3D8 (TestNameForScriptAndRegion.c)
 *     CreateTransientParentChain @ 0x18008F73C (CreateTransientParentChain.c)
 *     StringCchCatW @ 0x1800914F0 (StringCchCatW.c)
 *     GetWindowsLocaleDataByName @ 0x180096870 (GetWindowsLocaleDataByName.c)
 *     StringCchCopyExW @ 0x1800C5D90 (StringCchCopyExW.c)
 *     RemoveScriptFromLocaleName @ 0x1800DE8C0 (RemoveScriptFromLocaleName.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18011F41C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

HRESULT __fastcall CreateTransientSpecificChain(int a1, const wchar_t *a2)
{
  HRESULT result; // eax
  wchar_t *v5; // rcx
  __int64 WindowsLocaleDataByName; // rax
  __int64 v7; // rdi
  size_t *v8; // [rsp+28h] [rbp-89h]
  DWORD v9; // [rsp+30h] [rbp-81h]
  int v10; // [rsp+38h] [rbp-79h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+40h] [rbp-71h] BYREF
  wchar_t pszDest[88]; // [rsp+48h] [rbp-69h] BYREF

  result = Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline();
  if ( !result )
  {
    LODWORD(ppszDestEnd) = 0;
    v10 = 0;
    g_lcidTransientRoot = a1;
    g_pszTransientRoot = (__int64)a2;
    g_pszTransientSpecific = (__int64)a2;
    TestNameForScriptAndRegion(a2, &ppszDestEnd, &v10);
    v5 = (wchar_t *)a2;
    if ( !v10 )
    {
      WindowsLocaleDataByName = GetWindowsLocaleDataByName(a2, 0LL, 0LL);
      if ( WindowsLocaleDataByName )
      {
        v5 = (wchar_t *)&qword_1803AFCB0[*(unsigned int *)(WindowsLocaleDataByName + 292) + 1];
        g_pszTransientSpecific = (__int64)v5;
        g_pszTransientRoot = (__int64)v5;
      }
      else
      {
        if ( (_DWORD)ppszDestEnd
          && (ppszDestEnd = 0LL, StringCchCopyExW(pszDest, 0x55uLL, a2, &ppszDestEnd, v8, v9) >= 0)
          && (RemoveScriptFromLocaleName(pszDest, ppszDestEnd), (v7 = GetWindowsLocaleDataByName(pszDest, 0LL, 0LL)) != 0) )
        {
          result = StringCchCopyW(pszDest, 0x55uLL, a2);
          if ( result < 0 )
            goto LABEL_4;
          result = StringCchCatW(pszDest, 0x55uLL, L"-");
          if ( result < 0 )
            goto LABEL_4;
          result = StringCchCatW(pszDest, 0x55uLL, &qword_1803AFCB0[*(unsigned int *)(v7 + 156) + 1]);
          if ( result < 0 )
            goto LABEL_4;
          g_pszTransientSpecific = (__int64)pszDest;
          g_pszTransientRoot = (__int64)pszDest;
        }
        else
        {
          result = StringCchCopyW(pszDest, 0x55uLL, a2);
          if ( result < 0 )
            goto LABEL_4;
          result = StringCchCatW(pszDest, 0x55uLL, L"-001");
          if ( result < 0 )
            goto LABEL_4;
          g_pszTransientSpecific = (__int64)pszDest;
        }
        v5 = pszDest;
      }
    }
    result = CreateTransientParentChain(v5);
LABEL_4:
    g_pszTransientRoot = 0LL;
    g_pszTransientSpecific = 0LL;
    g_lcidTransientRoot = 4096;
  }
  return result;
}
