/*
 * XREFs of wil::details::lambda_call__lambda_5d63fd1958776b30e9c24e54e4755557___::_lambda_call__lambda_5d63fd1958776b30e9c24e54e4755557___ @ 0x1806B0EC0
 * Callers:
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z @ 0x1806B0EF4 (-AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerContainer::AddBanner_::_1_::dtor$0 @ 0x1806B108B (_Microsoft--Windows--FileExplorer--Banners--BannerContainer--AddBanner_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall wil::details::lambda_call__lambda_5d63fd1958776b30e9c24e54e4755557___::_lambda_call__lambda_5d63fd1958776b30e9c24e54e4755557___(
        __int64 a1)
{
  DirectUI::Element **v1; // rax
  DirectUI::Element *v2; // rcx

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = *(DirectUI::Element ***)a1;
    v2 = **(DirectUI::Element ***)a1;
    if ( v2 )
      LODWORD(v1) = DirectUI::Element::Destroy(v2, 1);
  }
  return (int)v1;
}
