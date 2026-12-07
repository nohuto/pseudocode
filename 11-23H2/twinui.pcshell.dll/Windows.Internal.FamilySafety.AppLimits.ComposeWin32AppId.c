/*
 * XREFs of ?ComposeWin32AppId@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEBV56@1@Z
 * Callers:
 *     ?ComputeAppIdFromExePath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callees:
 *     ??$str_printf@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGZZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find_last_path_segment@wil@@YAPEBGPEBG@Z
 *     ?PercentEncodeAndToLower@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z
 *     ?TrimWhitespaceAndLimit@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Windows::Internal::FamilySafety::AppLimits::ComposeWin32AppId(
        _QWORD *a1,
        const WCHAR *a2,
        _QWORD *a3,
        unsigned __int16 *a4)
{
  const unsigned __int16 *last_path_segment; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rax
  _QWORD *v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rbx
  LPVOID v17; // [rsp+20h] [rbp-49h] BYREF
  int v18; // [rsp+28h] [rbp-41h]
  LPVOID pv[2]; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v20[4]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v21[32]; // [rsp+60h] [rbp-9h] BYREF

  pv[1] = a1;
  *a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 7LL;
  *(_WORD *)a1 = 0;
  v18 = 1;
  last_path_segment = wil::find_last_path_segment(a2, a2);
  Windows::Internal::FamilySafety::AppLimits::PercentEncodeAndToLower(
    (__int16 **)&v17,
    (__int64)last_path_segment,
    v8,
    v9);
  Windows::Internal::FamilySafety::AppLimits::TrimWhitespaceAndLimit((__int64)v20, a4);
  if ( a3[2] )
  {
    if ( a3[3] >= 8uLL )
    {
      a3 = (_QWORD *)*a3;
    }
    v12 = wil::str_printf<std::wstring>((__int64)v21, L"win32:%s_%s", v17, a3);
    goto LABEL_13;
  }
  if ( !v20[2] )
  {
    v12 = wil::str_printf<std::wstring>((__int64)v21, L"win32:%s_", v17);
LABEL_13:
    v15 = v12;
    if ( a1 != (_QWORD *)v12 )
    {
      std::wstring::_Tidy_deallocate((__int64)a1);
      *(_OWORD *)a1 = *(_OWORD *)v15;
      *((_OWORD *)a1 + 1) = *(_OWORD *)(v15 + 16);
      *(_QWORD *)(v15 + 16) = 0LL;
      *(_WORD *)v15 = 0;
      *(_QWORD *)(v15 + 24) = 7LL;
    }
    std::wstring::_Tidy_deallocate((__int64)v21);
    goto LABEL_16;
  }
  v13 = v20;
  if ( v20[3] >= 8uLL )
  {
    v13 = (_QWORD *)v20[0];
  }
  Windows::Internal::FamilySafety::AppLimits::PercentEncodeAndToLower((__int16 **)pv, (__int64)v13, v10, v11);
  v14 = wil::str_printf<std::wstring>((__int64)v21, L"win32:%s_!dev=%s", v17, pv[0]);
  if ( a1 != (_QWORD *)v14 )
  {
    std::wstring::_Tidy_deallocate((__int64)a1);
    *(_OWORD *)a1 = *(_OWORD *)v14;
    *((_OWORD *)a1 + 1) = *(_OWORD *)(v14 + 16);
    *(_QWORD *)(v14 + 16) = 0LL;
    *(_QWORD *)(v14 + 24) = 7LL;
    *(_WORD *)v14 = 0;
  }
  std::wstring::_Tidy_deallocate((__int64)v21);
  if ( pv[0] )
  {
    CoTaskMemFree(pv[0]);
  }
LABEL_16:
  std::wstring::_Tidy_deallocate((__int64)v20);
  if ( v17 )
  {
    CoTaskMemFree(v17);
  }
  return a1;
}
