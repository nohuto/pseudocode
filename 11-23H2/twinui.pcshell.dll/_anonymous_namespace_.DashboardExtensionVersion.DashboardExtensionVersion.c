/*
 * XREFs of _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion
 * Callers:
 *     ?IsDashboardExtensionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?IsDashboardExtensionVersionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync$_ResumeCoro$1
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@V?$initializer_list@H@1@AEBV?$allocator@H@1@@Z
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ
 *     ?_Clear_and_reserve_geometric@?$vector@HV?$allocator@H@std@@@std@@AEAAX_K@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion(__int64 a1, void **a2)
{
  __int64 v4; // r8
  int v5; // edi
  void *v7; // rdx
  _QWORD *v8; // rcx
  _QWORD v9[2]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v10[19]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v11[104]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v12; // [rsp+160h] [rbp+58h] BYREF
  char v13; // [rsp+168h] [rbp+60h] BYREF

  v12 = 0LL;
  v9[0] = &v12;
  v9[1] = &v13;
  std::vector<int>::vector<int>((void **)a1, (__int64)v9);
  std::wstring::wstring((_QWORD *)(a1 + 24), &Buffer, v4);
  if ( (void **)(a1 + 24) != a2 )
  {
    v7 = a2;
    if ( (unsigned __int64)a2[3] >= 8 )
    {
      v7 = *a2;
    }
    std::wstring::assign((void **)(a1 + 24), v7, (unsigned __int64)a2[2]);
  }
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
    v10,
    a2);
  std::basic_istream<unsigned short>::operator>>((__int64)v10, *(_QWORD *)a1);
  v5 = 1;
  while ( (unsigned __int16)std::basic_istream<unsigned short>::get((__int64)v10) )
  {
    std::basic_istream<unsigned short>::operator>>((__int64)v10, *(_QWORD *)a1 + 4LL * v5++);
    if ( v5 >= 2 )
    {
      goto LABEL_5;
    }
  }
  v12 = 0LL;
  if ( (unsigned __int64)((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2) < 2 )
  {
    std::vector<int>::_Clear_and_reserve_geometric((void **)a1, 2uLL);
  }
  v8 = *(_QWORD **)a1;
  *v8 = v12;
  *(_QWORD *)(a1 + 8) = v8 + 1;
LABEL_5:
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v11);
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>((__int64)v11);
  return a1;
}
