/*
 * XREFs of ?TryExtractJavaMainClassNameFromCommandLine@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z
 * Callers:
 *     ?TryGetMainClassNameFromJavaEngineProcess@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetJavaOption@@YA?AW4JavaOption@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV23@@Z
 *     ?IsJavawExe@@YA_NPEBG@Z
 *     ?TryGetNameFromPath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z
 *     __security_check_cookie
 */

_QWORD *__fastcall TryExtractJavaMainClassNameFromCommandLine(_QWORD *a1, __int64 a2)
{
  const WCHAR *v2; // rax
  const unsigned __int16 **v4; // rax
  const unsigned __int16 *v5; // rdx
  const unsigned __int16 **v6; // r15
  __int64 v7; // r8
  int JavaOption; // r14d
  int v9; // esi
  _WORD **v10; // rdi
  _WORD *v11; // rdx
  _QWORD *NameFromPath; // rdi
  WCHAR *v13; // rcx
  _QWORD *v14; // rdi
  int pNumArgs; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v17[4]; // [rsp+28h] [rbp-48h] BYREF
  WCHAR v18[16]; // [rsp+48h] [rbp-28h] BYREF

  v2 = (const WCHAR *)a2;
  *a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 7LL;
  pNumArgs = 0;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
  {
    v2 = *(const WCHAR **)a2;
  }
  v4 = (const unsigned __int16 **)CommandLineToArgvW(v2, &pNumArgs);
  v6 = v4;
  if ( pNumArgs > 0 && IsJavawExe(*v4, v5) )
  {
    JavaOption = 0;
    v9 = 1;
    if ( pNumArgs > 1 )
    {
      v10 = (_WORD **)(v6 + 1);
      while ( 1 )
      {
        v11 = *v10;
        if ( **v10 != 45 )
        {
          break;
        }
        if ( JavaOption == 2 )
        {
          goto LABEL_21;
        }
        v17[0] = 0LL;
        v17[2] = 0LL;
        v17[3] = 7LL;
        std::wstring::wstring(v18, v11, v7);
        JavaOption = GetJavaOption((__int64)v18, (__int64)v17);
        std::wstring::_Tidy_deallocate((__int64)v18);
        if ( JavaOption == 1 )
        {
          ++v9;
          ++v10;
        }
        else if ( JavaOption == 3 )
        {
          NameFromPath = TryGetNameFromPath(v18, (const WCHAR *)v17);
          if ( a1 != NameFromPath )
          {
            std::wstring::_Tidy_deallocate((__int64)a1);
            *(_OWORD *)a1 = *(_OWORD *)NameFromPath;
            *((_OWORD *)a1 + 1) = *((_OWORD *)NameFromPath + 1);
            NameFromPath[2] = 0LL;
            NameFromPath[3] = 7LL;
            *(_WORD *)NameFromPath = 0;
          }
          std::wstring::_Tidy_deallocate((__int64)v18);
          v13 = (WCHAR *)v17;
          goto LABEL_20;
        }
        std::wstring::_Tidy_deallocate((__int64)v17);
        ++v9;
        ++v10;
        if ( v9 >= pNumArgs )
        {
          goto LABEL_21;
        }
      }
      std::wstring::wstring(v18, v11, v7);
      v14 = TryGetNameFromPath(v17, v18);
      if ( a1 != v14 )
      {
        std::wstring::_Tidy_deallocate((__int64)a1);
        *(_OWORD *)a1 = *(_OWORD *)v14;
        *((_OWORD *)a1 + 1) = *((_OWORD *)v14 + 1);
        v14[2] = 0LL;
        v14[3] = 7LL;
        *(_WORD *)v14 = 0;
      }
      std::wstring::_Tidy_deallocate((__int64)v17);
      v13 = v18;
LABEL_20:
      std::wstring::_Tidy_deallocate((__int64)v13);
    }
  }
LABEL_21:
  LocalFree(v6);
  return a1;
}
