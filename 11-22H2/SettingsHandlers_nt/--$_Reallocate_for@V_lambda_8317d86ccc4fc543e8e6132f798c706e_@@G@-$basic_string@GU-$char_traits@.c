/*
 * XREFs of ??$_Reallocate_for@V_lambda_8317d86ccc4fc543e8e6132f798c706e_@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_8317d86ccc4fc543e8e6132f798c706e_@@G@Z @ 0x180138194
 * Callers:
 *     ?IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Management@Windows@winrt@@@Z @ 0x18014B748 (-IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Manage.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18002403C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18002407C (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z @ 0x18002873C (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CA_K_K00@Z.c)
 *     wmemset @ 0x1800933B8 (wmemset.c)
 */

__int64 __fastcall std::wstring::_Reallocate_for<_lambda_8317d86ccc4fc543e8e6132f798c706e_,unsigned short>(__int64 a1)
{
  unsigned __int64 v1; // rbp
  unsigned __int64 v3; // rbx
  size_t size_of; // rax
  wchar_t *v5; // rax
  wchar_t *v6; // rsi
  wchar_t v7; // dx

  v1 = *(_QWORD *)(a1 + 24);
  v3 = std::wstring::_Calculate_growth(260LL, v1, 0x7FFFFFFFFFFFFFFEuLL);
  size_of = std::_Get_size_of_n<2>(v3 + 1);
  v5 = (wchar_t *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *(_QWORD *)(a1 + 16) = 260LL;
  *(_QWORD *)(a1 + 24) = v3;
  v6 = v5;
  wmemset(v5, 0, 0x104uLL);
  v6[260] = v7;
  if ( v1 >= 8 )
    std::_Deallocate<16,0>(*(void **)a1, 2 * v1 + 2);
  *(_QWORD *)a1 = v6;
  return a1;
}
