/*
 * XREFs of ??R_lambda_10825b8ae890a1dc19d83ed8e1513741_@@QEBA@PEAUHKEY__@@PEBG@Z
 * Callers:
 *     ??$ForEachValueName@V_lambda_10825b8ae890a1dc19d83ed8e1513741_@@@@YAXPEAUHKEY__@@$$QEAV_lambda_10825b8ae890a1dc19d83ed8e1513741_@@@Z
 * Callees:
 *     ??$emplace_back@UClassIdAndInfo@ImmersiveShellComponentsConfiguration@@@?$vector@UClassIdAndInfo@ImmersiveShellComponentsConfiguration@@V?$allocator@UClassIdAndInfo@ImmersiveShellComponentsConfiguration@@@std@@@std@@QEAA?A_T$$QEAUClassIdAndInfo@ImmersiveShellComponentsConfiguration@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetComponentInfo@@YAAEBUImmersiveComponentInfo@@AEBU_GUID@@@Z
 *     ?IsClassAvailable@ComponentCreator@@SA_NAEBUImmersiveComponentInfo@@@Z
 *     ?TryGetString@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@PEBG1@Z
 *     __security_check_cookie
 */

char __fastcall _lambda_10825b8ae890a1dc19d83ed8e1513741_::operator()(__int64 a1, __int64 a2, const WCHAR *a3)
{
  struct _GUID *v3; // rbx
  const OLECHAR *v6; // rcx
  char result; // al
  GUID **ComponentInfo; // rdi
  struct _GUID v9; // xmm0
  __int64 *v10; // rcx
  LPCOLESTR lpsz[2]; // [rsp+20h] [rbp-38h] BYREF
  GUID **v12; // [rsp+30h] [rbp-28h]
  unsigned __int64 v13; // [rsp+38h] [rbp-20h]

  v3 = *(struct _GUID **)a1;
  if ( CLSIDFromString(a3, *(LPCLSID *)a1) < 0 )
  {
    TryGetString(lpsz, **(HKEY **)(a1 + 8), 0LL, a3);
    v6 = (const OLECHAR *)lpsz;
    if ( v13 >= 8 )
    {
      v6 = lpsz[0];
    }
    if ( CLSIDFromString(v6, v3) < 0 )
    {
      return std::wstring::_Tidy_deallocate((__int64)lpsz);
    }
    std::wstring::_Tidy_deallocate((__int64)lpsz);
  }
  ComponentInfo = GetComponentInfo(v3);
  result = ComponentCreator::IsClassAvailable((const struct ImmersiveComponentInfo *)ComponentInfo);
  if ( result )
  {
    v9 = *v3;
    v10 = *(__int64 **)(a1 + 16);
    v12 = ComponentInfo;
    *(struct _GUID *)lpsz = v9;
    return (unsigned __int8)std::vector<ImmersiveShellComponentsConfiguration::ClassIdAndInfo>::emplace_back<ImmersiveShellComponentsConfiguration::ClassIdAndInfo>(
                              v10,
                              (__int64)lpsz);
  }
  return result;
}
