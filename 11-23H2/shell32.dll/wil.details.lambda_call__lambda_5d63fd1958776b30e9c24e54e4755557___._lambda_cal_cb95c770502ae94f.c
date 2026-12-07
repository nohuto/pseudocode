/*
 * XREFs of wil::details::lambda_call__lambda_5d63fd1958776b30e9c24e54e4755557___::_lambda_call__lambda_5d63fd1958776b30e9c24e54e4755557___
 * Callers:
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z
 *     _Microsoft::Windows::FileExplorer::Banners::BannerContainer::AddBanner_::_1_::dtor$0
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall wil::details::lambda_call__lambda_5d63fd1958776b30e9c24e54e4755557___::_lambda_call__lambda_5d63fd1958776b30e9c24e54e4755557___(
        __int64 a1,
        __int64 a2)
{
  __int64 *result; // rax
  __int64 v3; // rcx

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    result = *(__int64 **)a1;
    v3 = **(_QWORD **)a1;
    if ( v3 )
    {
      LOBYTE(a2) = 1;
      return (__int64 *)DirectUI::Element::Destroy(v3, a2);
    }
  }
  return result;
}
